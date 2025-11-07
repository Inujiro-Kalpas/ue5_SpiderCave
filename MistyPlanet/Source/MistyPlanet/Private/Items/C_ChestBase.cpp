// Fill out your copyright notice in the Description page of Project Settings.


#include "Items/C_ChestBase.h"

// Sets default values
AC_ChestBase::AC_ChestBase()
{
}

AActor* AC_ChestBase::SpawnActorByClassName(UObject* WorldContextObject, FString ClassName, FVector Location, FRotator Rotation)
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
