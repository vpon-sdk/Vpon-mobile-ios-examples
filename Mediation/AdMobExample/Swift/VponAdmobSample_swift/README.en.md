# Vpon AdMob Mediation Sample (Swift)

English | [繁體中文](README.md)

This project shows how to integrate Vpon ads in Swift with the **Vpon AdMob Mediation Adapter**.

## Overview

*   **Dependencies**: managed with **Swift Package Manager (SPM)** (Adapter 3.0.0). This sample no longer includes a CocoaPods version; CocoaPods provides the adapter only up to 2.2.0.
*   **Configuration**: `.xcconfig` files keep test IDs and production IDs apart.

## Requirements

*   **iOS 16.0+**
*   Xcode: this project has been built with Xcode 27.3

## Getting started

### 1. Local configuration
The project uses `xcconfig` files to keep production ad IDs out of the repository.

1.  `Config.xcconfig` in the project folder uses Google test IDs by default.
2.  Create or edit **`Secrets.xcconfig`** (excluded by `.gitignore`):
    ```text
    // Your production IDs (optional; test ads are used if omitted)
    ADMOB_APP_ID = ca-app-pub-xxx~xxx
    AD_UNIT_ID_BANNER = ca-app-pub-xxx/xxx
    AD_UNIT_ID_INTERSTITIAL = ca-app-pub-xxx/xxx
    AD_UNIT_ID_NATIVE = ca-app-pub-xxx/xxx
    ```

### 2. Run
Open `VponAdmobSampleSwift.xcodeproj` in Xcode and run the **`VponAdmobSampleSwift`** scheme. Xcode resolves the packages automatically; `pod install` is not needed.

## Notes

### 1. Linker flag (`-ObjC`)
When integrating the Vpon SDK with **SPM**, add **`-ObjC`** to the target's `Other Linker Flags`.
*   **Why**: the Vpon SDK contains Objective-C categories; without this flag the app crashes at runtime because methods cannot be found.
*   **In this project**: already set for the `VponAdmobSampleSwift` target.

### 2. Avoid duplicate symbols
Do not install the same SDK (for example VpadnSDK or GoogleMobileAds) with both SPM and CocoaPods in one project.
*   **Recommendation**: when moving to SPM, move all related dependencies together to avoid `duplicate-symbol` build errors.

## Ad formats
*   **Banner**
*   **Interstitial**
*   **Native Ad**

## Contact
For questions, contact [Vpon SDK Support](mailto:fae@vpon.com).
