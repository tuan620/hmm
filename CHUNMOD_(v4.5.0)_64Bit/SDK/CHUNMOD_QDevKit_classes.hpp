#pragma once

// PUBG MOBILE (4.5.0) SDKGen by CHUNMOD
namespace SDK
{
//---------------------------------------------------------------------------
//Classes
//---------------------------------------------------------------------------

// Class QDevKit.FilePicker
// 0x0010 (0x0038 - 0x0028)
class UFilePicker : public UObject
{
public:
	struct FScriptMulticastDelegate                    OnFileSelectionComplete;                                  // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class QDevKit.FilePicker");
		return pStaticClass;
	}


	void UnInitialize();
	bool OpenFilePicker(const struct FString& InParamJson);
	void Initialize();
	class UFilePicker* GetInstance();
	void FileSelectionCompleteDelegate__DelegateSignature(const struct FString& ResultJson);
};


// Class QDevKit.FirebaseHelper
// 0x0010 (0x0038 - 0x0028)
class UFirebaseHelper : public UObject
{
public:
	unsigned char                                      UnknownData00[0x10];                                      // 0x0028(0x0010) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class QDevKit.FirebaseHelper");
		return pStaticClass;
	}


	static void SetConsent(TMap<int, int> InConsent);
	static bool IsNotificationLaunchApp();
	static struct FString GetNotificationLaunchAppExtraData(const struct FString& InKey);
	static class UFirebaseHelper* GetInstance();
	static struct FString GetFIRInstallId();
	static struct FString GetFIRAppInstanceId();
	static struct FString GetFCMToken();
	static void ConsumeNotificationLaunchApp();
};


// Class QDevKit.FirebaseRemoteConfigImpl
// 0x00A8 (0x00D0 - 0x0028)
class UFirebaseRemoteConfigImpl : public UObject
{
public:
	unsigned char                                      UnknownData00[0x8];                                       // 0x0028(0x0008) MISSED OFFSET
	TArray<struct FString>                             QueryConfigNamesArray;                                    // 0x0030(0x0010) (ZeroConstructor, Config)
	unsigned char                                      UnknownData01[0x90];                                      // 0x0040(0x0090) MISSED OFFSET

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class QDevKit.FirebaseRemoteConfigImpl");
		return pStaticClass;
	}


	EQFirebaseRemoteConfigStatus GetStatus();
	struct FString GetRemoteConfig(const struct FString& ConfigNameToQuery);
	class UFirebaseRemoteConfigImpl* GetInstance();
};


// Class QDevKit.LocationHelper
// 0x0010 (0x0038 - 0x0028)
class ULocationHelper : public UObject
{
public:
	struct FScriptMulticastDelegate                    LocationCompleteCallback;                                 // 0x0028(0x0010) (ZeroConstructor, InstancedReference)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class QDevKit.LocationHelper");
		return pStaticClass;
	}


	static void QueryLocation(int InTimeout);
	static void Initialize();
	static class ULocationHelper* GetInstance();
	static void Destroy();
};


// Class QDevKit.PhotoAlbumHelper
// 0x0030 (0x0058 - 0x0028)
class UPhotoAlbumHelper : public UObject
{
public:
	struct FScriptMulticastDelegate                    FetchAlbumImageInfoCompleteCallback;                      // 0x0028(0x0010) (ZeroConstructor, InstancedReference)
	struct FScriptMulticastDelegate                    GenerateImageFromAlbumCompleteCallback;                   // 0x0038(0x0010) (ZeroConstructor, InstancedReference)
	struct FScriptMulticastDelegate                    ScreenCapturedCompleteCallback;                           // 0x0048(0x0010) (ZeroConstructor, InstancedReference)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class QDevKit.PhotoAlbumHelper");
		return pStaticClass;
	}


	static void UnRegisterScreenCaptureListener();
	static void RegisterScreenCaptureListener(const struct FString& InScreenshotFolders, const struct FString& InScreenshotMimeTypes);
	static void Initialize();
	static class UPhotoAlbumHelper* GetInstance();
	static int GenerateImageFromAlbum(const struct FString& InFilePath, const struct FString& InThumbFilePath, int InThumbnailWidth, int InThumbnailHeight, bool InForceJPG, bool InOverride);
	static void FetchAlbumImageInfo(int InStartIndex, int InLimitNum, int InThumbWidth, int InThumbHeight, const struct FString& InThumbPath, const struct FString& InExtraJson);
};


// Class QDevKit.StoreKit
// 0x0000 (0x0028 - 0x0028)
class UStoreKit : public UObject
{
public:

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class QDevKit.StoreKit");
		return pStaticClass;
	}


	void RequestReview(bool bForceOpenStoreInTestEnv);
	void OpenStorePage(const struct FString& storeParam);
	void GetCountryCode(const struct FScriptDelegate& Callback);
};


// Class QDevKit.SystemPermissionHelper
// 0x0010 (0x0038 - 0x0028)
class USystemPermissionHelper : public UObject
{
public:
	struct FScriptMulticastDelegate                    RequestPermissionResultCallback;                          // 0x0028(0x0010) (ZeroConstructor, InstancedReference)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class QDevKit.SystemPermissionHelper");
		return pStaticClass;
	}


	static bool RequestPermissions(int InPermissionType, int InRequestCode);
	static bool IsPermissionGranted(int InPermissionType);
	static void Initialize();
	static int GetPermissionStatus(int InPermissionType);
	static class USystemPermissionHelper* GetInstance();
	static bool AndroidShouldShowRequestPermissionRationale(const struct FString& InPermission);
	static bool AndroidRequestPermissions(const struct FString& InPermission, int InRequestCode);
	static bool AndroidIsPermissionGranted(const struct FString& InPermission);
	static bool AndroidHasDefinePermission(const struct FString& InPermssionName);
};


// Class QDevKit.TouchTransmission
// 0x0010 (0x0038 - 0x0028)
class UTouchTransmission : public UObject
{
public:
	struct FScriptMulticastDelegate                    OnTransmissionComplete;                                   // 0x0028(0x0010) (ZeroConstructor, InstancedReference, BlueprintAssignable)

	static UClass* StaticClass()
	{
        static UClass *pStaticClass = 0;
        if (!pStaticClass)
            pStaticClass = UObject::FindClass("Class QDevKit.TouchTransmission");
		return pStaticClass;
	}


	void UnInitialize();
	void TransmissionCompleteDelegate__DelegateSignature(const struct FString& ResultJson);
	void Initialize();
	bool HandleReceivedPakFiles(const struct FString& InParamJson);
	struct FString GetTransmissionRawJsonContent();
	class UTouchTransmission* GetInstance();
};


}

