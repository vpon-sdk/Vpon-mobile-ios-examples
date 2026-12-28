//
//  SceneDelegate.h
//  VponSdkSampleObjC
//
//  iOS 27 起，以新版 SDK 建置的 App 必須採用 UIScene 生命週期，否則啟動時會被 UIKit 中止。
//  畫面仍由 Main.storyboard 建立（Info.plist 的 UISceneStoryboardFile），這裡只需保留 window。
//

#import <UIKit/UIKit.h>

API_AVAILABLE(ios(13.0))
@interface SceneDelegate : UIResponder <UIWindowSceneDelegate>

@property (strong, nonatomic) UIWindow *window;

@end
