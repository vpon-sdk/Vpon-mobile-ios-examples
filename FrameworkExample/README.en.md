# Vpon iOS SDK Samples (FrameworkExample)

English | [繁體中文](README.md)

This folder demonstrates direct integration of the **Vpon iOS SDK (VpadnSDK)** in both **Objective-C** and **Swift**, covering Banner, Interstitial, and Native Ad formats.

## Projects

*   `Objective-C/VponSdkSampleObjC/VponSdkSampleObjC.xcodeproj`
*   `Swift/VponSdkSampleSwift/VponSdkSampleSwift.xcodeproj`

## Requirements

*   **iOS 16.0+**
*   **Swift Package Manager (SPM)**: package URL `https://github.com/vpon-sdk/VpadnSDK-iOS-SPM`, product **`VpadnSDKAdKit`** (`5.8.2` or later)
*   `UIScene` lifecycle (`SceneDelegate` and `UIApplicationSceneManifest` in `Info.plist`)

## Getting Started

### 1. Open the Project
Open the `.xcodeproj` directly in Xcode (these samples use Swift Package Manager, so `pod install` and `.xcworkspace` are not needed):

*   Objective-C: `Objective-C/VponSdkSampleObjC/VponSdkSampleObjC.xcodeproj`
*   Swift: `Swift/VponSdkSampleSwift/VponSdkSampleSwift.xcodeproj`

Xcode will automatically resolve the `https://github.com/vpon-sdk/VpadnSDK-iOS-SPM` package dependency.

### 2. Set Your License Key Locally (Do Not Commit)
The `licenseKey` fields in the sample view controllers (`VponSdkBannerViewController`, `VponSdkInterstitialViewController`, `VponSdkNativeViewController`) are intentionally left empty (`""` / `@""`). Fill in your own Vpon License Key locally for testing, and **do not commit any license key to version control**.

## Implementation Notes

### Linker Flag (`-ObjC`)
When integrating `VpadnSDKAdKit` via **SPM**, ensure **`-ObjC`** is present in your app target's **Other Linker Flags** (`OTHER_LDFLAGS`); otherwise Objective-C categories in the SDK may not link and can crash at runtime. Both sample projects already include `-ObjC`.

## Documentation

*   Vpon iOS SDK documentation: https://wiki.vpon.com/ios/
*   Contact: [Vpon SDK Support](mailto:fae@vpon.com)
