// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"

/**
 * 
 */
class MISTYPLANET_API C_BuffBase
{
public:
	C_BuffBase();
	~C_BuffBase();

	//Buff的类型
	//1:基础属性修改
	//2：特定时机触发某个机制
	//3.护盾
	int BuffType;

	//重复得到Buff时
	//1:刷新时间
	//2：叠加层数
	int ReacquireType;

	//默认为立即起效，否则修改激活时间
	//默认为永久Buff，否则修改持续时间
	//默认为不再生Buff，否则修改持续时间
	float PreTime = 0;
	float DecayingTime = 99999999;
	float RebornTime = 99999999;

	//Buff的具体数值，对于不随时间变化的Buff，MaxValue始终和CurValue保持
	float MaxValue;
	float CurValue;
	
	//对于暂时Buff,它的Buff数值自动变化类型
	//1:按时间线性固定衰减
	//2：按最大值的百分比线性固定衰减
	//3：按当前值百分比衰减
	//4：按其他属性最大值的百分比固定衰减
	//5：按其他属性当前值衰减
	int DecayingType;

};
