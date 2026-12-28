# Vpon iOS SDK 整合範例（FrameworkExample）

[English](README.en.md) | 繁體中文

本資料夾展示如何在 iOS App 中直接整合 **Vpon iOS SDK（VpadnSDK）**，提供 **Objective-C** 與 **Swift** 兩個範例專案，涵蓋 Banner、插頁廣告（Interstitial）與原生廣告（Native Ad）。

## 專案結構

*   `Objective-C/VponSdkSampleObjC/VponSdkSampleObjC.xcodeproj`
*   `Swift/VponSdkSampleSwift/VponSdkSampleSwift.xcodeproj`

## 環境需求

*   **iOS 16.0+**
*   **Swift Package Manager（SPM）**：套件網址 `https://github.com/vpon-sdk/VpadnSDK-iOS-SPM`，產品 **`VpadnSDKAdKit`**（`5.8.2` 以上）
*   支援 `UIScene` 生命週期（`SceneDelegate` 與 `Info.plist` `UIApplicationSceneManifest`）

## 快速開始

### 1. 開啟專案
直接以 Xcode 開啟對應語言的 `.xcodeproj` 即可（本範例已改用 Swift Package Manager，不需執行 `pod install`，亦無 `.xcworkspace`）：

*   Objective-C：`Objective-C/VponSdkSampleObjC/VponSdkSampleObjC.xcodeproj`
*   Swift：`Swift/VponSdkSampleSwift/VponSdkSampleSwift.xcodeproj`

Xcode 會自動解析 `https://github.com/vpon-sdk/VpadnSDK-iOS-SPM` 套件依賴。

### 2. 設定 License Key（僅限本機測試，勿提交至版本控制）
範例程式中的 `licenseKey` 預設為空字串（`""` / `@""`）。在本機測試時，請於對應的 ViewController（`VponSdkBannerViewController`、`VponSdkInterstitialViewController`、`VponSdkNativeViewController`）填入您的 Vpon License Key，**請勿將正式或測試用的 License Key 提交（commit）至版本控制**。

## 重要實作筆記

### Linker Flag 設定（`-ObjC`）
透過 **SPM** 整合 `VpadnSDKAdKit` 時，App Target 的 **Other Linker Flags**（`OTHER_LDFLAGS`）必須包含 **`-ObjC`**，否則執行期間呼叫 Objective-C Category 方法時可能閃退。兩個範例專案均已預設加入 `-ObjC`。

## 相關文件

*   Vpon iOS SDK 文件：https://wiki.vpon.com/ios/
*   問題聯絡：[Vpon SDK Support](mailto:fae@vpon.com)
