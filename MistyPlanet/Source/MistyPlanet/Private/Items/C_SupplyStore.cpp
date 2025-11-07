// Fill out your copyright notice in the Description page of Project Settings.


#include "Items/C_SupplyStore.h"

// Sets default values
AC_SupplyStore::AC_SupplyStore()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

}

// Called when the game starts or when spawned
/*void AC_SupplyStore::BeginPlay()//已关闭
{
	Super::BeginPlay();
}

// Called every frame
void AC_SupplyStore::Tick(float DeltaTime)//已关闭
{
	Super::Tick(DeltaTime);

}*/

AActor* AC_SupplyStore::SpawnActorByClassName(UObject* WorldContextObject, FString ClassName, FVector Location, FRotator Rotation)
{
    UWorld* World = GEngine->GetWorldFromContextObject(WorldContextObject, EGetWorldErrorMode::LogAndReturnNull);

    if (World)
    {
        // 根据类名字符串获取类对象
        UClass* Class = StaticLoadClass(UObject::StaticClass(), nullptr, *ClassName);

        if (Class)
        {
            // 使用类对象创建物体实例
            return World->SpawnActor<AActor>(Class, Location, Rotation);
        }
    }

    return nullptr;
}
