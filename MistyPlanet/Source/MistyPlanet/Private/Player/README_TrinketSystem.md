# 饰品属性系统使用说明

## 概述
这个饰品属性系统允许在游戏开始时随机生成一到两个属性加成，并在游戏开始后将这些属性应用到玩家角色上。

## 功能特性

### 属性生成规则
1. **主要属性（100%获得）**：
   - 基础感化值
   - 基础攻击值
   - 被击中治疗值
   - 治疗值
   - 加成值范围：10-50

2. **次要属性（20%概率获得）**：
   - 奔跑速度比率
   - 暴击率
   - 感化暴击率
   - 攻击间隔减少比率
   - 加成值范围：0.05-0.2

## 蓝图使用方法

### 方法1：使用便利函数（推荐）
```
Get Character GI (World Context) -> Generate Trinket Attributes
Get Character GI (World Context) -> Get Trinket Description
Get Character GI (World Context) -> Apply Trinket Attributes To Player
```

### 方法2：传统方法
```
Get Game Instance -> Cast to CharacterGI -> Generate Trinket Attributes
Get Game Instance -> Cast to CharacterGI -> Get Trinket Description
Get Game Instance -> Cast to CharacterGI -> Apply Trinket Attributes To Player
```

### 详细步骤

#### 1. 在游戏开始前（主界面）
```
// 生成饰品属性
Get Character GI (World Context) -> Generate Trinket Attributes
```

#### 2. 在UI中显示饰品属性
```
// 获取属性描述字符串
Get Character GI (World Context) -> Get Trinket Description -> Set Text (UI Text Component)
```

#### 3. 在游戏开始后（玩家生成后）
```
// 获取玩家的AbilitySystemComponent
Get Player Character -> Get Ability System Component

// 应用属性到玩家
Get Character GI (World Context) -> Apply Trinket Attributes To Player (Player ASC)
```

#### 4. 检查是否有饰品属性
```
// 检查是否已生成饰品属性
Get Character GI (World Context) -> Has Trinket Attributes -> Branch
```

## 代码结构

### 主要结构体
- `FTrinketAttribute`: 单个饰品属性
  - `AttributeType`: 属性类型（字符串）
  - `AddValue`: 加成值

- `FTrinketData`: 完整的饰品数据
  - `PrimaryAttribute`: 主要属性
  - `SecondaryAttribute`: 次要属性
  - `bHasSecondaryAttribute`: 是否获得次要属性

### 主要函数
- `GenerateTrinketAttributes()`: 生成饰品属性
- `ApplyTrinketAttributesToPlayer()`: 应用属性到玩家
- `GetTrinketDescription()`: 获取属性描述
- `GetCharacterGI()`: 获取游戏实例（便利函数）
- `HasTrinketAttributes()`: 检查是否有饰品属性

## 属性映射

| 饰品属性类型 | 对应的游戏属性 |
|-------------|---------------|
| 基础感化值 | InitChariVal |
| 基础攻击值 | InitAtkPower |
| 被击中治疗值 | LifeSteal |
| 治疗值 | NatuRecoveryPer |
| 奔跑速度比率 | RunSpeedMult |
| 暴击率 | BaseCritRate |
| 感化暴击率 | BaseChariCritRate |
| 攻击间隔减少比率 | ReduceCDRate |

## 完整蓝图示例

### 主界面逻辑
```
Event Begin Play
├── Get Character GI (World Context)
├── Generate Trinket Attributes
├── Get Trinket Description
└── Set Text (UI Text Component)
```

### 游戏开始逻辑
```
Event Begin Play (Player Character)
├── Get Ability System Component
├── Get Character GI (World Context)
├── Has Trinket Attributes
├── Branch (True)
│   └── Apply Trinket Attributes To Player
└── Branch (False)
    └── Generate Trinket Attributes
        └── Apply Trinket Attributes To Player
```

## 注意事项

1. 确保在调用`ApplyTrinketAttributesToPlayer`之前，玩家角色已经完全初始化
2. 属性修改使用标准的GameplayEffect系统，确保网络同步和属性回滚
3. 系统会自动处理属性值的范围限制
4. 使用`GetCharacterGI`便利函数可以简化蓝图调用
5. 系统使用Instant GameplayEffect来应用属性加成，无需额外设置
6. **BaseAttack计算**：修改InitAtkPower后，系统会自动触发BaseAttack重新计算

## 技术实现

### GameplayEffect使用
- 系统自动创建Instant GameplayEffect来应用属性加成
- 使用Additive操作来增加属性值
- 每个属性修改都会创建一个独立的GameplayEffect
- 支持标准的GAS功能，如网络同步、属性回滚等
- **特殊处理**：修改基础攻击值时会自动触发BaseAttack重新计算

### 属性映射
系统会自动将饰品属性映射到对应的游戏属性：

| 饰品属性类型 | 对应的游戏属性 | 说明 |
|-------------|---------------|------|
| 基础感化值 | InitChariVal | 基础感化属性 |
| 基础攻击值 | InitAtkPower | 基础攻击力，会影响BaseAttack计算 |
| 被击中治疗值 | LifeSteal | 生命偷取 |
| 治疗值 | NatuRecoveryPer | 自然恢复百分比 |
| 奔跑速度比率 | RunSpeedMult | 移动速度倍率 |
| 暴击率 | BaseCritRate | 基础暴击率 |
| 感化暴击率 | BaseChariCritRate | 感化暴击率 |
| 攻击间隔减少比率 | ReduceCDRate | 冷却时间减少 |

### BaseAttack计算机制
- `BaseAttack` 通过 `MMC_BaseAttack` 计算得出
- 计算公式：`BaseAttack = (InitAtkPower + ((Curlevel-1) * AtkGrowthMult)) * (ItemAtkPowMult + 1)`
- 当修改 `InitAtkPower` 时，系统会自动触发 `BaseAttack` 重新计算
- 确保属性修改后立即生效

## 扩展建议

1. 可以添加更多的属性类型
2. 可以实现饰品属性的保存和加载
3. 可以添加饰品品质系统
4. 可以实现多个饰品的叠加效果
5. 可以添加饰品属性的可视化效果
