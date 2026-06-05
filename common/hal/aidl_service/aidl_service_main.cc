/*
 * Copyright (C) 2026 The Android Open Source Project
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *      http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <string_view>

#include "aidl_service.h"

#ifdef LAZY_SERVICE
constexpr bool kLazyService = true;
#else
constexpr bool kLazyService = false;
#endif

#ifdef __ANDROID_APEX__
constexpr std::string_view kApexName = "com.google.pixel.camera.hal";
#else
constexpr std::string_view kApexName = "";
#endif

int main() {
  android::hardware::camera::CameraServiceOptions options = {
      .apex_name = kApexName,
      .is_lazy = kLazyService,
  };

  return android::hardware::camera::CameraServiceMain(options);
}
