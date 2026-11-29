#pragma once

#include "Invoker/NativeInvoker.hpp"

namespace AICOVERPOINT {
inline void TASK_ENTER_COVER(Base::Any p0, Base::Any p1, Base::Any p2,
                             Base::Any p3, Base::Any p4, Base::Any p5,
                             Base::Any p6, Base::Any p7, Base::Any p8,
                             Base::Any p9, Base::Any p10, Base::Any p11,
                             Base::Any p12, Base::Any p13, Base::Any p14,
                             Base::Any p15) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5192505eb68d5fddULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8, p9, p10, p11, p12, p13, p14,
                                    p15);
}
} // namespace AICOVERPOINT

namespace AITRANSPORT {
inline bool GET_TRANSPORT_CONFIG_FLAG(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x33e332430c7d36d3ULL, p0, p1);
}
inline bool IS_PED_ENTERING_TRANSPORT(Base::Entity p0, Base::Entity p1,
                                      bool p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xf403ff699e619c67ULL, p0, p1, p2);
}
inline bool IS_PED_EXITING_TRANSPORT(Base::Entity p0,
                                     Base::Entity p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x9fea8fb799f9c643ULL, p0, p1);
}
inline void SET_PED_OFF_TRANSPORT_SEAT(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xbcfac802777927c5ULL, p0, p1);
}
inline void SET_TRANSPORT_CONFIG_FLAG(Base::Entity p0, int p1,
                                      bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd9ccaff54577e7deULL, p0, p1, p2);
}
inline void TASK_ENTER_TRANSPORT(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x77d63490511c522fULL, p0);
}
inline void TASK_EXIT_TRANSPORT(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb77087c73d8c5a47ULL, p0);
}
inline void _CLEAR_ALL_SEAT_PREFERENCE_SLOTS(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6dd87725a9c60415ULL, p0);
}
inline Base::Ped _GET_PED_IN_TRANSPORT_SEAT(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0xe5c12aea0013b4f5ULL, p0, p1);
}
inline bool _IS_PED_ON_TRANSPORT_ENTITY(Base::Entity p0,
                                        Base::Entity p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x1231ff17ea610a49ULL, p0, p1);
}
inline bool _IS_TRANSPORT_SEAT_OCCUPIED(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xc2f89ce1d1d1f9fdULL, p0, p1);
}
inline void _SET_PED_USE_TRANSPORT_SEAT_PREFERENCE(Base::Entity p0,
                                                   Base::Entity p1, int p2,
                                                   int p3, int p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8d7698a948f860b3ULL, p0, p1, p2, p3, p4);
}
} // namespace AITRANSPORT

namespace ANIMSCENE {
inline bool IS_ENTITY_PLAYING_ANIM_SCENE(Base::Entity p0, int p1,
                                         Base::Entity p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x44f20b4ec549384fULL, p0, p1, p2);
}
inline int _SET_BREAKOUT_ARCHETYPE(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x9aa2150e664d5d1cULL, p0, p1);
}
} // namespace ANIMSCENE

namespace ATTRIBUTE {
inline int GET_ATTRIBUTE_RANK(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xd6fbf21f5b371dc1ULL, p0, p1);
}
inline void SET_ATTRIBUTE_BASE_RANK(Base::Entity p0, int p1, int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa2b82b1aa25ed1fdULL, p0, p1, p2);
}
} // namespace ATTRIBUTE

namespace AUDIO {
inline void ACTIVATE_AUDIO_SLOWMO_MODE(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x45d148872feffa2dULL, p0);
}
inline void ADD_ENTITY_TO_AUDIO_MIX_GROUP(Base::Entity p0, int p1,
                                          float p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6601767feac68c54ULL, p0, p1, p2);
}
inline void ADD_PED_TO_CONVERSATION(int p0, Base::Entity p1, int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xbbc6a9186a260b43ULL, p0, p1, p2);
}
inline bool AUDIO_IS_MUSIC_PLAYING() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xb01105c17ba003c5ULL);
}
inline void CANCEL_ALL_POLICE_REPORTS() noexcept {
  Base::NativeInvoker::Invoke<void>(0x898f4e904b06f050ULL);
}
inline void CLEAR_CONVERSATION_HISTORY() noexcept {
  Base::NativeInvoker::Invoke<void>(0xe34e91b0cc2ae07fULL);
}
inline bool CREATE_NEW_SCRIPTED_CONVERSATION(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa8d551a92d36e5f4ULL, p0);
}
inline void DEACTIVATE_AUDIO_SLOWMO_MODE(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4cd9d3a92239ca2aULL, p0);
}
inline void DISABLE_PED_PAIN_AUDIO(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6bf04f17565be3e1ULL, p0, p1);
}
inline bool DOES_PLAYER_VEH_HAVE_RADIO() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x45375eef69681dULL);
}
inline void ENABLE_STALL_WARNING_SOUNDS(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9808304d3ea6f829ULL, p0, p1);
}
inline int GET_CURRENT_SCRIPTED_CONVERSATION_LINE(int p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x76f3d6a5b7fca811ULL, p0);
}
inline int GET_MUSIC_PLAYTIME() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x3bebaf84185f2dc2ULL);
}
inline int GET_NUM_UNLOCKED_RADIO_STATIONS() noexcept {
  return Base::NativeInvoker::Invoke<int>(0xaf1fe2180e9df134ULL);
}
inline int GET_PLAYER_RADIO_STATION_INDEX() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x3f95236c1750883bULL);
}
inline Base::Any GET_RADIO_STATION_NAME(int p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xfb9357464d7135eaULL, p0);
}
inline bool IS_AMBIENT_SPEECH_DISABLED(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x95d3c0006cd3d2f6ULL, p0);
}
inline bool IS_AMBIENT_SPEECH_PLAYING(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x66f840526f8d374bULL, p0);
}
inline bool IS_ANY_SPEECH_PLAYING(Base::Vector3 p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa05c61368d6f8dcaULL, p0);
}
inline bool IS_MISSION_NEWS_STORY_UNLOCKED(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa4b4e78b991b640aULL, p0);
}
inline bool IS_PED_IN_CURRENT_CONVERSATION(int p0, Base::Entity p1,
                                           int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe70bfdf3fb616c80ULL, p0, p1, p2);
}
inline bool IS_RADIO_RETUNING() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xb5deb19a5eae58c6ULL);
}
inline bool IS_SCRIPTED_CONVERSATION_LOADED(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x858898c820f2ab41ULL, p0);
}
inline bool IS_SCRIPTED_CONVERSATION_PLAYING(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd099e30ae1338986ULL, p0);
}
inline bool IS_SCRIPTED_SPEECH_PLAYING(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x338f7b0b33655e72ULL, p0);
}
inline void PAUSE_SCRIPTED_CONVERSATION(int p0, bool p1, bool p2, bool p3,
                                        bool p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9328d4ed7acf5288ULL, p0, p1, p2, p3, p4);
}
inline bool PLAY_AMBIENT_SPEECH_FROM_POSITION_NATIVE(Base::Vector3 p0,
                                                     Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x12cc81ba129bffe8ULL, p0, p1);
}
inline void PLAY_PAIN(Base::Entity p0, int p1, float p2, bool p3,
                      Base::Any p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0xfc75a31343651e99ULL, p0, p1, p2, p3, p4);
}
inline bool PLAY_PED_AMBIENT_SPEECH_NATIVE(Base::Entity p0,
                                           Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd72bdb9d71fb0122ULL, p0, p1);
}
inline void REMOVE_ENTITY_FROM_AUDIO_MIX_GROUP(Base::Entity p0,
                                               float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x3be0d15fe714b730ULL, p0, p1);
}
inline void RESTART_SCRIPTED_CONVERSATION(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe7e736536514d7a2ULL, p0);
}
inline void SET_AMBIENT_ZONE_STATE(int p0, bool p1, bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xaff7a1b9425f81a6ULL, p0, p1, p2);
}
inline void SET_ENTITY_FOR_NULL_CONV_PED(int p0, int p1,
                                         Base::Entity p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xcc9f90a76d49547ULL, p0, p1, p2);
}
inline void SET_HORN_ENABLED(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf7a6b2f189297c3eULL, p0, p1);
}
inline void SET_IS_SCRIPTED_SPEECH_DISABLED(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x1ceeaf1d4d21c514ULL, p0, p1);
}
inline void SET_POSITION_FOR_NULL_CONV_PED(int p0, int p1,
                                           Base::Vector3 p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd0f4af9cc1c3939ULL, p0, p1, p2);
}
inline void SET_SIREN_WITH_NO_DRIVER(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4691430de010f97cULL, p0, p1);
}
inline void SET_VEHICLE_CONVERSATIONS_PERSIST(bool p0, bool p1,
                                              bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x13832a0ba744c884ULL, p0, p1, p2);
}
inline void SKIP_RADIO_FORWARD() noexcept {
  Base::NativeInvoker::Invoke<void>(0x71d163da92244226ULL);
}
inline void SKIP_TO_NEXT_SCRIPTED_CONVERSATION_LINE(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x859e14ff699c0194ULL, p0);
}
inline void STOP_CURRENT_PLAYING_AMBIENT_SPEECH(Base::Entity p0,
                                                int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x90f124f047413f35ULL, p0, p1);
}
inline void STOP_CURRENT_PLAYING_SPEECH(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x907e26f2862d0f19ULL, p0, p1);
}
inline void STOP_PED_SPEAKING(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xaadf1c2c629b28bfULL, p0, p1);
}
inline int STOP_SCRIPTED_CONVERSATION(int p0, bool p1, bool p2) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xacbaa14528621104ULL, p0, p1, p2);
}
inline void UNLOCK_MISSION_NEWS_STORY(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xdb74d23e4e9a5483ULL, p0);
}
inline void
_CLEAR_CONVERSATION_HISTORY_FOR_SCRIPTED_CONVERSATION(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xcadbd4b810aedbd1ULL, p0);
}
inline Base::Any
_CREATE_NEW_SCRIPTED_PED_AMBIENT_SPEECH(Base::Entity p0,
                                        Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x9c643b9a8d1b2e3bULL, p0, p1);
}
inline Base::Any _GET_LAST_PLAYED_SPEECH_FOR_PED(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x897996699400483dULL, p0);
}
inline bool _IS_ANY_CONVERSATION_PLAYING(bool p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xfe6a1905d353621ULL, p0);
}
inline bool _IS_PED_IN_ANY_CONVERSATION(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xee263907ab4e780eULL, p0, p1);
}
inline bool _IS_SCRIPTED_CONVERSATION_CREATED(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x282afa82276afb26ULL, p0);
}
inline bool _IS_SCRIPTED_CONVERSION_ONGOING(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xf5f5e1980fe3a8f1ULL, p0);
}
inline int _PLAY_SOUND_FROM_SCRIPTED_PED_AMBIENT_SPEECH(int p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xc38393964e7013ecULL, p0);
}
inline void _SET_WHISTLE_CONFIG_FOR_PED(Base::Entity p0, int p1,
                                        float p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x7439640c669c97e5ULL, p0, p1, p2);
}
inline void _STOP_ALL_SCRIPTED_CONVERSIONS(bool p0, bool p1, bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4877ac4cc9aa6eb7ULL, p0, p1, p2);
}
inline bool _TRIGGER_MUSIC_EVENT_WITH_HASH(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x4b2bd70bfa29e6a0ULL, p0);
}
} // namespace AUDIO

namespace BUILTIN {
inline void SET_THIS_THREAD_PRIORITY(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd120d5ebd49a211ULL, p0);
}
inline Base::Any START_NEW_SCRIPT_WITH_NAME_HASH(int p0, Base::Any p1, int p2,
                                                 Base::Any p3) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x5accc56d14e3983cULL, p0, p1,
                                                p2, p3);
}
} // namespace BUILTIN

namespace CAMERA {
inline void ALLOW_MOTION_BLUR_DECAY(int p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd1fa2ef6bd12a94fULL, p0, p1);
}
inline void ATTACH_CAM_TO_ENTITY(int p0, Base::Entity p1, Base::Entity p2,
                                 bool p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x904f5a6d023f2080ULL, p0, p1, p2, p3);
}
inline void ATTACH_CAM_TO_PED_BONE(int p0, Base::Entity p1, int p2,
                                   Base::Entity p3, int p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb3fcdb35203e1b5bULL, p0, p1, p2, p3, p4);
}
inline int CREATE_CAMERA_WITH_PARAMS(int p0, Base::Entity p1, Base::Entity p2,
                                     float p3, int p4, int p5) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xd81d29f467466460ULL, p0, p1, p2, p3,
                                          p4, p5);
}
inline int CREATE_CAMERA(int p0, bool p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x15b993b9a8320786ULL, p0, p1);
}
inline void DESTROY_CAM(int p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2802aebab1981f49ULL, p0, p1);
}
inline void DETACH_CAM(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x14aa6aa9fa4be224ULL, p0);
}
inline bool DOES_CAM_EXIST(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x89b028fbeac52ba8ULL, p0);
}
inline Base::Vector3 GET_CAM_COORD(int p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0xd560fcbb94ed0ee3ULL, p0);
}
inline float GET_CAM_FOV(int p0) noexcept {
  return Base::NativeInvoker::Invoke<float>(0xf594f09f7efe2cd5ULL, p0);
}
inline Base::Vector3 GET_CAM_ROT(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0xdab18776640694a8ULL, p0,
                                                    p1);
}
inline Base::Vector3 GET_FINAL_RENDERED_CAM_COORD() noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0x13d4be90acad1fdaULL);
}
inline float GET_FINAL_RENDERED_CAM_FOV() noexcept {
  return Base::NativeInvoker::Invoke<float>(0xe1af7095fb508868ULL);
}
inline Base::Vector3 GET_FINAL_RENDERED_CAM_ROT(int p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0x7a22d9359fd97a42ULL, p0);
}
inline Base::Vector3 GET_GAMEPLAY_CAM_COORD() noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0xf467a691a6acdfdfULL);
}
inline float GET_GAMEPLAY_CAM_FOV() noexcept {
  return Base::NativeInvoker::Invoke<float>(0x311391af095691a5ULL);
}
inline float GET_GAMEPLAY_CAM_RELATIVE_HEADING() noexcept {
  return Base::NativeInvoker::Invoke<float>(0xfb7667553b540ac9ULL);
}
inline float GET_GAMEPLAY_CAM_RELATIVE_PITCH() noexcept {
  return Base::NativeInvoker::Invoke<float>(0x57fc07d866552144ULL);
}
inline Base::Vector3 GET_GAMEPLAY_CAM_ROT(int p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0xa7d6a859fdad2d4aULL, p0);
}
inline bool IS_AIM_CAM_ACTIVE() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x46f61f889670ba90ULL);
}
inline bool IS_CAM_ACTIVE(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe7ef47199c103381ULL, p0);
}
inline bool IS_CAM_INTERPOLATING(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x55e842d4a87070e3ULL, p0);
}
inline bool IS_CAM_RENDERING(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x3ac92c60bbea0759ULL, p0);
}
inline bool IS_CAM_SHAKING(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x28cdfea6d114bfd4ULL, p0);
}
inline bool IS_CINEMATIC_CAM_RENDERING() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xce552407408387f8ULL);
}
inline bool IS_FIRST_PERSON_AIM_CAM_ACTIVE() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xb4913ded09cecb3aULL);
}
inline bool IS_FIRST_PERSON_CAMERA_ACTIVE(bool p0, bool p1, bool p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe391f2ac5db3e2cbULL, p0, p1, p2);
}
inline bool IS_GAMEPLAY_CAM_LOOKING_BEHIND() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x2fb2a5d701f2db0ULL);
}
inline bool IS_GAMEPLAY_CAM_RENDERING() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xb7cb1bed799f158eULL);
}
inline bool IS_GAMEPLAY_CAM_SHAKING() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x5f5b241015b3a0b5ULL);
}
inline bool IS_INTERPOLATING_FROM_SCRIPT_CAMS() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x138f8ef9daedbe35ULL);
}
inline bool IS_INTERPOLATING_TO_SCRIPT_CAMS() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x82beab87bc5462a5ULL);
}
inline bool IS_SCREEN_FADED_IN() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x430b50dc8065bd9ULL);
}
inline bool IS_SCREEN_FADED_OUT() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x20d007b80ab8d37fULL);
}
inline bool IS_SCREEN_FADING_IN() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x5d10dbf313339cULL);
}
inline bool IS_SCREEN_FADING_OUT() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x184772fffd0c6410ULL);
}
inline bool IS_SPHERE_VISIBLE(Base::Vector3 p0, float p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x5d67639d16be4a0ULL, p0, p1);
}
inline void POINT_CAM_AT_COORD(int p0, Base::Vector3 p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe3c5bf3d6b74c6cbULL, p0, p1);
}
inline void POINT_CAM_AT_ENTITY(int p0, Base::Vector3 p1, Base::Vector3 p2,
                                bool p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf8b2c59e03d79819ULL, p0, p1, p2, p3);
}
inline void RENDER_SCRIPT_CAMS(bool p0, bool p1, int p2, bool p3, bool p4,
                               int p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0x1b6bd1b0ccd7ee98ULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline void SET_CAM_ACTIVE_WITH_INTERP(int p0, int p1, int p2, int p3,
                                       int p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x783e537074ea51d6ULL, p0, p1, p2, p3, p4);
}
inline void SET_CAM_ACTIVE(int p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9ec7ff3778d6a435ULL, p0, p1);
}
inline void SET_CAM_CONTROLS_MINI_MAP_HEADING(int p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x59ffed67e470c31aULL, p0, p1);
}
inline void SET_CAM_COORD(int p0, Base::Vector3 p1, bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x611b6219061182beULL, p0, p1, p2);
}
inline void SET_CAM_FAR_CLIP(int p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9cfdeeea1cd7e84ULL, p0, p1);
}
inline void SET_CAM_FOV(int p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x77262bd6d89991a6ULL, p0, p1);
}
inline void SET_CAM_MOTION_BLUR_STRENGTH(int p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9be7e061ba0276ecULL, p0, p1);
}
inline void SET_CAM_NEAR_CLIP(int p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8d59ec9b56dbfd7dULL, p0, p1);
}
inline void SET_CAM_PARAMS(int p0, Base::Entity p1, Base::Entity p2, float p3,
                           int p4, int p5, int p6, int p7, int p8,
                           int p9) noexcept {
  Base::NativeInvoker::Invoke<void>(0x47c2b2f55b844000ULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8, p9);
}
inline void SET_CAM_ROT(int p0, Base::Vector3 p1, int p2, bool p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf52878e69c20597eULL, p0, p1, p2, p3);
}
inline void SET_GAMEPLAY_CAM_SHAKE_AMPLITUDE(float p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x3b5bb7c7a8f1ca0aULL, p0);
}
inline void SHAKE_CAM(int p0, int p1, float p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2faf2b180658430aULL, p0, p1, p2);
}
inline void SHAKE_GAMEPLAY_CAM(int p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xafadfad6264ce4b9ULL, p0, p1);
}
inline void STOP_CAM_POINTING(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xca838e0e35e4cf5cULL, p0);
}
inline void STOP_CAM_SHAKING(int p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8f99eb4f48733b4bULL, p0, p1);
}
inline void STOP_GAMEPLAY_CAM_SHAKING(bool p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6f049a061f21bc2dULL, p0);
}
inline void STOP_RENDERING_SCRIPT_CAMS_USING_CATCH_UP(bool p0, float p1, int p2,
                                                      bool p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x30f1aeac73838008ULL, p0, p1, p2, p3);
}
inline bool _IS_CAM_DATA_DICT_LOADED(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x1a708de222f483a5ULL, p0);
}
inline void _LOAD_CAMERA_DATA_DICT(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x389bc6be95b2ddb0ULL, p0);
}
inline void _REACTIVATE_PED_HEADSHOT_EXECUTE_SLOWCAM(Base::Entity p0, bool p1,
                                                     bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x11c1e06d679085aeULL, p0, p1, p2);
}
inline void _SET_CAM_DOF_PARAMS(int p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb0e404d1b486ba1ULL, p0, p1);
}
inline void _SET_CAM_FOCUS_DISTANCE(int p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe48a98cdee0cd449ULL, p0, p1);
}
inline void _UNLOAD_CAMERA_DATA_DICT(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6c6c9cd486741bc3ULL, p0);
}
} // namespace CAMERA

namespace CLOCK {
inline void ADD_TO_CLOCK_TIME(int p0, int p1, int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x88fe2cc95483dae3ULL, p0, p1, p2);
}
inline void ADVANCE_CLOCK_TIME_TO(int p0, int p1, int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x1772f4e2fe7b8af5ULL, p0, p1, p2);
}
inline int GET_CLOCK_DAY_OF_MONTH() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x3abb7f5a20d02869ULL);
}
inline int GET_CLOCK_DAY_OF_WEEK() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x804cff89b22fd2b3ULL);
}
inline int GET_CLOCK_HOURS() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x3d4e6e6637d30df7ULL);
}
inline int GET_CLOCK_MINUTES() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x47dc2440b1e9ddceULL);
}
inline int GET_CLOCK_MONTH() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x86154e53d2bb1703ULL);
}
inline int GET_CLOCK_SECONDS() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x9d4a0f7f49efe541ULL);
}
inline int GET_CLOCK_YEAR() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x73b5b7451ec9235dULL);
}
inline int GET_MILLISECONDS_PER_GAME_MINUTE() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x9afe13ad1b3472edULL);
}
inline void GET_POSIX_TIME(Base::Any p0, Base::Any p1, Base::Any p2,
                           Base::Any p3, Base::Vector3 p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x587b1baa6fcc752bULL, p0, p1, p2, p3, p4);
}
inline void PAUSE_CLOCK(bool p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6d40c881b2e5a6f3ULL, p0, p1);
}
inline void SET_CLOCK_DATE(int p0, int p1, int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa9d6be1dfd52cf6dULL, p0, p1, p2);
}
inline void SET_CLOCK_TIME(int p0, int p1, int p2, bool p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4d21127c5ad3a60ULL, p0, p1, p2, p3);
}
inline int _GET_SECONDS_SINCE_BASE_YEAR() noexcept {
  return Base::NativeInvoker::Invoke<int>(0xed1bc94d87027417ULL);
}
inline void _SET_MILLISECONDS_PER_GAME_MINUTE(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb7253097fb1124c7ULL, p0);
}
} // namespace CLOCK

namespace COLLECTABLE {
inline int _COLLECTABLE_CATEGORY_GET_NUM_COLLECTABLES(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x9d152bcb9d354824ULL, p0, p1);
}
inline int _COLLECTABLE_CATEGORY_GET_NUM_FOUND(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x2ff01ea5ab9e37deULL, p0, p1);
}
inline int _COLLECTABLE_CATEGORY_GET_NUM_TURNED_IN(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xb6ec5fb8c59a0b7bULL, p0, p1);
}
inline int _COLLECTABLE_GET_CATEGORY(int p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xe5a161098da2ad0dULL, p0);
}
inline int _COLLECTABLE_GET_NUM_FOUND(int p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xb2c37e9607c2c225ULL, p0);
}
inline int _COLLECTABLE_GET_NUM_TURNED_IN(int p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x2bb9115365fc0dd5ULL, p0);
}
inline int _COLLECTABLE_GET_SUBCATEGORY(int p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x99a897b09fad4b21ULL, p0);
}
inline void _COLLECTABLE_INCREMENT_NUM_FOUND(int p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc793668c159d1a9ULL, p0, p1);
}
} // namespace COLLECTABLE

namespace DATABINDING {
inline int DATABINDING_READ_INT(int p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x7da68aeda8f87b28ULL, p0);
}
inline Base::Any _DATABINDING_ADD_DATA_BOOL_BY_HASH(int p0, int p1,
                                                    bool p2) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xd1358f29436a2c51ULL, p0, p1,
                                                p2);
}
inline Base::Any _DATABINDING_ADD_DATA_CONTAINER_BY_HASH(int p0,
                                                         int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xa4497da86744ebcbULL, p0, p1);
}
inline Base::Any
_DATABINDING_ADD_DATA_CONTAINER_FROM_PATH_BY_HASH(Base::Any p0,
                                                  int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x8717141b28246b54ULL, p0, p1);
}
inline Base::Any _DATABINDING_ADD_DATA_INT_BY_HASH(int p0, int p1,
                                                   int p2) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xbcaf521d9806ad8ULL, p0, p1,
                                                p2);
}
inline bool _DATABINDING_READ_DATA_BOOL(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x92832914a11042b4ULL, p0);
}
inline void _DATABINDING_REMOVE_DATA_ENTRY(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xfabe0d25f5166c72ULL, p0);
}
inline void _DATABINDING_WRITE_DATA_BOOL(int p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6efb988f547774b4ULL, p0, p1);
}
inline void _DATABINDING_WRITE_DATA_FLOAT(int p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x14ea256c20afb413ULL, p0, p1);
}
inline void _DATABINDING_WRITE_DATA_INT(int p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc8994726cca3c094ULL, p0, p1);
}
} // namespace DATABINDING

namespace DATAFILE {
inline bool PARSEDDATA_IS_FILE_LOADED(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x2b9fd3899fc53ca0ULL, p0);
}
inline int _PARSEDDATA_GET_NUM_CHILDREN(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xae6a18549414e972ULL, p0, p1);
}
inline int _PARSEDDATA_LOAD_FILE_HASH(int p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xa0ea9d0d2682726fULL, p0);
}
inline void _PARSEDDATA_UNLOAD_FILE(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x3fa07e46ed6a980fULL, p0);
}
} // namespace DATAFILE

namespace DECORATOR {
inline bool DECOR_EXIST_ON(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xcb9b2320262e3240ULL, p0, p1);
}
inline bool DECOR_GET_BOOL(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x8e544e68210c0e4fULL, p0, p1);
}
inline int DECOR_GET_INT(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x889d0264bb249d8dULL, p0, p1);
}
inline bool DECOR_IS_REGISTERED_AS_TYPE(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x3f960d8d8dcaad87ULL, p0, p1);
}
inline void DECOR_REGISTER(int p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb1c3c94cf4dac29bULL, p0, p1);
}
inline bool DECOR_REMOVE(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x85f775e2d4580a78ULL, p0, p1);
}
inline bool DECOR_SET_BOOL(Base::Entity p0, int p1, bool p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x64e3c88d01d91b9fULL, p0, p1, p2);
}
inline bool DECOR_SET_INT(Base::Entity p0, int p1, int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xad59f6f01770b280ULL, p0, p1, p2);
}
inline bool DECOR_SET_STRING(Base::Entity p0, int p1, int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x850203f98e3e5cULL, p0, p1, p2);
}
inline void _DECOR_REGISTER_NETWORKED(int p0, int p1, bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x7748093dba78c8b0ULL, p0, p1, p2);
}
} // namespace DECORATOR

namespace DLC {
inline bool GET_IS_LOADING_SCREEN_ACTIVE() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x6f9a64f38e2b40a7ULL);
}
} // namespace DLC

namespace ENTITY {
inline void APPLY_FORCE_TO_ENTITY_CENTER_OF_MASS(Base::Entity p0, int p1,
                                                 Base::Vector3 p2, Base::Any p3,
                                                 bool p4, int p5,
                                                 int p6) noexcept {
  Base::NativeInvoker::Invoke<void>(0xaccb24c8ce258313ULL, p0, p1, p2, p3, p4,
                                    p5, p6);
}
inline void APPLY_FORCE_TO_ENTITY(Base::Entity p0, int p1, Base::Vector3 p2,
                                  Base::Vector3 p3, int p4, int p5, int p6,
                                  int p7, int p8, int p9) noexcept {
  Base::NativeInvoker::Invoke<void>(0xccc0f63b0ea170a2ULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8, p9);
}
inline void ATTACH_ENTITY_TO_ENTITY_PHYSICALLY(Base::Entity p0,
                                               Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5e9bcb7e49d65bc3ULL, p0, p1);
}
inline void ATTACH_ENTITY_TO_ENTITY(Base::Entity p0, Base::Entity p1, int p2,
                                    Base::Entity p3, Base::Entity p4, int p5,
                                    int p6, int p7, int p8, int p9) noexcept {
  Base::NativeInvoker::Invoke<void>(0x54f86920946442c7ULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8, p9);
}
inline void CLEAR_ENTITY_LAST_DAMAGE_ENTITY(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb23102f044e65382ULL, p0);
}
inline void CREATE_MODEL_HIDE_EXCLUDING_SCRIPT_OBJECTS(Base::Entity p0,
                                                       float p1, Base::Any p2,
                                                       bool p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x65554e822ec9f6f5ULL, p0, p1, p2, p3);
}
inline void CREATE_MODEL_HIDE(Base::Entity p0, float p1, Base::Any p2, bool p3,
                              bool p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4c3bbd9f967b74cULL, p0, p1, p2, p3, p4);
}
inline void CREATE_MODEL_SWAP(Base::Entity p0, float p1, Base::Any p2,
                              Base::Any p3, bool p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0xdf490a53ef4dde7cULL, p0, p1, p2, p3, p4);
}
inline void DELETE_ENTITY(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x42e65b68b32c7387ULL, p0);
}
inline void DETACH_ENTITY(Base::Entity p0, bool p1, bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4071352c9b321629ULL, p0, p1, p2);
}
inline bool DOES_ENTITY_BELONG_TO_THIS_SCRIPT(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x341ecccd9dd4e67fULL, p0);
}
inline bool DOES_ENTITY_EXIST(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd1f0e9882bd42914ULL, p0);
}
inline bool DOES_ENTITY_HAVE_DRAWABLE(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x5650e9b5dfb780f2ULL, p0);
}
inline bool DOES_ENTITY_HAVE_PHYSICS(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x4d5f4ae35aed4c0eULL, p0);
}
inline void FORCE_ENTITY_AI_AND_ANIMATION_UPDATE(Base::Entity p0,
                                                 bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc2b0e577b36169b8ULL, p0, p1);
}
inline void FREEZE_ENTITY_POSITION(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x294e68ab82610485ULL, p0, p1);
}
inline Base::Any GET_CARRIABLE_ENTITY_STATE(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x3c9102249e6ebdf6ULL, p0);
}
inline int GET_ENTITY_ALPHA(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xb050d415e44afe9dULL, p0);
}
inline Base::Entity GET_ENTITY_ATTACHED_TO(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Entity>(0x75a99b7ea928ec77ULL, p0);
}
inline int GET_ENTITY_BONE_INDEX_BY_NAME(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x3893edb145357016ULL, p0, p1);
}
inline bool GET_ENTITY_COLLISION_DISABLED(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xf0ba562555d0522cULL, p0);
}
inline Base::Vector3 GET_ENTITY_COORDS(Base::Entity p0,
                                       bool p1 = true) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0x6c660bb25792a0f9ULL, p0,
                                                    p1);
}
inline Base::Vector3 GET_ENTITY_FORWARD_VECTOR(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0xa44f6468dbed263fULL, p0);
}
inline float GET_ENTITY_HEADING(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<float>(0x91d0aaf83dcf226aULL, p0);
}
inline int GET_ENTITY_HEALTH(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x158c3f087dc97878ULL, p0);
}
inline float GET_ENTITY_HEIGHT_ABOVE_GROUND(Base::Entity p0, bool p1) noexcept {
  return Base::NativeInvoker::Invoke<float>(0x5f709c16f2c4a451ULL, p0, p1);
}
inline float GET_ENTITY_HEIGHT(Base::Entity p0, Base::Entity p1, bool p2,
                               bool p3) noexcept {
  return Base::NativeInvoker::Invoke<float>(0xbb8b4c8ad6921437ULL, p0, p1, p2,
                                            p3);
}
inline int GET_ENTITY_LOD_DIST(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xd56b797c20dbf2f3ULL, p0);
}
inline int GET_ENTITY_MAX_HEALTH(Base::Entity p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x92e8f3c3ea28a89fULL, p0, p1);
}
inline Base::Any GET_ENTITY_MODEL(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x6def2c9a2589560cULL, p0);
}
inline Base::Any GET_ENTITY_POPULATION_TYPE(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x492847a4521d779dULL, p0);
}
inline Base::Vector3 GET_ENTITY_ROTATION(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0x3cd34b701f635079ULL, p0,
                                                    p1);
}
inline Base::Vector3 GET_ENTITY_SPEED_VECTOR(Base::Entity p0,
                                             bool p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0x95be623a0d24f67eULL, p0,
                                                    p1);
}
inline float GET_ENTITY_SPEED(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<float>(0x5acc207e04945aefULL, p0);
}
inline float GET_ENTITY_SUBMERGED_LEVEL(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<float>(0xc02617ceb5883c08ULL, p0);
}
inline Base::Any GET_ENTITY_TYPE(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x5b994b1f68096953ULL, p0);
}
inline float GET_ENTITY_UPRIGHT_VALUE(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<float>(0xae9f3c41a9c67419ULL, p0);
}
inline Base::Vector3 GET_ENTITY_VELOCITY(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0x27306b56b7fa2d4eULL, p0,
                                                    p1);
}
inline bool GET_IS_ANIMAL(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xbab99d665eff0e3ULL, p0);
}
inline int GET_MATCHING_ENTITIES(int p0, int p1, int p2, int p3, Base::Any p4,
                                 Base::Any p5) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xd6bd37c27b33065eULL, p0, p1, p2, p3,
                                          p4, p5);
}
inline Base::Vector3
GET_OFFSET_FROM_ENTITY_GIVEN_WORLD_COORDS(Base::Entity p0,
                                          Base::Vector3 p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0xd3651963b68394e5ULL, p0,
                                                    p1);
}
inline Base::Vector3
GET_OFFSET_FROM_ENTITY_IN_WORLD_COORDS(Base::Entity p0,
                                       Base::Vector3 p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0x4f1ed7b7e7660cd7ULL, p0,
                                                    p1);
}
inline Base::Vector3 GET_WORLD_POSITION_OF_ENTITY_BONE(Base::Entity p0,
                                                       int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0xcb97e35a7d305af1ULL, p0,
                                                    p1);
}
inline bool HAS_ANIM_EVENT_FIRED(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xbfa0b5f8a7ae33b7ULL, p0, p1);
}
inline bool HAS_COLLISION_LOADED_AROUND_ENTITY(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xad4630a3414e9ff6ULL, p0);
}
inline bool HAS_COLLISION_LOADED_AROUND_POSITION(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xec63ba54940423b9ULL, p0);
}
inline bool HAS_ENTITY_BEEN_DAMAGED_BY_ANY_OBJECT(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x7f32dc598c4489c7ULL, p0);
}
inline bool HAS_ENTITY_BEEN_DAMAGED_BY_ANY_PED(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd2ad278166cb163bULL, p0);
}
inline bool HAS_ENTITY_BEEN_DAMAGED_BY_ANY_VEHICLE(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x219a3bdc96a283d9ULL, p0);
}
inline bool HAS_ENTITY_BEEN_DAMAGED_BY_ENTITY(Base::Entity p0, Base::Entity p1,
                                              bool p2, bool p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xeebc537984918413ULL, p0, p1, p2,
                                           p3);
}
inline bool HAS_ENTITY_CLEAR_LOS_TO_COORD(Base::Entity p0, Base::Vector3 p1,
                                          int p2, int p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x394591b3f36240b7ULL, p0, p1, p2,
                                           p3);
}
inline bool HAS_ENTITY_CLEAR_LOS_TO_ENTITY(Base::Entity p0, Base::Entity p1,
                                           int p2, int p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd2dc5e5303200848ULL, p0, p1, p2,
                                           p3);
}
inline bool HAS_ENTITY_COLLIDED_WITH_ANYTHING(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x38b06f0020e78ae1ULL, p0);
}
inline bool IS_ENTITY_AN_OBJECT(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x5c8a0210f5d85ab9ULL, p0);
}
inline bool IS_ENTITY_ATTACHED_TO_ANY_OBJECT(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x870fe54ccf93e09eULL, p0);
}
inline bool IS_ENTITY_ATTACHED_TO_ANY_PED(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x12d3576537beeac2ULL, p0);
}
inline bool IS_ENTITY_ATTACHED_TO_ANY_VEHICLE(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd18c98b6ed2091f2ULL, p0);
}
inline bool IS_ENTITY_ATTACHED_TO_ENTITY(Base::Entity p0,
                                         Base::Entity p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x6b68fac1eab5c3adULL, p0, p1);
}
inline bool IS_ENTITY_ATTACHED(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x40a63f48119529c5ULL, p0);
}
inline bool IS_ENTITY_AT_COORD(Base::Entity p0, Base::Vector3 p1,
                               Base::Vector3 p2, bool p3, int p4,
                               int p5) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xfd16b8e7a1a7cbd9ULL, p0, p1, p2,
                                           p3, p4, p5);
}
inline bool IS_ENTITY_AT_ENTITY(Base::Entity p0, Base::Entity p1,
                                Base::Entity p2, int p3, int p4,
                                int p5) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x7c85d8093fa80fd4ULL, p0, p1, p2,
                                           p3, p4, p5);
}
inline bool IS_ENTITY_A_MISSION_ENTITY(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xb24b442eec7e6f09ULL, p0);
}
inline bool IS_ENTITY_A_PED(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd225b15a307e896eULL, p0);
}
inline bool IS_ENTITY_A_VEHICLE(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa03313b33c26950bULL, p0);
}
inline bool IS_ENTITY_DEAD(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x18afb44582a4e077ULL, p0);
}
inline bool IS_ENTITY_IN_AIR(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xb68dff497791c813ULL, p0);
}
inline bool IS_ENTITY_IN_AREA(Base::Entity p0, Base::Entity p1, Base::Entity p2,
                              bool p3, int p4, int p5) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xf5e9e6c1f3d9cb3bULL, p0, p1, p2,
                                           p3, p4, p5);
}
inline bool IS_ENTITY_IN_WATER(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x53bb98dc221a3edaULL, p0);
}
inline bool IS_ENTITY_OCCLUDED(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x7b9ba9dbebfe7717ULL, p0);
}
inline bool IS_ENTITY_ON_SCREEN(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x272487e09ec3ea2aULL, p0);
}
inline bool IS_ENTITY_PLAYING_ANIM(Base::Entity p0, int p1, int p2,
                                   int p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x593b6eb7211b62a3ULL, p0, p1, p2,
                                           p3);
}
inline bool IS_ENTITY_STATIC(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x5f09479e79b97520ULL, p0);
}
inline bool IS_ENTITY_TOUCHING_ENTITY(Base::Entity p0,
                                      Base::Entity p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xb3c37bdc65dcfb59ULL, p0, p1);
}
inline bool IS_ENTITY_TOUCHING_MODEL(Base::Entity p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x21468974d51c1437ULL, p0, p1);
}
inline bool IS_ENTITY_UPRIGHT(Base::Entity p0, float p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x2b04d9a709095027ULL, p0, p1);
}
inline bool IS_ENTITY_UPSIDEDOWN(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xbe5526b5ef621c25ULL, p0);
}
inline bool IS_ENTITY_VISIBLE_TO_SCRIPT(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x1880cde50dec38dbULL, p0);
}
inline bool IS_ENTITY_VISIBLE(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x805bfb3500369134ULL, p0);
}
inline bool IS_ENTITY_WAITING_FOR_WORLD_COLLISION(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x23ceee22a1e33d17ULL, p0);
}
inline bool IS_MAP_ENTITY_PINNED(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x6ab078f6e00bbe28ULL, p0);
}
inline int PIN_CLOSEST_MAP_ENTITY(Base::Any p0, Base::Entity p1,
                                  int p2) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x75b661ad90cf97daULL, p0, p1, p2);
}
inline bool PLACE_ENTITY_ON_GROUND_PROPERLY(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x6188d2d66a786ec4ULL, p0, p1);
}
inline void REMOVE_MODEL_HIDE(Base::Entity p0, float p1, Base::Any p2,
                              bool p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8909dec5c0c7567aULL, p0, p1, p2, p3);
}
inline void REMOVE_MODEL_SWAP(Base::Entity p0, float p1, Base::Any p2,
                              Base::Any p3, bool p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5eb347e87db1e3d9ULL, p0, p1, p2, p3, p4);
}
inline void RESET_ENTITY_ALPHA(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb88626548bb4610bULL, p0);
}
inline bool SCRIPT_OVERRIDE_ENTITY_LOOT_TABLE_PERMANENT(Base::Entity p0,
                                                        int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa1f17a1773fc3294ULL, p0, p1);
}
inline void SET_CAN_AUTO_VAULT_ON_ENTITY(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x57706287f9b98bbULL, p0, p1);
}
inline void SET_CAN_CLIMB_ON_ENTITY(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf706c3b3db512d59ULL, p0, p1);
}
inline void SET_ENTITY_ALPHA(Base::Entity p0, int p1, bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe2618458f20896d4ULL, p0, p1, p2);
}
inline void SET_ENTITY_AS_MISSION_ENTITY(Base::Entity p0, bool p1,
                                         bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf7d1a79123e63d77ULL, p0, p1, p2);
}
inline void SET_ENTITY_AS_NO_LONGER_NEEDED(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe9d4698bb68e2d07ULL, p0);
}
inline void SET_ENTITY_CAN_BE_DAMAGED_BY_RELATIONSHIP_GROUP(Base::Entity p0,
                                                            bool p1,
                                                            int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x79b61feaf10e504eULL, p0, p1, p2);
}
inline void SET_ENTITY_CAN_BE_DAMAGED(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x46f179e0f2f92addULL, p0, p1);
}
inline void SET_ENTITY_CAN_BE_TARGETED_WITHOUT_LOS(Base::Entity p0,
                                                   bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd7b2f04892f60cd1ULL, p0, p1);
}
inline void SET_ENTITY_COLLISION(Base::Entity p0, bool p1, bool p2,
                                 bool p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf6bac47309907df6ULL, p0, p1, p2, p3);
}
inline void SET_ENTITY_COMPLETELY_DISABLE_COLLISION(Base::Entity p0, bool p1,
                                                    bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb7ec78a51fa7f137ULL, p0, p1, p2);
}
inline void SET_ENTITY_COORDS_NO_OFFSET(Base::Entity p0, Base::Vector3 p1,
                                        bool p2, bool p3, int p4,
                                        float p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0x53e25c7adc65ccaeULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline void SET_ENTITY_COORDS(Base::Entity p0, Base::Vector3 p1, bool p2,
                              bool p3, int p4, int p5, float p6) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf9f5fd94f97bc258ULL, p0, p1, p2, p3, p4,
                                    p5, p6);
}
inline void SET_ENTITY_DYNAMIC(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9931cbb0403bb8cULL, p0, p1);
}
inline void SET_ENTITY_HAS_GRAVITY(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5ef7c058f31248d7ULL, p0, p1);
}
inline void SET_ENTITY_HEADING(Base::Entity p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xba3b9ae430d463f9ULL, p0, p1);
}
inline void SET_ENTITY_HEALTH(Base::Entity p0, int p1, Base::Entity p2 = {},
                              bool p3 = false, int p4 = false) noexcept {
  Base::NativeInvoker::Invoke<void>(0x742054ea53d89812ULL, p0, p1, p2, p3, p4);
}
inline void SET_ENTITY_INVINCIBLE(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x3bd903475a3c78c9ULL, p0, p1);
}
inline void SET_ENTITY_IS_TARGET_PRIORITY(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xbb34de76f5a2e8f3ULL, p0, p1);
}
inline void SET_ENTITY_LOAD_COLLISION_FLAG(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x12b7f8d164611ce5ULL, p0, p1);
}
inline void SET_ENTITY_LOD_DIST(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x58378840a04bf80fULL, p0, p1);
}
inline void SET_ENTITY_MAX_HEALTH(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x7a68274ae9918309ULL, p0, p1);
}
inline void SET_ENTITY_NOWEAPONDECALS(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x7c4165e239b1a688ULL, p0, p1);
}
inline void SET_ENTITY_NO_COLLISION_ENTITY(Base::Entity p0, Base::Entity p1,
                                           bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x7ddc3c721fc840f9ULL, p0, p1, p2);
}
inline void SET_ENTITY_ONLY_DAMAGED_BY_PLAYER(Base::Entity p0,
                                              bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xcf6a2bcfb8ca6797ULL, p0, p1);
}
inline void SET_ENTITY_ONLY_DAMAGED_BY_RELATIONSHIP_GROUP(Base::Entity p0,
                                                          bool p1,
                                                          int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf522efb93e0955dULL, p0, p1, p2);
}
inline void SET_ENTITY_PROOFS(Base::Entity p0, int p1, bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9076f4470511f663ULL, p0, p1, p2);
}
inline void SET_ENTITY_ROTATION(Base::Entity p0, Base::Vector3 p1, int p2,
                                bool p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x121bbe16337ceb2ULL, p0, p1, p2, p3);
}
inline void SET_ENTITY_SHOULD_FREEZE_WAITING_ON_COLLISION(Base::Entity p0,
                                                          bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9fd360b8bf34b0cULL, p0, p1);
}
inline void SET_ENTITY_VELOCITY(Base::Entity p0, Base::Vector3 p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x91692e90e3664484ULL, p0, p1);
}
inline void SET_ENTITY_VISIBLE(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x37b27ed0e86b4b03ULL, p0, p1);
}
inline void SET_OBJECT_AS_NO_LONGER_NEEDED(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa45a5c19c51dd214ULL, p0);
}
inline void SET_PED_AS_NO_LONGER_NEEDED(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc9ab631cda6a22bdULL, p0);
}
inline void SET_VEHICLE_AS_NO_LONGER_NEEDED(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xbe729dc69d64058bULL, p0);
}
inline void STOP_ENTITY_ANIM(Base::Entity p0, int p1, int p2,
                             float p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x79216ea6879a6e26ULL, p0, p1, p2, p3);
}
inline bool WOULD_ENTITY_BE_OCCLUDED(Base::Any p0, Base::Entity p1,
                                     Base::Any p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x6c00d67ecab9054dULL, p0, p1, p2);
}
inline void _ADD_ENTITY_TRACKING_TRAILS(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xafc7210ce526dd54ULL, p0);
}
inline bool _CREATE_FOOTPATH_TRAIL(Base::Entity p0, int p1, bool p2, float p3,
                                   float p4, int p5, float p6, float p7,
                                   float p8, float p9, int p10,
                                   int p11) noexcept {
  return Base::NativeInvoker::Invoke<bool>(
      0xcde1a593d6456087ULL, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}
inline void _DELETE_CARRIABLE(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x50e65678f2f24d49ULL, p0);
}
inline bool _DOES_THREAD_OWN_THIS_ENTITY(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xf272ca4d7752933eULL, p0);
}
inline Base::Entity _FIND_ENTITY_LOOTING_PED(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Entity>(0x3197b0f710d26128ULL, p0);
}
inline float _GET_COLLISION_INTENSITY(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<float>(0x9ddc7d7b92a7e980ULL, p0);
}
inline int _GET_ENTITIES_IN_VOLUME(int p0, int p1, int p2) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xd0bff476779e8e5eULL, p0, p1, p2);
}
inline int _GET_ENTITIES_NEAR_POINT(Base::Entity p0, float p1, int p2,
                                    int p3) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xf9ace1e1a64a83b4ULL, p0, p1, p2,
                                          p3);
}
inline int _GET_ENTITIES_NEAR_POINT(Base::Vector3 p0, float p1, int p2,
                                    int p3) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xf9ace1e1a64a83b4ULL, p0, p1, p2,
                                          p3);
}
inline float _GET_ENTITY_ANIM_CURRENT_TIME(Base::Entity p0, int p1,
                                           int p2) noexcept {
  return Base::NativeInvoker::Invoke<float>(0x61d7758c9d8adfc7ULL, p0, p1, p2);
}
inline bool _GET_ENTITY_CAN_BE_DAMAGED(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd0ffa028a20618cULL, p0);
}
inline bool _GET_ENTITY_CARRYING_FLAG(Base::Entity p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x87a9219d7f7f889bULL, p0, p1);
}
inline Base::Vector3 _GET_ENTITY_FORWARD_VECTOR_YX(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0x7704efeb6ca5cf55ULL, p0);
}
inline Base::Any _GET_ENTITY_PROOFS(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x5ef7715930f2528ULL, p0);
}
inline void _GET_ENTITY_WORLD_POSITION_OF_DIMENSIONS(Base::Entity p0,
                                                     Base::Any p1,
                                                     Base::Any p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe85eaeba0c025659ULL, p0, p1, p2);
}
inline Base::Entity _GET_HEADING_OF_ENTITY_BONE(Base::Entity p0, int p1,
                                                bool p2, int p3) noexcept {
  return Base::NativeInvoker::Invoke<Base::Entity>(0x8d09b8c0c54c5889ULL, p0,
                                                   p1, p2, p3);
}
inline bool _GET_IS_BIRD(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x9ed3b6563cb95ab9ULL, p0);
}
inline int _GET_OPTIMAL_CARRY_CONFIG(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x1b73b694cb0ff758ULL, p0, p1);
}
inline Base::Entity _GET_PINNED_MAP_ENTITY(int p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Entity>(0x447c2625b8ca1d5bULL, p0);
}
inline bool _IS_ENTITY_FROZEN(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa848bff0f7c2b682ULL, p0);
}
inline bool _IS_ENTITY_FULLY_LOOTED(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xfd17a8a9721be166ULL, p0);
}
inline bool _IS_ENTITY_ON_TRAIN_TRACK(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x4b42f2aa7a8534f5ULL, p0);
}
inline bool _IS_TRACKED_ENTITY_VISIBLE(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd043456d3733248eULL, p0);
}
inline int _PIN_MAP_ENTITY(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xbd3e412c555348bbULL, p0);
}
inline void _REQUEST_ENTITY_VISIBILITY_TRACKING(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc5b54e29c0f739e9ULL, p0);
}
inline void _SET_CARRIABLE_PICKUP_LIGHT(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2142081b5b71b7feULL, p0, p1);
}
inline void _SET_ENTITY_CARRYING_FLAG(Base::Entity p0, Base::Any p1,
                                      bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x30b8eea2e700ceefULL, p0, p1, p2);
}
inline void _SET_ENTITY_COORDS_AND_HEADING_NO_OFFSET(Base::Entity p0,
                                                     Base::Vector3 p1, float p2,
                                                     bool p3, int p4,
                                                     float p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa3df0fc3f6e71ca9ULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline void _SET_ENTITY_COORDS_AND_HEADING(Base::Entity p0, Base::Vector3 p1,
                                           float p2, bool p3, int p4,
                                           float p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0x41ed1695dfc41002ULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline void _SET_ENTITY_DISABLE_FIRE(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9d8c4dd8a91f8ca2ULL, p0, p1);
}
inline void _SET_ENTITY_FADE_IN(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xbbfb173656e19306ULL, p0);
}
inline void _SET_ENTITY_FULLY_LOOTED(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x700167729430a0c2ULL, p0, p1);
}
inline void _SET_ENTITY_LIGHTS_ENABLED(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe2f865451423ed79ULL, p0, p1);
}
inline void _SET_ENTITY_LOCKON_POINT_OFFSET(Base::Entity p0,
                                            Base::Vector3 p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x46014aca5080cf66ULL, p0, p1);
}
inline void _SET_ENTITY_ROTATION_PARALLEL_TO_LINE(Base::Entity p0,
                                                  Base::Vector3 p1,
                                                  Base::Vector3 p2,
                                                  bool p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0xac03f3022ba44764ULL, p0, p1, p2, p3);
}
inline void _SET_ENTITY_THREAT_TIER(Base::Entity p0, int p1, int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x734164f8b4bc9453ULL, p0, p1, p2);
}
inline void _SET_MATERIAL_FILL_LEVEL_FOR_ENTITY(Base::Entity p0, int p1, int p2,
                                                float p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4d610e569969aa00ULL, p0, p1, p2, p3);
}
inline void _UNPIN_MAP_ENTITY(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc812a8a62d46387aULL, p0);
}
} // namespace ENTITY

namespace EVENT {
inline bool IS_SHOCKING_EVENT_IN_SPHERE(int p0, Base::Vector3 p1,
                                        float p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xf9f29cab624b81e9ULL, p0, p1, p2);
}
inline void REMOVE_ALL_SHOCKING_EVENTS_OF_TYPE(int p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xac7b6f4bee778c22ULL, p0, p1);
}
inline void REMOVE_ALL_SHOCKING_EVENTS(bool p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd546f23b2b85e973ULL, p0);
}
inline void REMOVE_SHOCKING_EVENT_SPAWN_BLOCKING_AREAS() noexcept {
  Base::NativeInvoker::Invoke<void>(0x9adbdf3a24db6fdeULL);
}
inline bool REMOVE_SHOCKING_EVENT(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xac5cbaa61744c33dULL, p0);
}
inline void SET_DECISION_MAKER_TO_DEFAULT(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x7c7049199463a3c7ULL, p0);
}
inline void SET_DECISION_MAKER(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x3224705b751d067eULL, p0, p1);
}
inline void SUPPRESS_SHOCKING_EVENTS_NEXT_FRAME() noexcept {
  Base::NativeInvoker::Invoke<void>(0xb1b1b1967b66b052ULL);
}
inline void _ADD_MODEL_TO_EVENT_MONITOR(Base::Any p0, bool p1,
                                        bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9bb568019f752c95ULL, p0, p1, p2);
}
inline int _CREATE_SHOCKING_EVENT(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xc465d7b835ecea3cULL, p0);
}
inline void _EVENT_FLUSH_ALL_EVENT_TRACKERS(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x391e1c575270dbdbULL, p0);
}
inline Base::Entity _EVENT_GET_SOURCE_ENTITY_FROM_EVENT(Base::Entity p0, int p1,
                                                        int p2,
                                                        int p3) noexcept {
  return Base::NativeInvoker::Invoke<Base::Entity>(0x315a427e7dd5ffe4ULL, p0,
                                                   p1, p2, p3);
}
inline int _EVENT_GET_TIME_SINCE_EVENT(Base::Entity p0, int p1, int p2,
                                       int p3) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x916b012a395823abULL, p0, p1, p2,
                                          p3);
}
inline void _SET_EVENT_TRACKER_FOR_PED(Base::Entity p0, int p1,
                                       int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc2c39daf44e1be22ULL, p0, p1, p2);
}
} // namespace EVENT

namespace FIRE {
inline void ADD_EXPLOSION_WITH_USER_VFX(Base::Vector3 p0, int p1, int p2,
                                        float p3, int p4, bool p5,
                                        float p6) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc5985661ac45da60ULL, p0, p1, p2, p3, p4,
                                    p5, p6);
}
inline void ADD_EXPLOSION(Base::Vector3 p0, int p1, float p2, bool p3, bool p4,
                          float p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6256dacf8290a709ULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline void ADD_OWNED_EXPLOSION(Base::Vector3 p0, Base::Vector3 p1, int p2,
                                float p3, int p4, int p5, float p6) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9b2b2fe927b56e85ULL, p0, p1, p2, p3, p4,
                                    p5, p6);
}
inline bool GET_CLOSEST_FIRE_POS(Base::Any p0, Base::Vector3 p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x80bb7d9e49b9049aULL, p0, p1);
}
inline int GET_NUMBER_OF_FIRES_IN_RANGE(Base::Vector3 p0, float p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x519e1f7069e8439ULL, p0, p1);
}
inline bool IS_ENTITY_ON_FIRE(Base::Vector3 p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x31da83c1e4283c8eULL, p0);
}
inline bool IS_EXPLOSION_ACTIVE_IN_AREA(int p0, Base::Vector3 p1,
                                        Base::Vector3 p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x4005500f26917d51ULL, p0, p1, p2);
}
inline bool IS_EXPLOSION_IN_AREA(int p0, Base::Vector3 p1,
                                 Base::Vector3 p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xec5da52c7c6e45bcULL, p0, p1, p2);
}
inline bool IS_EXPLOSION_IN_SPHERE(int p0, Base::Vector3 p1,
                                   float p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x27d3446f29d227b9ULL, p0, p1, p2);
}
inline void START_ENTITY_FIRE(Base::Entity p0, float p1, int p2,
                              int p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5bb297dd3b238be7ULL, p0, p1, p2, p3);
}
inline int START_SCRIPT_FIRE(Base::Vector3 p0, float p1, Base::Any p2, float p3,
                             int p4) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xfbafc777947c9e81ULL, p0, p1, p2, p3,
                                          p4);
}
inline void STOP_ENTITY_FIRE(Base::Entity p0, bool p1, bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x3bf3e1677c6f8ae2ULL, p0, p1, p2);
}
inline void STOP_FIRE_IN_RANGE(Base::Vector3 p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x42bde8f724c70db8ULL, p0, p1);
}
inline bool _IS_ENTITY_BEING_DAMAGED_BY_FIRE(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x2308366d5bbaba6dULL, p0);
}
inline bool _IS_ENTITY_CONSUMED_BY_FIRE(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x3f29a69c323dacaaULL, p0);
}
inline bool _IS_EXPLOSION_IN_VOLUME(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x3036ef851db7dd5bULL, p0, p1);
}
} // namespace FIRE

namespace FLOCK {
inline bool GET_ANIMAL_TUNING_BOOL_PARAM(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xb5c699fce3e66c7dULL, p0, p1);
}
inline void SET_ANIMAL_TUNING_BOOL_PARAM(Base::Entity p0, int p1,
                                         int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5a68e78600e1fbdULL, p0, p1, p2);
}
inline void SET_ANIMAL_TUNING_FLOAT_PARAM(Base::Entity p0, int p1,
                                          float p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8688dbb03425dd37ULL, p0, p1, p2);
}
inline void _SET_ANIMAL_IS_WILD(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x320c3ff45146827bULL, p0, p1);
}
} // namespace FLOCK

namespace GRAPHICS {
inline void ADD_PETROL_TRAIL_DECAL_INFO(Base::Entity p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2fc2d1758ccab049ULL, p0, p1);
}
inline int ADD_VEG_MODIFIER_SPHERE(Base::Vector3 p0, float p1, int p2, int p3,
                                   Base::Vector3 p4) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xa88ba18b05af086dULL, p0, p1, p2, p3,
                                          p4);
}
inline bool ANIMPOSTFX_IS_PRELOADING_BY_STACKHASH(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x64792738a6157ff8ULL, p0);
}
inline void ANIMPOSTFX_STOP_ALL() noexcept {
  Base::NativeInvoker::Invoke<void>(0xb39b02de99a9f5f2ULL);
}
inline bool BEGIN_TAKE_HIGH_QUALITY_PHOTO() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x5fe4cb1e5ea4003fULL);
}
inline void CLEAR_TIMECYCLE_MODIFIER() noexcept {
  Base::NativeInvoker::Invoke<void>(0x29cb6e04f1c0b50dULL);
}
inline Base::Any CREATE_TRACKED_POINT() noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xa839634604bfa34cULL);
}
inline void DESTROY_TRACKED_POINT(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xef6070e3c85a66ddULL, p0);
}
inline void DISABLE_ENTITYMASK() noexcept {
  Base::NativeInvoker::Invoke<void>(0x5c23c2f2a366875dULL);
}
inline bool DOES_PARTICLE_FX_LOOPED_EXIST(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x9e1770d5622a500aULL, p0);
}
inline void DRAW_LIGHT_WITH_RANGE(Base::Vector3 p0, int p1, int p2, int p3,
                                  float p4, float p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf206d80b2d261fb3ULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline void ENABLE_ENTITYMASK() noexcept {
  Base::NativeInvoker::Invoke<void>(0x85ab03eb0552dc21ULL);
}
inline void END_PETROL_TRAIL_DECALS() noexcept {
  Base::NativeInvoker::Invoke<void>(0x6cc0c4a9f1ed9551ULL);
}
inline void FREE_MEMORY_FOR_HIGH_QUALITY_PHOTO() noexcept {
  Base::NativeInvoker::Invoke<void>(0xc690ffd52baab827ULL);
}
inline bool GET_SCREEN_COORD_FROM_WORLD_COORD(Base::Vector3 p0, Base::Any p1,
                                              Base::Any p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x3374f13934af2850ULL, p0, p1, p2);
}
inline int GET_STATUS_OF_SAVE_HIGH_QUALITY_PHOTO() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x8bf6dc7c2999c13cULL);
}
inline int GET_STATUS_OF_SORTED_LIST_OPERATION() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x8bf742f34d776b32ULL);
}
inline int GET_STATUS_OF_TAKE_HIGH_QUALITY_PHOTO() noexcept {
  return Base::NativeInvoker::Invoke<int>(0xc334e8dab5c258b3ULL);
}
inline int GET_TIMECYCLE_MODIFIER_INDEX() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x6c1d4c2c58fac6bdULL);
}
inline bool IS_TRACKED_POINT_VISIBLE(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xea604b72344fa945ULL, p0);
}
inline bool QUEUE_OPERATION_TO_CREATE_SORTED_LIST_OF_PHOTOS() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x778cb5815bd120e1ULL);
}
inline void REMOVE_DECALS_FROM_OBJECT(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x1ffecebf04768d45ULL, p0);
}
inline void REMOVE_DECALS_IN_RANGE(Base::Entity p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xfd6fd4bf7921a605ULL, p0, p1);
}
inline void REMOVE_DECAL(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd14f4477b658dfaaULL, p0);
}
inline void REMOVE_PARTICLE_FX_IN_RANGE(Base::Entity p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x359dc497784a6fa1ULL, p0, p1);
}
inline void REMOVE_PARTICLE_FX(int p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x863676d6ba6a670aULL, p0, p1);
}
inline void REMOVE_VEG_MODIFIER_SPHERE(Base::Any p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xfc04985d630e7c93ULL, p0, p1);
}
inline void RESET_PARTICLE_FX_OVERRIDE(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x818d210d8b4c254ULL, p0);
}
inline bool SAVE_HIGH_QUALITY_PHOTO(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x8949756ea89c6027ULL, p0);
}
inline void SET_PARTICLE_FX_BULLET_IMPACT_SCALE(float p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf0738b2f5ac37282ULL, p0);
}
inline void SET_PARTICLE_FX_LOOPED_ALPHA(int p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xdcb08fab77879189ULL, p0, p1);
}
inline void SET_PARTICLE_FX_LOOPED_COLOUR(int p0, float p1, float p2, float p3,
                                          Base::Any p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9e39ef33dc678603ULL, p0, p1, p2, p3, p4);
}
inline void SET_PARTICLE_FX_LOOPED_EVOLUTION(int p0, int p1, float p2,
                                             Base::Any p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4f05327fc98b0c76ULL, p0, p1, p2, p3);
}
inline void SET_PARTICLE_FX_LOOPED_FAR_CLIP_DIST(int p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x25f5285564fb2b8eULL, p0, p1);
}
inline void SET_PARTICLE_FX_LOOPED_OFFSETS(int p0, Base::Vector3 p1,
                                           Base::Vector3 p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x36b017c42c5b56a0ULL, p0, p1, p2);
}
inline void SET_PARTICLE_FX_LOOPED_SCALE(int p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x672f6c48e561e3f2ULL, p0, p1);
}
inline void SET_PARTICLE_FX_NON_LOOPED_ALPHA(float p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x58fd9315175ca6c7ULL, p0);
}
inline void SET_PARTICLE_FX_NON_LOOPED_COLOUR(float p0, float p1,
                                              float p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9a885ca49f47a412ULL, p0, p1, p2);
}
inline void SET_PARTICLE_FX_OVERRIDE(int p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6163816a418ee5e9ULL, p0, p1);
}
inline void SET_SCRIPT_GFX_DRAW_ORDER(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe374c7eb303387c6ULL, p0);
}
inline void SET_TIMECYCLE_MODIFIER_STRENGTH(float p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x3ab3c0c80248b363ULL, p0);
}
inline void SET_TRACKED_POINT_INFO(int p0, Base::Vector3 p1,
                                   float p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xbfb2b0d309025c2bULL, p0, p1, p2);
}
inline void SET_TRANSITION_OUT_OF_TIMECYCLE_MODIFIER(float p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xdf26aa2b44938f80ULL, p0);
}
inline void SET_TRANSITION_TIMECYCLE_MODIFIER(int p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb7e27f3006d85f6ULL, p0, p1);
}
inline void START_PETROL_TRAIL_DECALS(int p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xafb0ffceb90db929ULL, p0, p1);
}
inline void STOP_PARTICLE_FX_LOOPED(int p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf774ecc4dd68f0c5ULL, p0, p1);
}
inline void USE_PARTICLE_FX_ASSET(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x3dcb22ed5ef24f80ULL, p0);
}
inline void _ADD_BLOOD_POOLS_FOR_PED_WITH_PARAMS(Base::Entity p0, float p1,
                                                 float p2, float p3,
                                                 int p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9105b6b43cb611e1ULL, p0, p1, p2, p3, p4);
}
inline void _ADD_BLOOD_POOLS_FOR_PED(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc1416c020317316ULL, p0);
}
inline void _ADD_BLOOD_POOL_2(Base::Entity p0, float p1, float p2, float p3,
                              Base::Any p4, Base::Any p5, bool p6) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8a54239508f7d679ULL, p0, p1, p2, p3, p4,
                                    p5, p6);
}
inline void _ADD_BLOOD_POOL(Base::Entity p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x59feb2b005d13387ULL, p0, p1);
}
inline void _ADD_ENTITY_TO_ENTITY_MASK_WITH_INTENSITY(Base::Entity p0, int p1,
                                                      float p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xcac3f6ca6a721426ULL, p0, p1, p2);
}
inline void _ADD_ENTITY_TO_ENTITY_MASK(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xeacafcdc3907e032ULL, p0, p1);
}
inline int _ADD_VEG_MODIFIER_ZONE(int p0, int p1, int p2,
                                  Base::Entity p3) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xe17466cc42ccdbd7ULL, p0, p1, p2,
                                          p3);
}
inline Base::Any _ANIMPOSTFX_GET_STACKHASH(int p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x6e0032647bd3336bULL, p0);
}
inline bool _ANIMPOSTFX_IS_STACKHASH_PLAYING(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x651f95d81107c58aULL, p0);
}
inline void _ANIMPOSTFX_PLAY_TAG(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4750a74c6472a2b3ULL, p0);
}
inline void _ANIMPOSTFX_PRELOAD_POSTFX_BY_STACKHASH(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd4042b270c1fc6cdULL, p0);
}
inline void _ANIMPOSTFX_SET_POTENCY(int p0, int p1, float p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe923ad9f068d0f54ULL, p0, p1, p2);
}
inline void _ANIMPOSTFX_SET_STRENGTH(int p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa4d48db9354b22d2ULL, p0, p1);
}
inline void _ANIMPOSTFX_STOP_STACKHASH_POSTFX(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa91ec79125a3413ULL, p0);
}
inline void _ANIMPOSTFX_STOP_TAG(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xabe54678528b3dd5ULL, p0);
}
inline void _BLOCK_PICKUP_OBJECT_LIGHT(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xee61e22eaf3ebcd7ULL, p0, p1);
}
inline void _DISABLE_FAR_ARTIFICIAL_LIGHTS(bool p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x953d811632d7b1d0ULL, p0);
}
inline int _GET_CURRENT_NUMBER_OF_LOCAL_PHOTOS() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x84e2fff3873a9475ULL);
}
inline bool _IS_TEXTURE_IN_DICT(Base::Any p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x42128cc45d5ae796ULL, p0, p1);
}
inline int _NUM_PIXELS_VISIBLE_AT_TRACKED_POINT(int p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x25901836201ccd5aULL, p0);
}
inline void _REMOVE_ENTITY_FROM_ENTITY_MASK(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x800acb87a9587917ULL, p0);
}
inline void _SET_LIGHTS_COLOR_FOR_ENTITY(Base::Entity p0, int p1, int p2,
                                         int p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9dd690b6913d5986ULL, p0, p1, p2, p3);
}
inline void _SET_LIGHTS_INTENSITY_FOR_ENTITY(Base::Entity p0,
                                             float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x53a80d1bf83f0785ULL, p0, p1);
}
} // namespace GRAPHICS

namespace HUD {
inline bool BUSYSPINNER_IS_ON() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x209ec5de7dc4084eULL);
}
inline void BUSYSPINNER_OFF() noexcept {
  Base::NativeInvoker::Invoke<void>(0xf157b2f9a70bbe46ULL);
}
inline int GET_HUD_SCREEN_POSITION_FROM_WORLD_POSITION(Base::Vector3 p0,
                                                       Base::Any p1,
                                                       Base::Any p2) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x710ef4bd4c637e9dULL, p0, p1, p2);
}
inline bool SET_BLIP_SCALE(int p0, float p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x84d05da82c78bbe9ULL, p0, p1);
}
inline void SET_TEXT_RENDER_ID(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd72a98a81aaf321eULL, p0);
}
inline void TRIGGER_SONAR_BLIP(Base::Any p0, Base::Any p1, Base::Any p2,
                               Base::Any p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc3203f118d22bcd0ULL, p0, p1, p2, p3);
}
inline void _BUSYSPINNER_SET_TEXT(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x33bac61b8087328aULL, p0);
}
inline void _GET_COLOR_FROM_NAME(int p0, Base::Any p1, Base::Any p2,
                                 Base::Any p3, Base::Any p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5064e36467e22d2ULL, p0, p1, p2, p3, p4);
}
inline void _UI_PROMPT_CLEAR_HORIZONTAL_ORIENTATION(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xbebd6cd59f6aca73ULL, p0);
}
inline void _UI_PROMPT_CONTEXT_SET_POINT(int p0, Base::Vector3 p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd3c7b04c517b3a11ULL, p0, p1);
}
inline void _UI_PROMPT_CONTEXT_SET_RADIUS(int p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x48835b97f38e7ffeULL, p0, p1);
}
inline void _UI_PROMPT_CONTEXT_SET_VOLUME(int p0, Base::Entity p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x998bdc41b2ef8bf9ULL, p0, p1);
}
inline void _UI_PROMPT_DELETE(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb2ec30a6ff121772ULL, p0);
}
inline bool _UI_PROMPT_HAS_HOLD_MODE_COMPLETED(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xbf10f9e81f09a0f9ULL, p0);
}
inline bool _UI_PROMPT_IS_ENABLED(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x4a7480d7f2ff1220ULL, p0);
}
inline bool _UI_PROMPT_IS_JUST_PRESSED(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe2c0533ad878339eULL, p0);
}
inline bool _UI_PROMPT_IS_PRESSED(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xff799680de19f1dcULL, p0);
}
inline bool _UI_PROMPT_IS_VALID(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x22ea7656cb8b9604ULL, p0);
}
inline int _UI_PROMPT_REGISTER_BEGIN() noexcept {
  return Base::NativeInvoker::Invoke<int>(0xa5ae6be6fb06821bULL);
}
inline void _UI_PROMPT_REGISTER_END(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5dd527460855d969ULL, p0);
}
inline void _UI_PROMPT_SET_ALLOWED_ACTION(int p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x7c34f150a9a3e31eULL, p0, p1);
}
inline void _UI_PROMPT_SET_ATTRIBUTE(int p0, int p1, bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x1d1e7fc0a9f1892aULL, p0, p1, p2);
}
inline int _UI_PROMPT_SET_CONTROL_ACTION(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x6b5f7da74acad48bULL, p0, p1);
}
inline void _UI_PROMPT_SET_ENABLED(int p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc59cf2de75f04b2fULL, p0, p1);
}
inline void _UI_PROMPT_SET_HOLD_AUTO_FILL_MODE(int p0, int p1,
                                               int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc83eba29c316cd18ULL, p0, p1, p2);
}
inline void _UI_PROMPT_SET_HOLD_INDEFINITELY_MODE(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x14d07d2e15a330b1ULL, p0);
}
inline void _UI_PROMPT_SET_MASH_AUTO_FILL_MODE(int p0, int p1,
                                               int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x833997fe93c6a782ULL, p0, p1, p2);
}
inline void _UI_PROMPT_SET_MASH_INDEFINITELY_MODE(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xed8d8d8b8499176cULL, p0);
}
inline void _UI_PROMPT_SET_MASH_MANUAL_MODE_DECAY_SPEED(int p0,
                                                        float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x80464bce82c6c3dbULL, p0, p1);
}
inline void
_UI_PROMPT_SET_MASH_MANUAL_MODE_INCREASE_PER_PRESS(int p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9fc957aa5f2e2863ULL, p0, p1);
}
inline void
_UI_PROMPT_SET_MASH_MANUAL_MODE_PRESSED_GROWTH_SPEED(int p0,
                                                     float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x67a7d3d6a9244d90ULL, p0, p1);
}
inline void _UI_PROMPT_SET_MASH_MANUAL_MODE(int p0, float p1, float p2,
                                            float p3, float p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x742c3e39cd208d62ULL, p0, p1, p2, p3, p4);
}
inline void _UI_PROMPT_SET_MASH_MODE(int p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf8e3808e209bdc40ULL, p0, p1);
}
inline void _UI_PROMPT_SET_MASH_WITH_RESISTANCE_MODE(int p0, int p1, float p2,
                                                     float p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa105860a32e4200eULL, p0, p1, p2, p3);
}
inline void _UI_PROMPT_SET_PRESSED_TIMED_MODE(int p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xae2abd89eb8c2c50ULL, p0, p1);
}
inline void _UI_PROMPT_SET_PRIORITY(int p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2f2e9d7635db0ad7ULL, p0, p1);
}
inline Base::Any _UI_PROMPT_SET_REGISTER_HORIZONTAL_ORIENTATION() noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x14dd376a26ba6ea8ULL);
}
inline void _UI_PROMPT_SET_ROTATE_MODE(int p0, float p1, int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4c2da7e85418f6aULL, p0, p1, p2);
}
inline void _UI_PROMPT_SET_STANDARD_MODE(int p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x66888be43399a986ULL, p0, p1);
}
inline void _UI_PROMPT_SET_TRANSPORT_MODE(int p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x38c599aa7891b5caULL, p0, p1);
}
inline void _UI_PROMPT_SET_TYPE(int p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6406dc4e0b5a3bafULL, p0, p1);
}
inline void _UI_PROMPT_SET_URGENT_PULSING_ENABLED(int p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf70580d33a0bd711ULL, p0, p1);
}
inline void _UI_PROMPT_SET_VISIBLE(int p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x21f8a118edea533ULL, p0, p1);
}
} // namespace HUD

namespace IK {
inline bool _INVERSE_KINEMATICS_IS_ACTIVE(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xaf2338ba9f67ec6eULL, p0, p1);
}
inline void _INVERSE_KINEMATICS_POINT_AT(Base::Entity p0,
                                         Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x13afbb72f46085feULL, p0, p1);
}
inline void _INVERSE_KINEMATICS_REQUEST_LOOK_AT(Base::Entity p0,
                                                Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xcbd44b3a990614bbULL, p0, p1);
}
inline void _INVERSE_KINEMATICS_SET_DISABLED_FOR_PED(Base::Entity p0, int p1,
                                                     bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x449c28df1540e7dULL, p0, p1, p2);
}
} // namespace IK

namespace INTERIOR {
inline void ACTIVATE_INTERIOR_ENTITY_SET(int p0, int p1, int p2,
                                         bool p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0xee3128c6e8b2f554ULL, p0, p1, p2, p3);
}
inline void CLEAR_ROOM_FOR_ENTITY(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4035ec575e89d2a4ULL, p0);
}
inline void DEACTIVATE_INTERIOR_ENTITY_SET(int p0, int p1, bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf85ae000cc47e5d3ULL, p0, p1, p2);
}
inline void FORCE_ROOM_FOR_ENTITY(Base::Vector3 p0, int p1,
                                  Base::Any p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb36896ba43d65676ULL, p0, p1, p2);
}
inline int GET_INTERIOR_AT_COORDS_WITH_TYPE(Base::Vector3 p0,
                                            Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x5cc4ec3f5529e8f5ULL, p0, p1);
}
inline int GET_INTERIOR_AT_COORDS(Base::Vector3 p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xa3b96f8f322c9361ULL, p0);
}
inline int GET_INTERIOR_FROM_COLLISION(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xde705969afab2e5aULL, p0);
}
inline int GET_INTERIOR_FROM_ENTITY(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xa89b909e4be89767ULL, p0);
}
inline int GET_INTERIOR_FROM_PRIMARY_VIEW() noexcept {
  return Base::NativeInvoker::Invoke<int>(0xeda39aa4375d7e0ULL);
}
inline void GET_INTERIOR_LOCATION_AND_NAMEHASH(int p0, Base::Any p1,
                                               Base::Any p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc3d4fd797bae1782ULL, p0, p1, p2);
}
inline int GET_KEY_FOR_ENTITY_IN_ROOM(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x61e0b9fcd8284908ULL, p0);
}
inline Base::Any GET_ROOM_KEY_FROM_ENTITY(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x14ad5039f891b91fULL, p0);
}
inline bool IS_COLLISION_MARKED_OUTSIDE(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xae81da4d0d6ec694ULL, p0);
}
inline bool IS_INTERIOR_ENTITY_SET_ACTIVE(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xeda0a7bdcd7ef35dULL, p0, p1);
}
inline bool IS_INTERIOR_READY(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x2ba240376bea9f2dULL, p0);
}
inline bool IS_VALID_INTERIOR(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa6086093fe83e4ceULL, p0);
}
inline void PIN_INTERIOR_IN_MEMORY(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4097fe9742c2cc15ULL, p0);
}
inline void RETAIN_ENTITY_IN_INTERIOR(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa0e940a3a429e98cULL, p0, p1);
}
inline void UNPIN_INTERIOR(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x7eb09faaf802e5f4ULL, p0);
}
inline bool _IS_INTERIOR_ENTITY_SET_VALID(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x8ef037d92a900e8fULL, p0, p1);
}
} // namespace INTERIOR

namespace INVENTORY {
inline int INVENTORY_GET_CHILDREN_IN_SLOT_COUNT(int p0, Base::Any p1,
                                                int p2) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x60c53abafcc11b47ULL, p0, p1, p2);
}
inline bool INVENTORY_GET_GUID_FROM_ITEMID(int p0, Base::Any p1, int p2, int p3,
                                           Base::Any p4) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe7a37576779202c1ULL, p0, p1, p2,
                                           p3, p4);
}
inline bool INVENTORY_GET_INVENTORY_ITEM(int p0, Base::Any p1, Base::Any p2,
                                         Base::Any p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x3b546f7668ff1710ULL, p0, p1, p2,
                                           p3);
}
inline int _GET_DEFAULT_ITEM_SLOT_INFO(int p0, int p1, int p2) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xa827e8bd9bad4e2cULL, p0, p1, p2);
}
inline Base::Any _GET_ITEM_ROLE_MAX_LEVEL_COUNT(int p0, int p1,
                                                int p2) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xf130826a5222e183ULL, p0, p1,
                                                p2);
}
inline int _GET_ITEM_SLOT_MAX_COUNT(int p0, int p1, int p2) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x1d895ab517f1af41ULL, p0, p1, p2);
}
inline int
_INVENTORY_CREATE_ITEM_COLLECTION_WITH_FILTER(int p0, Base::Any p1,
                                              Base::Any p2) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xc1a5c0029bf076f3ULL, p0, p1, p2);
}
inline int _INVENTORY_EQUIP_ITEM_WITH_GUID(int p0, Base::Any p1, bool p2,
                                           int p3) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x7ad89f2f8cbcee1dULL, p0, p1, p2,
                                          p3);
}
inline Base::Any
_INVENTORY_GET_FULL_INVENTORY_ITEM_DATA(int p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x4fc0409efda5e4e0ULL, p0, p1);
}
inline int _INVENTORY_GET_INVENTORY_ID_FROM_PED(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x5c09919cec2dcb5dULL, p0);
}
inline bool _INVENTORY_GET_INVENTORY_ITEM_CHILD(int p0, Base::Any p1, int p2,
                                                Base::Any p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd4c7c4bb3265b7a0ULL, p0, p1, p2,
                                           p3);
}
inline bool _INVENTORY_GET_INVENTORY_ITEM_COMPATIBLE_SLOTS(int p0, Base::Any p1,
                                                           int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x6f84bbd7653ac349ULL, p0, p1, p2);
}
inline Base::Any
_INVENTORY_GET_INVENTORY_ITEM_COUNT_WITH_GUID(int p0, Base::Any p1,
                                              bool p2) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xfdc7ddee3681f2dcULL, p0, p1,
                                                p2);
}
inline Base::Any
_INVENTORY_GET_INVENTORY_ITEM_COUNT_WITH_ITEMID(int p0, int p1,
                                                bool p2) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x368842118780fa2ULL, p0, p1,
                                                p2);
}
inline bool
_INVENTORY_GET_INVENTORY_ITEM_EQUIPPED_IN_SLOT(int p0, Base::Any p1, int p2,
                                               int p3, Base::Any p4) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x4da0a53541feda8eULL, p0, p1, p2,
                                           p3, p4);
}
inline bool _INVENTORY_GET_INVENTORY_ITEM_FIT_SLOT(int p0, Base::Any p1,
                                                   int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x90507b02466e01e9ULL, p0, p1, p2);
}
inline bool _INVENTORY_GET_ITEM_FROM_COLLECTION_INDEX(int p0, int p1,
                                                      Base::Any p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x2c0326487d05db3cULL, p0, p1, p2);
}
inline bool _INVENTORY_RELEASE_ITEM_COLLECTION(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe6bd179abd5d0cc5ULL, p0);
}
inline int _INVENTORY_SWAP_INVENTORY_ITEM(int p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xe4325ceb0d8ac296ULL, p0, p1);
}
inline bool _INVENTORY_USE_MISSION_INVENTORY(bool p0, Base::Any p1,
                                             Base::Any p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x439300a7595560a9ULL, p0, p1, p2);
}
inline void _SET_ITEM_PROMPT_INFO_REQUEST(Base::Entity p0,
                                          Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xcaf09bec02be2e2bULL, p0, p1);
}
} // namespace INVENTORY

namespace ITEMDATABASE {
inline bool ITEMDATABASE_FILLOUT_ITEM_BY_NAME(int p0, Base::Any p1,
                                              int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x82cbe33bd59ef411ULL, p0, p1, p2);
}
inline bool ITEMDATABASE_FILLOUT_ITEM_EFFECT_ID_INFO(int p0, Base::Any p1,
                                                     int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd802e54030d2c9f2ULL, p0, p1, p2);
}
inline bool ITEMDATABASE_FILLOUT_ITEM_INFO(int p0, Base::Any p1,
                                           int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x4023ec4d016f5443ULL, p0, p1, p2);
}
inline bool ITEMDATABASE_IS_BUYABLE_AWARD_VALID(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xc05bddebb318acdfULL, p0, p1);
}
inline bool _ITEMDATABASE_CAN_EQUIP_ITEM_ON_CATEGORY(int p0, int p1, int p2,
                                                     int p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa88bd51a7a9006d3ULL, p0, p1, p2,
                                           p3);
}
inline int _ITEMDATABASE_CREATE_ITEM_COLLECTION(Base::Any p0, Base::Any p1,
                                                Base::Any p2, Base::Any p3,
                                                Base::Any p4, Base::Any p5,
                                                Base::Any p6, bool p7,
                                                Base::Any p8, int p9,
                                                int p10) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x65186bf78e105866ULL, p0, p1, p2, p3,
                                          p4, p5, p6, p7, p8, p9, p10);
}
inline bool _ITEMDATABASE_DOES_ITEM_HAVE_TAG(int p0, int p1, int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa52a97a900a04a9fULL, p0, p1, p2);
}
inline bool _ITEMDATABASE_FILLOUT_AWARD_ITEM_INFO(int p0, int p1, Base::Any p2,
                                                  int p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x229bb694ede2dffaULL, p0, p1, p2,
                                           p3);
}
inline bool _ITEMDATABASE_FILLOUT_AWARD_UNLOCK_FLAG(int p0, int p1,
                                                    Base::Any p2,
                                                    int p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x35d6bf6472fd66b7ULL, p0, p1, p2,
                                           p3);
}
inline Base::Any _ITEMDATABASE_FILLOUT_BUNDLE_UI_DATA(int p0, Base::Any p1,
                                                      int p2) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xc8d72d9c8b3c4ef6ULL, p0, p1,
                                                p2);
}
inline bool _ITEMDATABASE_FILLOUT_BUY_AWARD_ACQUIRE_COSTS(int p0, Base::Any p1,
                                                          int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x8985f65d4ad1df09ULL, p0, p1, p2);
}
inline bool _ITEMDATABASE_FILLOUT_BUY_AWARD_UI_DATA(int p0, Base::Any p1,
                                                    int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x319e2840072f6107ULL, p0, p1, p2);
}
inline bool _ITEMDATABASE_FILLOUT_ITEM_EFFECT_IDS(int p0, Base::Any p1,
                                                  int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x23aa44196c86419fULL, p0, p1, p2);
}
inline Base::Any _ITEMDATABASE_FILLOUT_UI_DATA(int p0, Base::Any p1,
                                               int p2) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x2398539f4790833dULL, p0, p1,
                                                p2);
}
inline Base::Any _ITEMDATABASE_GET_ACQUIRE_COSTS_COUNT(int p0,
                                                       int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x6d2fbebbfe02252cULL, p0, p1);
}
inline bool _ITEMDATABASE_GET_ACQUIRE_COST(int p0, int p1, Base::Any p2, int p3,
                                           int p4) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x985da88a988d57c3ULL, p0, p1, p2,
                                           p3, p4);
}
inline bool _ITEMDATABASE_GET_AWARD_COST_MODIFIERS(int p0, Base::Any p1,
                                                   int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x5c7b18aa17e2fc87ULL, p0, p1, p2);
}
inline Base::Any _ITEMDATABASE_GET_AWARD_ITEM_COUNT(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x86a6e89ec0556d75ULL, p0, p1);
}
inline Base::Any _ITEMDATABASE_GET_AWARD_UNLOCK_FLAG_COUNT(int p0,
                                                           int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x386c7dc8b7dd631fULL, p0, p1);
}
inline Base::Any _ITEMDATABASE_GET_BUNDLE_ACQUIRE_COSTS_COUNT(int p0,
                                                              int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x96d4162485ca58d5ULL, p0, p1);
}
inline bool _ITEMDATABASE_GET_BUNDLE_ACQUIRE_COST(int p0, int p1, Base::Any p2,
                                                  int p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x40078091c5f49985ULL, p0, p1, p2,
                                           p3);
}
inline int _ITEMDATABASE_GET_BUNDLE_ID(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xf494897576e5ba69ULL, p0, p1);
}
inline int _ITEMDATABASE_GET_BUNDLE_ITEM_COUNT(int p0, Base::Any p1,
                                               int p2) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xfefea206cccd96a4ULL, p0, p1, p2);
}
inline bool _ITEMDATABASE_GET_BUNDLE_ITEM_INFO(int p0, Base::Any p1,
                                               Base::Any p2, int p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xb49974a8a2b75881ULL, p0, p1, p2,
                                           p3);
}
inline bool _ITEMDATABASE_GET_COMPONENT_ITEM(int p0, int p1,
                                             Base::Any p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x8df3d1be78af0965ULL, p0, p1, p2);
}
inline Base::Any _ITEMDATABASE_GET_FITS_SLOT_COUNT(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x403064b9d68f2e29ULL, p0, p1);
}
inline bool _ITEMDATABASE_GET_FITS_SLOT_INFO(int p0, int p1, Base::Any p2,
                                             int p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x9312ad9e88def3ebULL, p0, p1, p2,
                                           p3);
}
inline Base::Any _ITEMDATABASE_GET_HAS_SLOT_COUNT(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xa86288efbb6eaf97ULL, p0, p1);
}
inline bool _ITEMDATABASE_GET_HAS_SLOT_INFO(int p0, int p1, Base::Any p2,
                                            int p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x817c893075642f24ULL, p0, p1, p2,
                                           p3);
}
inline int _ITEMDATABASE_GET_ITEM_PATHSET(int p0, int p1, int p2) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xcee738c70bbad317ULL, p0, p1, p2);
}
inline bool _ITEMDATABASE_GET_ITEM_PRICE_MODIFIERS(int p0, Base::Any p1,
                                                   int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x8654f3b7b14c8554ULL, p0, p1, p2);
}
inline bool _ITEMDATABASE_GET_PRIORITY_ACCESS_AWARD(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xb3f7481910dab0e5ULL, p0, p1);
}
inline bool _ITEMDATABASE_IS_BUNDLE_VALID(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x916359d1bcf77ed5ULL, p0, p1);
}
inline bool _ITEMDATABASE_IS_INTRINSIC_ITEM(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x5f9c66a1cc80771cULL, p0, p1);
}
inline bool _ITEMDATABASE_IS_KEY_VALID(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x77ccc02e92a2ae4eULL, p0, p1);
}
inline Base::Any
_ITEMDATABASE_LOCALIZATION_GET_NUM_LABEL_TYPES(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x76efb79531395be1ULL, p0, p1);
}
inline Base::Any _ITEMDATABASE_LOCALIZATION_GET_NUM_VALUES(int p0, int p1,
                                                           int p2) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x5ec11515b677a27dULL, p0, p1,
                                                p2);
}
inline int _ITEMDATABASE_LOCALIZATION_GET_TYPE(int p0, int p1,
                                               int p2) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x2ff8c2b53540a2beULL, p0, p1, p2);
}
inline int _ITEMDATABASE_LOCALIZATION_GET_VALUE(int p0, int p1, int p2,
                                                int p3) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x23129158651a9ef0ULL, p0, p1, p2,
                                          p3);
}
inline bool _ITEMDATABASE_RELEASE_ITEM_COLLECTION(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x56cc52134484912ULL, p0);
}
} // namespace ITEMDATABASE

namespace ITEMSETS {
inline int CREATE_ITEMSET(bool p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xccdff9a55e50e9f7ULL, p0);
}
inline void DESTROY_ITEMSET(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xefab646d8ed43960ULL, p0);
}
inline int GET_INDEXED_ITEM_IN_ITEMSET(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xf05489edd8a5d1d3ULL, p0, p1);
}
inline int GET_ITEMSET_SIZE(int p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x539fe756aa0d1c8aULL, p0);
}
inline bool IS_ITEMSET_VALID(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xac10a3892cf89a2eULL, p0);
}
inline void REMOVE_FROM_ITEMSET(int p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4bd623db3a455bcdULL, p0, p1);
}
inline void _CLEAR_ITEMSET(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf6411eb9df5b40f1ULL, p0);
}
} // namespace ITEMSETS

namespace LAW {
inline bool ARE_WITNESSES_ACTIVE(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd7790b74961e7e88ULL, p0);
}
inline int GET_WANTED_SCORE(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xb7e09b7422a029feULL, p0);
}
inline bool IS_LAW_INCIDENT_ACTIVE(Base::Entity p0, int p1, int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xea75345552bfe39cULL, p0, p1, p2);
}
inline int NUM_CRIMES_SUPPRESSED(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x6e0b837f3f717fb3ULL, p0, p1);
}
inline void SUPPRESS_CRIME_THIS_FRAME(Base::Entity p0, int p1, int p2, int p3,
                                      int p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2a828c7687ae881bULL, p0, p1, p2, p3, p4);
}
inline void _ARE_ANY_LAW_PEDS_INVESTIGATING(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd8fbd72a131c3cb4ULL, p0, p1);
}
inline bool _ARE_LAW_PEDS_ENABLED_FOR_TRAIN(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x9ca6b8e35dd3b90eULL, p0);
}
inline bool _CREATE_GUARD_ZONE_FOR_ENTITY(int p0, Base::Entity p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x9db8a12cf2b48817ULL, p0, p1);
}
inline int _CREATE_LAW_DISPATCH_RESPONSE_FOR_COORDS(Base::Entity p0,
                                                    Base::Vector3 p1, int p2,
                                                    int p3, int p4, int p5,
                                                    int p6) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x5b81b0768a340df4ULL, p0, p1, p2, p3,
                                          p4, p5, p6);
}
inline void _ENABLE_DISPATCH_LAW_2(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb59b3dec8efbb72bULL, p0, p1);
}
inline int _FORCE_LAW_ON_LOCAL_PLAYER_IMMEDIATELY(Base::Entity p0, int p1,
                                                  int p2) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x3c94a39b6a9aef07ULL, p0, p1, p2);
}
inline int _GET_CRIME_DISPATCH_TYPE_FOR_PLAYER(Base::Entity p0, int p1,
                                               int p2) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xebe3619beb718537ULL, p0, p1, p2);
}
inline float _GET_TIME_SINCE_LAST_SEEN_BY_LAW(Base::Entity p0, int p1,
                                              int p2) noexcept {
  return Base::NativeInvoker::Invoke<float>(0xe206f7aa8e825dd7ULL, p0, p1, p2);
}
inline bool _HAS_PLAYER_BEEN_FOUND_BY_LAW_ACTIVE_SEARCH(Base::Entity p0, int p1,
                                                        int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xad75fd1766ba5c1dULL, p0, p1, p2);
}
inline bool _IS_GUARD_PED_INVESTIGATING(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xc0b8505228bc3bd6ULL, p0, p1);
}
inline void _REPORT_CRIME(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf787567009fc7988ULL, p0);
}
inline void _SET_CUSTOM_LAW_DISPATCH_RESPONSE(Base::Entity p0, int p1,
                                              int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x668d3d67ff63065dULL, p0, p1, p2);
}
inline void _SET_PED_LAW_BEHAVIOUR(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe8bd0b87e6522a1ULL, p0, p1);
}
} // namespace LAW

namespace LOCALIZATION {
inline Base::Any GET_CURRENT_LANGUAGE() noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x397ca033246e825aULL);
}
} // namespace LOCALIZATION

namespace MAP {
inline int BLIP_ADD_FOR_COORDS(int p0, Base::Vector3 p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x9692ffdaab262acULL, p0, p1);
}
inline int BLIP_ADD_FOR_ENTITY(int p0, Base::Entity p1, int p2, int p3,
                               Base::Entity p4, int p5) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x2591839edc08b3d0ULL, p0, p1, p2, p3,
                                          p4, p5);
}
inline bool BLIP_ADD_MODIFIER(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x40e921d099d2c9b5ULL, p0, p1);
}
inline bool BLIP_REMOVE_MODIFIER(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xc2873e904fa62842ULL, p0, p1);
}
inline bool DOES_BLIP_EXIST(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xbf7f4c4e327d05e8ULL, p0);
}
inline Base::Vector3 GET_BLIP_COORDS(int p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0x684259fcdfe3ce68ULL, p0);
}
inline int GET_BLIP_FROM_ENTITY(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x4292902f92d3be57ULL, p0, p1);
}
inline bool IS_WAYPOINT_ACTIVE() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x3954a11bdfd4e440ULL);
}
inline void REMOVE_BLIP(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb8555ab50d3c3625ULL, p0);
}
inline void RESET_MINIMAP_FOW(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9388a28d14c34cc7ULL, p0);
}
inline bool SET_BLIP_COORDS(int p0, Base::Vector3 p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x1dc2b631b0098b0aULL, p0, p1);
}
inline void SET_BLIP_NAME_TO_PLAYER_NAME(int p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe43d4ba6f6c22a5cULL, p0, p1);
}
inline void SET_BLIP_SPRITE(int p0, int p1, bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf812ada38b08b2cdULL, p0, p1, p2);
}
inline void SET_MINIMAP_FOW_REVEAL_COORDINATE(Base::Vector3 p0,
                                              int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa99134918ccb7bfdULL, p0, p1);
}
inline void SET_WAYPOINT_OFF() noexcept {
  Base::NativeInvoker::Invoke<void>(0xfdf2cbc60573be17ULL);
}
inline void UNLOCK_MINIMAP_ANGLE() noexcept {
  Base::NativeInvoker::Invoke<void>(0xe8643d5fac8c2171ULL);
}
inline void _ADD_PROP_TO_MINIMAP(Base::Any p0, float p1, float p2, int p3,
                                 int p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x57744004ec6defa2ULL, p0, p1, p2, p3, p4);
}
inline int _BLIP_ADD_FOR_STYLE(int p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x3d69d139c1a6c206ULL, p0);
}
inline int _BLIP_ADD_FOR_VOLUME(int p0, int p1, bool p2) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x5cbbc18f5910f3abULL, p0, p1, p2);
}
inline bool _BLIP_ADD_STYLE(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x665c250f429d2678ULL, p0, p1);
}
inline bool _BLIP_SET_STYLE(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x67b53d6e12269b48ULL, p0, p1);
}
inline bool _CLEAR_BLIP(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd1e674fefe46d735ULL, p0);
}
inline void _CLEAR_PAUSEMAP_COORDS() noexcept {
  Base::NativeInvoker::Invoke<void>(0xbfd357d58360b320ULL);
}
inline Base::Vector3 _GET_WAYPOINT_COORDS() noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0x3c0878c4d64cf2f8ULL);
}
inline bool _IS_BLIP_ATTACHED_TO_ANY_ENTITY(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x7072a1e116098987ULL, p0);
}
inline void _REMOVE_PROP_FROM_MINIMAP(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5dd14c111fa80156ULL, p0);
}
inline void _SET_MINIMAP_FOW_SHOULD_UPDATE(bool p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x815ac2c9cd55ef4ULL, p0, p1);
}
inline void _SET_MINIMAP_ZONE(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x439336ff59a81362ULL, p0);
}
inline void _SET_PAUSEMAP_COORDS_WITH_RADIUS(Base::Vector3 p0, float p1,
                                             bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb8d738a41f77b3e7ULL, p0, p1, p2);
}
inline void _TRIGGER_SONAR_BLIP_ON_ENTITY(Base::Any p0, Base::Entity p1,
                                          Base::Any p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5a3b2836f385dd76ULL, p0, p1, p2);
}
} // namespace MAP

namespace MISC {
inline void CLEAR_AREA(Base::Vector3 p0, float p1, Base::Any p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x15882a4ec477d569ULL, p0, p1, p2);
}
inline void CLEAR_OVERRIDE_WEATHER() noexcept {
  Base::NativeInvoker::Invoke<void>(0x9001c33c7f5c670eULL);
}
inline void CLEAR_WEATHER_TYPE_PERSIST() noexcept {
  Base::NativeInvoker::Invoke<void>(0xece1b51627a201a3ULL);
}
inline void DELETE_INCIDENT(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9551f511a302f0f2ULL, p0);
}
inline void FIRE_SINGLE_BULLET(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x95d5986334365de0ULL, p0);
}
inline void FORCE_LIGHTNING_FLASH() noexcept {
  Base::NativeInvoker::Invoke<void>(0xaef05f7fc9624a4dULL);
}
inline float GET_ANGLE_BETWEEN_2D_VECTORS(float p0, float p1, float p2,
                                          float p3) noexcept {
  return Base::NativeInvoker::Invoke<float>(0x79f684442f201e3bULL, p0, p1, p2,
                                            p3);
}
inline Base::Vector3 GET_CLOSEST_POINT_ON_LINE(Base::Vector3 p0,
                                               Base::Vector3 p1,
                                               Base::Vector3 p2,
                                               int p3) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0x65313a107c5339a2ULL, p0,
                                                    p1, p2, p3);
}
inline bool GET_COORDS_OF_PROJECTILE_TYPE_WITHIN_DISTANCE(Base::Entity p0,
                                                          int p1, float p2,
                                                          Base::Any p3, int p4,
                                                          int p5) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x97efad2028c369f5ULL, p0, p1, p2,
                                           p3, p4, p5);
}
inline void GET_CURR_WEATHER_STATE(Base::Any p0, Base::Any p1,
                                   Base::Any p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xcbd0eb0df539864dULL, p0, p1, p2);
}
inline int GET_FRAME_COUNT() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x30eff3e882056a7ULL);
}
inline float GET_FRAME_TIME() noexcept {
  return Base::NativeInvoker::Invoke<float>(0xeb31c3c7a18dfdd6ULL);
}
inline int GET_GAME_TIMER() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x582c0998b0981713ULL);
}
inline bool GET_GROUND_Z_AND_NORMAL_FOR_3D_COORD(Base::Vector3 p0, Base::Any p1,
                                                 Base::Any p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x9ce61954d5d63565ULL, p0, p1, p2);
}
inline float GET_HEADING_FROM_VECTOR_2D(float p0, float p1) noexcept {
  return Base::NativeInvoker::Invoke<float>(0x6d8e39dc72adfd0ULL, p0, p1);
}
inline bool GET_LINE_PLANE_INTERSECTION(Base::Vector3 p0, Base::Entity p1,
                                        Base::Entity p2, Base::Entity p3,
                                        Base::Any p4) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x3bd7da745495fb31ULL, p0, p1, p2,
                                           p3, p4);
}
inline void GET_MODEL_DIMENSIONS(Base::Any p0, Base::Any p1,
                                 Base::Any p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2fab58182347222aULL, p0, p1, p2);
}
inline float GET_RAIN_LEVEL() noexcept {
  return Base::NativeInvoker::Invoke<float>(0x3ecfddb46ce4a0b3ULL);
}
inline Base::Any GET_REAL_WORLD_TIME() noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x7f4740fdd1fc90fbULL);
}
inline float GET_SCRIPT_TIME_WITHIN_FRAME_IN_MICROSECONDS() noexcept {
  return Base::NativeInvoker::Invoke<float>(0x3a7999839cde6897ULL);
}
inline float GET_SNOW_LEVEL() noexcept {
  return Base::NativeInvoker::Invoke<float>(0xbe41e8f6e1a28d8fULL);
}
inline float GET_SYSTEM_TIME_STEP() noexcept {
  return Base::NativeInvoker::Invoke<float>(0x51c501e3c0ce8d01ULL);
}
inline int GET_SYSTEM_TIME() noexcept {
  return Base::NativeInvoker::Invoke<int>(0xe81ca5834180ddabULL);
}
inline float GET_WIND_SPEED() noexcept {
  return Base::NativeInvoker::Invoke<float>(0xfbeeaf5b004818b1ULL);
}
inline bool HAS_BULLET_IMPACTED_IN_AREA(Base::Vector3 p0, float p1, bool p2,
                                        bool p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x30bee7eb3eac1a43ULL, p0, p1, p2,
                                           p3);
}
inline bool IS_BULLET_IN_AREA(Base::Vector3 p0, float p1, bool p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x788d286139ad02cfULL, p0, p1, p2);
}
inline bool IS_INCIDENT_VALID(int p0, bool p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x2beddb95c60d4e45ULL, p0, p1);
}
inline bool IS_POSITION_OCCUPIED(Base::Vector3 p0, float p1, bool p2, bool p3,
                                 int p4, bool p5, int p6, Base::Vector3 p7,
                                 int p8) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xbc7cefea7da35c12ULL, p0, p1, p2,
                                           p3, p4, p5, p6, p7, p8);
}
inline bool IS_PROJECTILE_IN_AREA(Base::Vector3 p0, Base::Entity p1,
                                  bool p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x20376befa4ff9e1ULL, p0, p1, p2);
}
inline bool IS_PROJECTILE_TYPE_IN_AREA(Base::Vector3 p0, Base::Entity p1,
                                       int p2, bool p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x1ebdca38fb69a046ULL, p0, p1, p2,
                                           p3);
}
inline bool IS_PROJECTILE_TYPE_WITHIN_DISTANCE(Base::Vector3 p0, int p1,
                                               float p2, bool p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x26129b3b0ae36455ULL, p0, p1, p2,
                                           p3);
}
inline void NETWORK_SET_SCRIPT_IS_SAFE_FOR_NETWORK_GAME() noexcept {
  Base::NativeInvoker::Invoke<void>(0x7a229effc2f1539cULL);
}
inline void REMOVE_DISPATCH_SPAWN_BLOCKING_AREA(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x797223a4b608ae09ULL, p0);
}
inline void SET_CURR_WEATHER_STATE(int p0, int p1, float p2, bool p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5e2192a205c1c357ULL, p0, p1, p2, p3);
}
inline void SET_GAME_PAUSED(bool p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd74e21b50513f772ULL, p0);
}
inline void SET_RAIN(float p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd97cf029e6c203faULL, p0);
}
inline void SET_RANDOM_WEATHER_TYPE(bool p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x1354c38d91a58041ULL, p0, p1);
}
inline void SET_THIS_SCRIPT_CAN_BE_PAUSED(bool p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x860915e7cdeac891ULL, p0);
}
inline void SET_TIME_SCALE(float p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xaf7ab7a9697d509fULL, p0);
}
inline void SET_WEATHER_TYPE(int p0, bool p1, bool p2, bool p3, float p4,
                             int p5, bool p6) noexcept {
  Base::NativeInvoker::Invoke<void>(0x1f6a4a5a6e8b0e5ULL, p0, p1, p2, p3, p4,
                                    p5, p6);
}
inline void SET_WIND_SPEED(float p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x23fb56602ff3d27dULL, p0);
}
inline void SHOOT_SINGLE_BULLET_BETWEEN_COORDS_IGNORE_ENTITY_NEW(
    Base::Vector3 p0, Base::Vector3 p1, int p2, bool p3, int p4,
    Base::Vector3 p5, int p6, float p7, Base::Vector3 p8, int p9, int p10,
    int p11, Base::Vector3 p12) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8bf8f9b5401a8a91ULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8, p9, p10, p11, p12);
}
inline void SHOOT_SINGLE_BULLET_BETWEEN_COORDS_IGNORE_ENTITY(
    Base::Vector3 p0, Base::Vector3 p1, int p2, bool p3, int p4,
    Base::Vector3 p5, int p6, float p7, int p8, Base::Vector3 p9,
    Base::Vector3 p10) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf485d0741c588bd1ULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8, p9, p10);
}
inline void SHOOT_SINGLE_BULLET_BETWEEN_COORDS(Base::Vector3 p0,
                                               Base::Vector3 p1, int p2,
                                               bool p3, int p4,
                                               Base::Vector3 p5, int p6,
                                               float p7, int p8) noexcept {
  Base::NativeInvoker::Invoke<void>(0x389f90d37989ab34ULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8);
}
inline int _ADD_DISPATCH_SPAWN_BLOCKING_AREA(int p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xf7bdebd95d2a5d9dULL, p0);
}
inline void _CLEAR_VOLUME_AREA(int p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc681a377d032ad75ULL, p0, p1);
}
inline bool _DOES_ITEM_HAVE_VALID_BASE(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x36387e8742391c9bULL, p0);
}
inline void _FORCE_LIGHTNING_FLASH_AT_COORDS(Base::Vector3 p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2e86a683986bcac8ULL, p0);
}
inline Base::Entity _GET_ENTITY_FROM_ITEM(int p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Entity>(0x2b1050f111fb3f50ULL, p0);
}
inline void _GET_FORCED_WEATHER(Base::Any p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa2c87b322a9f541ULL, p0, p1);
}
inline int _GET_GAME_TIMER_NON_SCALED_CLIPPED() noexcept {
  return Base::NativeInvoker::Invoke<int>(0xdefc528db7c473abULL);
}
inline bool _GET_GROUND_Z_AND_MATERIAL_FOR_3D_COORD(Base::Vector3 p0, int p1,
                                                    int p2, Base::Any p3,
                                                    Base::Vector3 p4) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x4f7197441a49c1ULL, p0, p1, p2, p3,
                                           p4);
}
inline Base::Any _GET_ITEM_TYPE(int p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x87206aac2372d00bULL, p0);
}
inline int _GET_NEXT_WEATHER_TYPE_HASH_NAME() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x9d5557caefde2c9ULL);
}
inline int _GET_NUMBER_OF_BULLETS_IMPACTED_ENTITY(Base::Entity p0, bool p1,
                                                  bool p2) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x5b021ae768fcc610ULL, p0, p1, p2);
}
inline Base::Object _GET_OBJECT_FROM_INDEXED_ITEM(int p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Object>(0xafe31a23e7fecc6dULL, p0);
}
inline Base::Ped _GET_PED_FROM_INDEXED_ITEM(int p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0xbf98232bc004eaacULL, p0);
}
inline int _GET_PREV_WEATHER_TYPE_HASH_NAME() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x4358cd16b414bd51ULL);
}
inline int _GET_STATUS_OF_SAVEGAME_OPERATION(int p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x86ac7eae4f9a5d4ULL, p0);
}
inline Base::Vehicle _GET_VEHICLE_FROM_INDEXED_ITEM(int p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vehicle>(0xe8c8e64c1a873751ULL, p0);
}
inline bool _QUEUE_SAVEGAME_OPERATION(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x25b9a814d864f969ULL, p0);
}
inline void _SET_WEATHER_TYPE_FROZEN(bool p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x247eeb5028b53208ULL, p0);
}
inline bool _SHOULD_USE_24_HOUR_CLOCK() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xcba0bb22fe8830dfULL);
}
inline bool _SHOULD_USE_METRIC_MEASUREMENTS_2() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x45adeef5a743238aULL);
}
inline bool _SHOULD_USE_METRIC_TEMPERATURE() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x8a4554b000b550cdULL);
}
inline bool _SHOULD_USE_METRIC_WEIGHT() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x1247a15d70dbea80ULL);
}
} // namespace MISC

namespace NETWORK {
inline int GET_NETWORK_TIME_ACCURATE() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x6dff16076fdc044ULL);
}
inline int GET_NETWORK_TIME() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x605594b785ab7801ULL);
}
inline int GET_TIME_DIFFERENCE(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xe2b9000f5d3903fcULL, p0, p1);
}
inline bool NETWORK_ARE_HANDLES_THE_SAME(Base::Any p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x1eef0de8a8245fb6ULL, p0, p1);
}
inline Base::Any NETWORK_CAN_BAIL() noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x7b86339ea7f31bbcULL);
}
inline Base::Any NETWORK_CHECK_ACCESS_AND_ALERT_IF_FAIL() noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x8b21e109d57eed56ULL);
}
inline Base::Any NETWORK_GET_ENTITY_IS_NETWORKED(Base::Any p0,
                                                 Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xb8623387387d86a6ULL, p0, p1);
}
inline void NETWORK_GET_LOCAL_HANDLE(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x94993271179fae87ULL, p0);
}
inline Base::Any NETWORK_GET_PLAYER_FROM_GAMER_HANDLE(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xa5f5b6231a09763ULL, p0);
}
inline bool NETWORK_GET_PLAYER_INDEX_FROM_PED(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xda9efd8793f1d1feULL, p0);
}
inline Base::Any NETWORK_GET_THIS_SCRIPT_IS_NETWORK_SCRIPT() noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x9616aca1d6ef9966ULL);
}
inline void NETWORK_HANDLE_FROM_FRIEND(Base::Any p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x281e882d2ba347e8ULL, p0, p1);
}
inline void NETWORK_HANDLE_FROM_MEMBER_ID(Base::Any p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x29e1a3b35f02de41ULL, p0, p1);
}
inline void NETWORK_HANDLE_FROM_PLAYER(Base::Any p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x938c494cc7714d47ULL, p0, p1);
}
inline void NETWORK_HANDLE_FROM_USER_ID(Base::Any p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x78513a3232ae227ULL, p0, p1);
}
inline int NETWORK_HASH_FROM_GAMER_HANDLE(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x30d35713a7a8a53cULL, p0);
}
inline bool NETWORK_HAS_AGE_RESTRICTIONS() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x766b9df8ecac0781ULL);
}
inline Base::Any NETWORK_HAS_CONTROL_OF_NETWORK_ID(Base::Any p0,
                                                   Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x1fdeae79b2c9f8f0ULL, p0, p1);
}
inline bool NETWORK_IS_HANDLE_VALID(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xf571becc908646c4ULL, p0);
}
inline Base::Any NETWORK_IS_HOST_OF_THIS_SCRIPT() noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x19f9e54a7c32665eULL);
}
inline bool NETWORK_IS_PLAYER_ACTIVE(bool p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x968c1eca47202cf2ULL, p0);
}
inline bool NETWORK_IS_PLAYER_A_PARTICIPANT(bool p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x4834287bc35a7093ULL, p0);
}
inline bool NETWORK_IS_PLAYER_INDEX_VALID(bool p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa1256e98daa5a109ULL, p0);
}
inline void NETWORK_REQUEST_CONTROL_OF_NETWORK_ID(Base::Any p0,
                                                  Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd050042f598f4c99ULL, p0, p1);
}
inline void NETWORK_RESURRECT_LOCAL_PLAYER(Base::Entity p0, float p1, int p2,
                                           Base::Any p3, Base::Entity p4,
                                           bool p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0x557c530415dc3b61ULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline void NETWORK_SET_SCRIPT_READY_FOR_EVENTS(bool p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc7a904df8538adefULL, p0);
}
inline void NETWORK_SPAWN_CONFIG_SET_FLAGS(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xdabc8a2006b5f2a4ULL, p0);
}
inline void NETWORK_SPAWN_CONFIG_SET_GROUND_TO_ROOT_OFFSET(float p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x951d0cba6a88866ULL, p0);
}
inline void NETWORK_SPAWN_CONFIG_SET_TUNING_FLOAT(int p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x84673f72f9f7cd90ULL, p0, p1);
}
inline bool NETWORK_TRY_ACCESS_TUNABLE_BOOL_HASH(int p0, int p1,
                                                 bool p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x5662b4d94d52a2d6ULL, p0, p1, p2);
}
inline int NETWORK_TRY_ACCESS_TUNABLE_INT_HASH(int p0, int p1,
                                               int p2) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xc98e688b5da1ff94ULL, p0, p1, p2);
}
inline void NETWORK_UNREGISTER_NETWORKED_ENTITY(Base::Any p0,
                                                Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x446fc7298c97197cULL, p0, p1);
}
inline void REMOVE_ALL_STICKY_BOMBS_FROM_ENTITY(Base::Any p0,
                                                Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x47d536f28eaeca0bULL, p0, p1);
}
inline void SET_NETWORK_ID_EXISTS_ON_ALL_MACHINES(Base::Any p0, Base::Any p1,
                                                  Base::Any p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x77059c371fa17e57ULL, p0, p1, p2);
}
inline Base::Any
_NETWORK_GET_PLAYER_OWNER_OF_NETWORK_ID(Base::Any p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xbc36a7c1593f878bULL, p0, p1);
}
inline void _NETWORK_RESURRECT_LOCAL_PLAYER_2(
    Base::Any p0, Base::Any p1, Base::Any p2, Base::Any p3, Base::Any p4,
    Base::Any p5, Base::Any p6, Base::Any p7, Base::Any p8, Base::Any p9,
    Base::Any p10, Base::Any p11) noexcept {
  Base::NativeInvoker::Invoke<void>(0x38a1a230beab4827ULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8, p9, p10, p11);
}
inline void _NETWORK_SPAWN_CONFIG_SET_LEVEL_WATER_DEPTH(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6eefbf06423398e4ULL, p0);
}
} // namespace NETWORK

namespace OBJECT {
inline void BLOCK_PICKUP_FROM_PLAYER_COLLECTION(Base::Object p0,
                                                bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8f449242470af9dfULL, p0, p1);
}
inline void BREAK_ALL_OBJECT_FRAGMENT_BONES(Base::Object p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xbe5aa4907b9d41dcULL, p0);
}
inline Base::Entity CREATE_PICKUP(int p0, Base::Entity p1, int p2, int p3,
                                  int p4, Base::Any p5, int p6, float p7,
                                  Base::Entity p8, int p9) noexcept {
  return Base::NativeInvoker::Invoke<Base::Entity>(
      0xc22a05a7045f73afULL, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}
inline void DELETE_OBJECT(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x78dd3d9c6ce6ebd9ULL, p0);
}
inline bool DOES_OBJECT_OF_TYPE_EXIST_AT_COORDS(Base::Object p0, float p1,
                                                Base::Any p2,
                                                bool p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xbe8dec0405b71d0ULL, p0, p1, p2,
                                           p3);
}
inline bool DOES_PICKUP_EXIST(Base::Object p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x52bf8b2e503e358aULL, p0);
}
inline bool DOES_PICKUP_OBJECT_EXIST(Base::Object p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x825515c26104924ULL, p0);
}
inline bool DOOR_SYSTEM_GET_IS_PHYSICS_LOADED(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x3f702cb2068322bULL, p0);
}
inline void FIX_OBJECT_FRAGMENT(Base::Object p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb83742ea063e97ecULL, p0);
}
inline Base::Object GET_CLOSEST_OBJECT_OF_TYPE(Base::Vector3 p0, float p1,
                                               Base::Any p2, Base::Any p3,
                                               bool p4, Base::Any p5) noexcept {
  return Base::NativeInvoker::Invoke<Base::Object>(0xb6c9bc961ebc05ddULL, p0,
                                                   p1, p2, p3, p4, p5);
}
inline float GET_OBJECT_FRAGMENT_DAMAGE_HEALTH(Base::Object p0, bool p1,
                                               bool p2) noexcept {
  return Base::NativeInvoker::Invoke<float>(0x6472fa69490402f8ULL, p0, p1, p2);
}
inline Base::Vector3
GET_OFFSET_FROM_COORD_AND_HEADING_IN_WORLD_COORDS(Base::Object p0, float p1,
                                                  Base::Vector3 p2) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0x1fca5ecce9c1dad2ULL, p0,
                                                    p1, p2);
}
inline Base::Object GET_PICKUP_OBJECT(Base::Object p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Object>(0x9cf4da51af6643aaULL, p0);
}
inline bool HAS_OBJECT_BEEN_BROKEN(Base::Object p0, bool p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xb633bc1d754048f3ULL, p0, p1);
}
inline bool IS_DOOR_CLOSED(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xeeba5eb63ace1175ULL, p0);
}
inline bool IS_POINT_IN_ANGLED_AREA(Base::Vector3 p0, Base::Vector3 p1,
                                    Base::Vector3 p2, float p3, int p4,
                                    int p5) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x77c1b37ed58f4517ULL, p0, p1, p2,
                                           p3, p4, p5);
}
inline void ONLY_CLEAN_UP_OBJECT_WHEN_OUT_OF_RANGE(Base::Object p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe606d855241b7f6ULL, p0);
}
inline bool PLACE_OBJECT_ON_GROUND_PROPERLY(Base::Object p0, bool p1,
                                            bool p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x11df055ca757af15ULL, p0, p1, p2);
}
inline void PREVENT_COLLECTION_OF_PORTABLE_PICKUP(Base::Object p0, bool p1,
                                                  bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x91d6bfdc6d5104a0ULL, p0, p1, p2);
}
inline void REMOVE_PICKUP(Base::Object p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5132d54dcd772753ULL, p0);
}
inline void
SET_ACTIVATE_OBJECT_PHYSICS_AS_SOON_AS_IT_IS_UNFROZEN(Base::Object p0,
                                                      bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x106f150abf9ec807ULL, p0, p1);
}
inline void SET_CUTSCENES_WEAPON_FLASHLIGHT_ON_THIS_FRAME(Base::Object p0,
                                                          bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe5a04550431a6ac8ULL, p0, p1);
}
inline void SET_FORCE_OBJECT_THIS_FRAME(Base::Object p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x791b61620ac7f7e6ULL, p0, p1);
}
inline void SET_OBJECT_ALLOW_LOW_LOD_BUOYANCY(Base::Object p0,
                                              bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x34c22e2db27629f8ULL, p0, p1);
}
inline void SET_OBJECT_FORCE_VEHICLES_TO_AVOID(Base::Object p0,
                                               bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x309b4c55880cc0d3ULL, p0, p1);
}
inline void SET_OBJECT_PHYSICS_PARAMS(Base::Object p0, float p1, float p2,
                                      Base::Entity p3, Base::Entity p4,
                                      float p5, float p6, float p7) noexcept {
  Base::NativeInvoker::Invoke<void>(0x218206f00920916fULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7);
}
inline void
SET_OBJECT_TAKES_DAMAGE_FROM_COLLIDING_WITH_BUILDINGS(Base::Object p0,
                                                      bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xaaef5a2d1490e564ULL, p0, p1);
}
inline void SET_OBJECT_TARGETTABLE(Base::Object p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf0a5027e758c6e96ULL, p0, p1);
}
inline void SET_OBJECT_TINT_INDEX(Base::Object p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xacdb2fcc68e25ffaULL, p0, p1);
}
inline void SET_PICKUP_NOT_LOOTABLE(Base::Object p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xde5f3c56d17809fULL, p0, p1);
}
inline void _DAMAGE_OBJECT_FRAGMENT_BY_INDEX(Base::Object p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x406466f555530cc3ULL, p0, p1);
}
inline bool _DOOR_SYSTEM_CHECK_ACTION_FLAG(Base::Any p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x4f3fc8d791d557f4ULL, p0, p1);
}
inline void _DOOR_SYSTEM_CLEAR_FORCED_OPEN_PLAYER(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x14f139baadcf40cbULL, p0);
}
inline void _SET_OBJECT_BREAK_SCALE(Base::Object p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe809a77600466002ULL, p0, p1);
}
inline void _SET_OBJECT_BURN_LEVEL(Base::Object p0, float p1,
                                   bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2324453ad86839ccULL, p0, p1, p2);
}
inline void _SET_OBJECT_INTERACTION_PRESET(Base::Object p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x10c80883550d433ULL, p0, p1);
}
inline void _SET_OBJECT_KICKABLE(Base::Object p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2b67d96048fe825bULL, p0, p1);
}
inline void _SET_OBJECT_TARGETTABLE_FOCUS(Base::Object p0, bool p1,
                                          bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb8e55f715dd8ed17ULL, p0, p1, p2);
}
} // namespace OBJECT

namespace PAD {
inline void DISABLE_ALL_CONTROL_ACTIONS(int control) noexcept {
  Base::NativeInvoker::Invoke<void>(0xef835089d65467a5ULL, control);
}
inline void DISABLE_CONTROL_ACTION(int p0, int p1, bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf863094301664992ULL, p0, p1, p2);
}
inline void ENABLE_CONTROL_ACTION(int p0, int p1, Base::Any p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa29b3eaacaeddfdaULL, p0, p1, p2);
}
inline int GET_CONTROL_HOW_LONG_AGO(int p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x6d512745282dd0aaULL, p0);
}
inline float GET_CONTROL_NORMAL(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<float>(0xacd84a9c13c36472ULL, p0, p1);
}
inline float GET_CONTROL_UNBOUND_NORMAL(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<float>(0x13adf63aa47b2f63ULL, p0, p1);
}
inline Base::Any GET_CONTROL_VALUE(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x9792d3d826a18617ULL, p0, p1);
}
inline bool IS_CONTROL_JUST_PRESSED(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe224b6d0a7fbe8efULL, p0, p1);
}
inline bool IS_CONTROL_JUST_RELEASED(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x62c7be19af06bfdaULL, p0, p1);
}
inline bool IS_CONTROL_PRESSED(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x6a8da5b50c5de432ULL, p0, p1);
}
inline bool IS_CONTROL_RELEASED(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xc7788229b711c18ULL, p0, p1);
}
inline bool IS_LOOK_INVERTED() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xed7ffef28849edacULL);
}
inline Base::Any IS_USING_KEYBOARD_AND_MOUSE(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xd81d48e75a8e2b98ULL, p0);
}
inline void SET_CONTROL_SHAKE(int p0, int p1, int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xeca72f2ab74c7793ULL, p0, p1, p2);
}
inline bool SET_CONTROL_VALUE_NEXT_FRAME(int p0, int p1, float p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x45c4fa1175da798ULL, p0, p1, p2);
}
inline void SET_INPUT_EXCLUSIVE(int p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x11d6124e121b891aULL, p0, p1);
}
inline void STOP_CONTROL_SHAKE(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa1732372c73e95cfULL, p0);
}
} // namespace PAD

namespace PATH {
inline int ADD_NAVMESH_BLOCKING_OBJECT(Base::Vector3 p0, Base::Entity p1,
                                       float p2, Base::Any p3,
                                       int p4) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x91afd0a5032a371fULL, p0, p1, p2, p3,
                                          p4);
}
inline bool ARE_ALL_NAVMESH_REGIONS_LOADED() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe6b5c5157bea26a4ULL);
}
inline bool DOES_NAVMESH_BLOCKING_OBJECT_EXIST(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xb4ecdc66f1514f24ULL, p0);
}
inline float GET_APPROX_FLOOR_FOR_POINT(float p0, float p1) noexcept {
  return Base::NativeInvoker::Invoke<float>(0xb0d1ae7acc9aee5cULL, p0, p1);
}
inline float GET_APPROX_HEIGHT_FOR_POINT(float p0, float p1) noexcept {
  return Base::NativeInvoker::Invoke<float>(0x12754704d63db404ULL, p0, p1);
}
inline bool GET_CLOSEST_ROAD(Base::Vector3 p0, Base::Any p1, Base::Any p2,
                             Base::Any p3, Base::Any p4, Base::Any p5,
                             Base::Entity p6, Base::Any p7) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x5a8f016decd0ad44ULL, p0, p1, p2,
                                           p3, p4, p5, p6, p7);
}
inline bool GET_CLOSEST_VEHICLE_NODE_WITH_HEADING(Base::Vector3 p0,
                                                  Base::Any p1, Base::Any p2,
                                                  int p3, Base::Any p4,
                                                  Base::Any p5) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x34dbccabdc3002b3ULL, p0, p1, p2,
                                           p3, p4, p5);
}
inline bool GET_GPS_BLIP_ROUTE_FOUND() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x41605ff979625534ULL);
}
inline int GET_GPS_BLIP_ROUTE_LENGTH() noexcept {
  return Base::NativeInvoker::Invoke<int>(0xa37557a444ba3c3ULL);
}
inline bool GET_NTH_CLOSEST_VEHICLE_NODE_FAVOUR_DIRECTION(Base::Vector3 p0,
                                                          Base::Entity p1,
                                                          int p2, Base::Any p3,
                                                          Base::Entity p4,
                                                          int p5) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x9f9d0eb5d053dca5ULL, p0, p1, p2,
                                           p3, p4, p5);
}
inline int GET_NTH_CLOSEST_VEHICLE_NODE_ID_WITH_HEADING(Base::Vector3 p0,
                                                        int p1, Base::Any p2,
                                                        Base::Any p3, int p4,
                                                        Base::Any p5,
                                                        Base::Any p6) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x58088992beeb1557ULL, p0, p1, p2, p3,
                                          p4, p5, p6);
}
inline bool GET_POSITION_BY_SIDE_OF_ROAD(Base::Vector3 p0, int p1,
                                         Base::Any p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x737ff61be90b904eULL, p0, p1, p2);
}
inline bool GET_RANDOM_VEHICLE_NODE(Base::Vector3 p0, float p1, Base::Any p2,
                                    bool p3, Base::Any p4, Base::Any p5,
                                    Base::Any p6) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xbf48c5826c1f247bULL, p0, p1, p2,
                                           p3, p4, p5, p6);
}
inline bool GET_SAFE_COORD_FOR_PED(Base::Vector3 p0, bool p1, Base::Any p2,
                                   int p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x75be663549e37178ULL, p0, p1, p2,
                                           p3);
}
inline void GET_STREET_NAME_AT_COORD(Base::Vector3 p0, Base::Any p1,
                                     Base::Any p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4b3e1b3fd14bef8dULL, p0, p1, p2);
}
inline Base::Any GET_VEHICLE_NODE_IS_SWITCHED_OFF(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x2083d368d7acc242ULL, p0);
}
inline void GET_VEHICLE_NODE_POSITION(int p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xdb211e0471728d00ULL, p0, p1);
}
inline bool IS_NAVMESH_LOADED_IN_AREA(Base::Vector3 p0,
                                      Base::Entity p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xc06f9d5a07ec3819ULL, p0, p1);
}
inline bool IS_POINT_ON_ROAD(Base::Vector3 p0, Base::Any p1,
                             Base::Any p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x3ac94f6eda40b54ULL, p0, p1, p2);
}
inline bool IS_VEHICLE_NODE_ID_VALID(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xb0f4c34a7d65fd5ULL, p0);
}
inline int NAVMESH_REQUEST_PATH(Base::Entity p0, Base::Entity p1,
                                Base::Entity p2, int p3) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x5dbfbfc6cb70dee3ULL, p0, p1, p2,
                                          p3);
}
inline void REMOVE_NAVMESH_BLOCKING_OBJECT(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6a6a83f1b9c66587ULL, p0);
}
inline bool SIMULATED_ROUTE_IS_LOADED(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xc3486628dbf6eafbULL, p0);
}
inline void UPDATE_NAVMESH_BLOCKING_OBJECT(int p0, Base::Entity p1,
                                           Base::Entity p2, float p3,
                                           int p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc0d6f978ef6166c8ULL, p0, p1, p2, p3, p4);
}
inline bool _ADD_NAVMESH_BLOCKING_VOLUME(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd0dd7829e638a982ULL, p0, p1);
}
inline void _GET_SPAWN_DATA_FOR_ROAD_NODE(int p0, Base::Entity p1, Base::Any p2,
                                          Base::Any p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa4747b395c86e46eULL, p0, p1, p2, p3);
}
inline Base::Any _NAVMESH_ACTIVATE_SWAP(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x26dea6ed83ccb00bULL, p0);
}
inline bool _NAVMESH_CLEAR_REQUESTED_PATH(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x888bd299e44e1eULL, p0);
}
inline Base::Any _NAVMESH_DEACTIVATE_SWAP(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xfc4479f9ad84683dULL, p0);
}
inline bool _NAVMESH_IS_SWAP_ACTIVE(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xea91a0bba53f6bb3ULL, p0);
}
inline int _NAVMESH_REQUESTED_PATH_NUM_WAYPOINTS(int p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xf8fc2dd02b8f8da1ULL, p0);
}
inline Base::Any _NAVMESH_REQUESTED_PATH_QUERY_STATUS(int p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x11dd6e37c5f07d09ULL, p0);
}
inline bool _NAVMESH_REQUESTED_PATH_WAYPOINTS_FOUND(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xbef1499677ff8891ULL, p0);
}
inline int _NAVMESH_REQUESTED_PATH_WAYPOINTS_TERRAIN(int p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x549d840509e30121ULL, p0);
}
inline Base::Entity _NAVMESH_REQUESTED_PATH_WAYPOINT_BY_INDEX(int p0,
                                                              int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Entity>(0x51a93756bcf07ce6ULL, p0,
                                                   p1);
}
inline void _REMOVE_NAVMESH_BLOCKING_VOLUME(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x3846911dd3783c1eULL, p0);
}
inline int _SIMULATED_ROUTE_CREATE(Base::Vector3 p0, Base::Entity p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x547c02b702a44ca5ULL, p0, p1);
}
inline void _SIMULATED_ROUTE_DELETE(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4d9119ab6f82f1bULL, p0);
}
inline bool _SIMULATED_ROUTE_EXISTS(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x7280a1f49a57e694ULL, p0);
}
} // namespace PATH

namespace PED {
inline void APPLY_DAMAGE_TO_PED(Base::Ped p0, int p1, int p2, Base::Entity p3,
                                int p4, int p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0x29c0e72b968ea831ULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline void APPLY_PED_DAMAGE_PACK(Base::Ped p0, int p1, float p2,
                                  float p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x7734f6c0b9206e78ULL, p0, p1, p2, p3);
}
inline bool CAN_PED_IN_COMBAT_SEE_TARGET(Base::Ped p0,
                                         Base::Entity p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x9ef2f8de152bd21cULL, p0, p1);
}
inline Base::Any CAN_PED_SEE_PED_CACHED(Base::Ped p0,
                                        Base::Entity p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x7d27c5cf626b8c34ULL, p0, p1);
}
inline void CLEAR_FACIAL_IDLE_ANIM_OVERRIDE(Base::Ped p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe114e7d08d9da933ULL, p0);
}
inline void CLEAR_PED_BLOOD_DAMAGE_BY_ZONE(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xabf7260ba91c4873ULL, p0, p1);
}
inline void CLEAR_PED_BLOOD_DAMAGE(Base::Ped p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5a5ba7e8701dd98aULL, p0);
}
inline void CLEAR_PED_DAMAGE_DECAL_BY_ZONE(Base::Ped p0, int p1,
                                           int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x1033b5d5adc38651ULL, p0, p1, p2);
}
inline void CLEAR_PED_ENV_DIRT(Base::Ped p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x597bad5a9a7a26aaULL, p0);
}
inline void CLEAR_PED_WETNESS(Base::Ped p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x255bc181638df889ULL, p0);
}
inline void CLEAR_RAGDOLL_BLOCKING_FLAGS(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x302ff5b42792efe0ULL, p0, p1);
}
inline int COUNT_PEDS_IN_COMBAT_WITH_TARGET_WITHIN_RADIUS(Base::Ped p0,
                                                          Base::Entity p1,
                                                          float p2,
                                                          int p3) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xf54ff834cc94c2dfULL, p0, p1, p2,
                                          p3);
}
inline int COUNT_PEDS_IN_COMBAT_WITH_TARGET(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x72fb8748abf848d7ULL, p0, p1);
}
inline Base::Entity CREATE_GROUP(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Entity>(0xf011e5c26fc8f141ULL, p0);
}
inline void DELETE_PED(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x66c9a3a33f10ebfULL, p0);
}
inline void DETACH_CARRIABLE_ENTITY(Base::Ped p0, Base::Any p1,
                                    bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x7e308d8712ff28d0ULL, p0, p1, p2);
}
inline void DISABLE_PED_INJURED_ON_GROUND_BEHAVIOUR(Base::Ped p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x31dd415d8cc3782bULL, p0);
}
inline bool DOES_GROUP_EXIST(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x60bf4418394f3ddULL, p0);
}
inline void EXPLODE_PED_HEAD(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5c72f0c5d2fa312cULL, p0, p1);
}
inline void FIND_ALL_ATTACHED_CARRIABLE_ENTITIES(Base::Ped p0,
                                                 int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc5bc713f4a53174dULL, p0, p1);
}
inline void FORCE_INSTANT_LEG_IK_SETUP(Base::Ped p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x592f83b12c38952ULL, p0);
}
inline void FORCE_PED_AI_AND_ANIMATION_UPDATE(Base::Ped p0, int p1,
                                              int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xedb7d5e5ddf7bc7fULL, p0, p1, p2);
}
inline bool FORCE_PED_MOTION_STATE(Base::Ped p0, int p1, Base::Any p2, int p3,
                                   int p4) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xb0a8f2350d769a2fULL, p0, p1, p2,
                                           p3, p4);
}
inline void FORCE_PED_TO_OPEN_PARACHUTE(Base::Ped p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf4b8dddee91bd17fULL, p0);
}
inline bool GET_CLOSEST_PED(Base::Vector3 p0, float p1, bool p2, bool p3,
                            Base::Any p4, int p5, int p6, int p7,
                            int p8) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x58807e9b3cc54789ULL, p0, p1, p2,
                                           p3, p4, p5, p6, p7, p8);
}
inline float GET_COMBAT_FLOAT(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<float>(0xfaf7f6f5ad20075eULL, p0, p1);
}
inline Base::Ped GET_CURRENT_TARGET_FOR_PED(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0x6bff5f4a3299015dULL, p0);
}
inline void GET_GROUP_SIZE(Base::Ped p0, Base::Any p1, Base::Any p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa35f65ba7219601cULL, p0, p1, p2);
}
inline Base::Entity GET_JACK_TARGET(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Entity>(0x6042cbd2ab795862ULL, p0);
}
inline Base::Ped GET_MELEE_TARGET_FOR_PED(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0xed6802c6e75c1611ULL, p0);
}
inline Base::Ped GET_PEDS_JACKER(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0x93e1fb3064ed723cULL, p0);
}
inline int GET_PED_ACCURACY(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x1343f329c80b52a9ULL, p0);
}
inline Base::Ped GET_PED_AS_GROUP_LEADER(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0x2a016c13a3319724ULL, p0);
}
inline Base::Ped GET_PED_AS_GROUP_MEMBER(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0x30dc1268aebaab7cULL, p0, p1);
}
inline bool GET_PED_BLACKBOARD_SCRIPT_BOOL(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x6d246732b6ed201bULL, p0, p1);
}
inline float GET_PED_BLACKBOARD_SCRIPT_FLOAT(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<float>(0xbacee1485d602ff2ULL, p0, p1);
}
inline int GET_PED_BLACKBOARD_SCRIPT_INT(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x67070f9848e46e4cULL, p0, p1);
}
inline Base::Vector3 GET_PED_BONE_COORDS(Base::Ped p0, int p1,
                                         Base::Vector3 p2) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0xbf1794b1e83f8039ULL, p0,
                                                    p1, p2);
}
inline int GET_PED_BONE_INDEX(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x41a551cec0bd72f7ULL, p0, p1);
}
inline Base::Any GET_PED_CAUSE_OF_DEATH(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x4d2d23a6e9001bd5ULL, p0);
}
inline int GET_PED_COMBAT_MOVEMENT(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x3514c0a2156dbedULL, p0);
}
inline int GET_PED_COMBAT_RANGE(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x2471d05f0626080dULL, p0);
}
inline bool GET_PED_CONFIG_FLAG(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x376d4aec811acee7ULL, p0, p1);
}
inline bool GET_PED_CURRENT_MOVE_BLEND_RATIO(Base::Ped p0, Base::Any p1,
                                             Base::Any p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x2d3ac8f409fe9a1eULL, p0, p1, p2);
}
inline Base::Vector3 GET_PED_DEFENSIVE_AREA_POSITION(Base::Ped p0,
                                                     int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0x9226b32ec3f94787ULL, p0,
                                                    p1);
}
inline int GET_PED_GRAPPLE_STATE(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x68e5597fdcee0ea2ULL, p0);
}
inline Base::Ped GET_PED_GROUP_INDEX(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0x4b18598a0e9d1eccULL, p0);
}
inline bool GET_PED_IS_BEING_GRAPPLED(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x4a74fbeac42030daULL, p0);
}
inline bool GET_PED_IS_GRAPPLING(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xee449c98f1661c40ULL, p0);
}
inline bool GET_PED_LAST_DAMAGE_BONE(Base::Ped p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x42615b6328a69f09ULL, p0, p1);
}
inline int GET_PED_MAX_HEALTH(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x17cdb10cb8ff5be9ULL, p0);
}
inline Base::Any GET_PED_MONEY(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x45784518c096eba4ULL, p0);
}
inline void GET_PED_NEARBY_PEDS(Base::Ped p0, Base::Any p1, int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8173b594dc070a03ULL, p0, p1, p2);
}
inline void GET_PED_NEARBY_VEHICLES(Base::Ped p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5def27d30079634ULL, p0, p1);
}
inline int GET_PED_PARACHUTE_STATE(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x833686498630267dULL, p0);
}
inline int GET_PED_RELATIONSHIP_GROUP_DEFAULT_HASH(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xe84e1c71bd022f0fULL, p0);
}
inline int GET_PED_RELATIONSHIP_GROUP_HASH(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x9d26a0fb82422fb7ULL, p0);
}
inline Base::Ped GET_PED_SOURCE_OF_DEATH(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0x147b8d736c3749b2ULL, p0);
}
inline Base::Any GET_PED_TIME_OF_DEATH(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xcee51675e1677e84ULL, p0);
}
inline float GET_PED_TO_PLAYER_WEAPON_DAMAGE_MODIFIER(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<float>(0xf51d11eb6c918352ULL, p0);
}
inline Base::Any GET_RELATIONSHIP_BETWEEN_PEDS(Base::Ped p0,
                                               Base::Entity p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xf1508ede145a52c5ULL, p0, p1);
}
inline int GET_SEAT_PED_IS_TRYING_TO_ENTER(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x29be432d90b37a53ULL, p0);
}
inline int GET_SEAT_PED_IS_USING(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xddd5ff1ab18934a8ULL, p0);
}
inline Base::Ped GET_VEHICLE_PED_IS_ENTERING(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0x27c85a0306d96e51ULL, p0, p1);
}
inline Base::Ped GET_VEHICLE_PED_IS_USING(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0xe5d157829f6b52feULL, p0, p1);
}
inline bool HAS_MOTION_TYPE_ASSET_LOADED(int p0, Base::Entity p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x5e332fcb7ab4364eULL, p0, p1);
}
inline void INSTANTLY_FILL_PED_POPULATION() noexcept {
  Base::NativeInvoker::Invoke<void>(0xf06b837eb8a6338cULL);
}
inline bool IS_ANY_HOSTILE_PED_NEAR_POINT(Base::Vector3 p0, Base::Vector3 p1,
                                          float p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x4dad90609788d24dULL, p0, p1, p2);
}
inline bool IS_INSTANTLY_FILL_PED_POPULATION_FINISHED() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x1333ab0f11c0f28ULL);
}
inline Base::Any IS_PED_AIMING_FROM_COVER(Base::Any p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x95ccff1ac6674ed8ULL, p0, p1);
}
inline bool IS_PED_A_PLAYER(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x73934974edacb3cbULL, p0);
}
inline bool IS_PED_BEING_JACKED(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x20e676ec65b6801dULL, p0);
}
inline bool IS_PED_BEING_STEALTH_KILLED(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x2163a20d79c4dc10ULL, p0);
}
inline bool IS_PED_BEING_STUNNED(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x4bec7117b045331cULL, p0, p1);
}
inline bool IS_PED_CLIMBING(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xb74019dcac1734b0ULL, p0);
}
inline bool IS_PED_DEAD_OR_DYING(Base::Ped p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x7736afc7cce82124ULL, p0, p1);
}
inline bool IS_PED_DEFENSIVE_AREA_ACTIVE(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xbabeddb8459c2601ULL, p0, p1);
}
inline bool IS_PED_DIVING(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x901064eeaad847dbULL, p0);
}
inline bool IS_PED_DOING_DRIVEBY(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe4070d404d3f7933ULL, p0);
}
inline bool IS_PED_ENTERING_ANY_TRANSPORT(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x6d92cb2e2b94be8ULL, p0);
}
inline bool IS_PED_EVASIVE_DIVING(Base::Ped p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x91efa767beb9be3dULL, p0, p1);
}
inline bool IS_PED_FACING_PED(Base::Ped p0, Base::Entity p1,
                              float p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xf5aba55c28e9b624ULL, p0, p1, p2);
}
inline bool IS_PED_FALLING_OVER(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x79213f09c1a6d2fbULL, p0);
}
inline bool IS_PED_FALLING(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe3b205c046d5efdULL, p0);
}
inline bool IS_PED_FATALLY_INJURED(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa912a57f27c6baf8ULL, p0);
}
inline bool IS_PED_FLEEING(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xc7e07b7d44331ff4ULL, p0);
}
inline bool IS_PED_GETTING_INTO_A_VEHICLE(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa8ddb87144f9d4d4ULL, p0);
}
inline Base::Any IS_PED_GOING_INTO_COVER(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xc81a652a609a243aULL, p0);
}
inline bool IS_PED_GROUP_MEMBER(Base::Ped p0, Base::Entity p1,
                                int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xcb98ee6e644fe1c7ULL, p0, p1, p2);
}
inline bool IS_PED_HEADING_TOWARDS_POSITION(Base::Ped p0, Base::Vector3 p1,
                                            float p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x8346923f030c85baULL, p0, p1, p2);
}
inline bool IS_PED_HUMAN(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x566d8862467ff9e2ULL, p0);
}
inline bool IS_PED_IN_ANY_VEHICLE(Base::Ped p0, bool p1, bool p2,
                                  bool p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe2da35f466854298ULL, p0, p1, p2,
                                           p3);
}
inline bool IS_PED_IN_COMBAT(Base::Ped p0, Base::Entity p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x9959d871b7a60e03ULL, p0, p1);
}
inline bool IS_PED_IN_GROUP(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x2b53008ba76e353aULL, p0, p1);
}
inline bool IS_PED_IN_MELEE_COMBAT(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe152aea6b1df64d3ULL, p0);
}
inline bool IS_PED_IN_PARACHUTE_FREE_FALL(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xf0e3edff82317425ULL, p0);
}
inline bool IS_PED_IN_VEHICLE(Base::Ped p0, Base::Entity p1, bool p2, bool p3,
                              int p4) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd86446245c11b5f8ULL, p0, p1, p2,
                                           p3, p4);
}
inline bool IS_PED_JACKING(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe2049e25b51b006eULL, p0);
}
inline bool IS_PED_JUMPING_OUT_OF_VEHICLE(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xdfbb49c9bcc22001ULL, p0);
}
inline bool IS_PED_JUMPING(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xff5f4068312543a6ULL, p0);
}
inline bool IS_PED_MALE(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x8b7745b99260a055ULL, p0);
}
inline bool IS_PED_MODEL(Base::Ped p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xca75a408362aa4e5ULL, p0, p1);
}
inline bool IS_PED_ON_FOOT(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x4c80a64dfe011982ULL, p0);
}
inline bool IS_PED_ON_SPECIFIC_VEHICLE(Base::Ped p0, Base::Entity p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa650c44d13a0991bULL, p0, p1);
}
inline bool IS_PED_ON_VEHICLE(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x8671a054988dd514ULL, p0, p1);
}
inline bool IS_PED_PERFORMING_MELEE_ACTION(Base::Ped p0, int p1,
                                           int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x667f0282335e6e2ULL, p0, p1, p2);
}
inline bool IS_PED_RAGDOLL(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa7e3a4aab81b1688ULL, p0);
}
inline bool IS_PED_READY_TO_RENDER(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x273014c35f437051ULL, p0);
}
inline bool IS_PED_RELOADING(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x739ba6aedb4eff39ULL, p0);
}
inline bool IS_PED_RESPONDING_TO_EVENT(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x8a378f979da488b2ULL, p0, p1);
}
inline bool IS_PED_RESPONDING_TO_THREAT(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xbcc0d32988ada440ULL, p0);
}
inline bool IS_PED_RUNNING_MOBILE_PHONE_TASK(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x7d0da88ad501ad08ULL, p0, p1);
}
inline bool IS_PED_SHOOTING(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x32f80e5ecb9e97d7ULL, p0);
}
inline bool IS_PED_SITTING_IN_ANY_VEHICLE(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x124601077d955a79ULL, p0);
}
inline bool IS_PED_SITTING_IN_VEHICLE(Base::Ped p0, Base::Entity p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x86dcf03d57f755e2ULL, p0, p1);
}
inline bool IS_PED_STOPPED(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xb475debacf6bb09ULL, p0);
}
inline bool IS_PED_SWIMMING_UNDER_WATER(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xac66d0cb3fdb7965ULL, p0);
}
inline bool IS_PED_SWIMMING(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xed6a4b3d621cd89cULL, p0);
}
inline bool IS_PED_TRYING_TO_ENTER_A_LOCKED_VEHICLE(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x201a0973bb2d72a2ULL, p0);
}
inline bool IS_PED_USING_ACTION_MODE(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x2f7a08baff18cb97ULL, p0);
}
inline bool IS_PED_USING_ANY_SCENARIO(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x7f07aebca854b5cfULL, p0, p1);
}
inline bool IS_PED_USING_SCENARIO_HASH(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa837dd93cb2953eeULL, p0, p1);
}
inline bool IS_PED_USING_THIS_SCENARIO(Base::Ped p0, Base::Any p1,
                                       Base::Any p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x4994306163abfbe4ULL, p0, p1, p2);
}
inline bool IS_PED_VAULTING(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa8cf4a1ee838f2eULL, p0);
}
inline void KNOCK_OFF_PED_PROP(Base::Ped p0, Base::Any p1, int p2, int p3,
                               int p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc99ea0b790287e95ULL, p0, p1, p2, p3, p4);
}
inline void KNOCK_PED_OFF_VEHICLE(Base::Ped p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x83d657beba443458ULL, p0);
}
inline void PLAY_FACIAL_ANIM(Base::Ped p0, int p1, int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5363ff121e19a357ULL, p0, p1, p2);
}
inline void REGISTER_HATED_TARGETS_AROUND_PED(Base::Ped p0, float p1,
                                              bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x407cab016ddd0cffULL, p0, p1, p2);
}
inline void REGISTER_TARGET(Base::Ped p0, Base::Entity p1, bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5cb045dd0da2651ULL, p0, p1, p2);
}
inline void REMOVE_GROUP(Base::Ped p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x89508fac714d096fULL, p0);
}
inline void REMOVE_PED_DEFENSIVE_AREA(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xef8baf568b2b1fd7ULL, p0, p1);
}
inline void REMOVE_PED_FROM_GROUP(Base::Ped p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4eb943d128bff80ULL, p0);
}
inline void REMOVE_RELATIONSHIP_GROUP(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x54c6c25d4945dbbbULL, p0);
}
inline void REMOVE_SCENARIO_BLOCKING_AREAS() noexcept {
  Base::NativeInvoker::Invoke<void>(0x756d65b62c8bfe28ULL);
}
inline void REMOVE_SCENARIO_BLOCKING_AREA(int p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x391d6299ce2e948bULL, p0, p1);
}
inline void RESET_AI_MELEE_WEAPON_DAMAGE_MODIFIER() noexcept {
  Base::NativeInvoker::Invoke<void>(0x2e29c3c0b91a9583ULL);
}
inline void RESET_PED_LAST_VEHICLE(Base::Ped p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9572274444721730ULL, p0);
}
inline void RESURRECT_PED(Base::Ped p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x74639fca8e43717cULL, p0);
}
inline void REVIVE_INJURED_PED(Base::Ped p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x773266317275327cULL, p0);
}
inline void SET_AI_MELEE_WEAPON_DAMAGE_MODIFIER(float p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x22be8dab99b9f212ULL, p0);
}
inline void SET_BLOCKING_OF_NON_TEMPORARY_EVENTS_FOR_AMBIENT_PEDS_THIS_FRAME(
    bool p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xbb7a09ac66ee0b5dULL, p0);
}
inline void SET_BLOCKING_OF_NON_TEMPORARY_EVENTS(Base::Ped p0,
                                                 bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9268240b607556b2ULL, p0, p1);
}
inline void SET_COMBAT_FLOAT(Base::Ped p0, int p1, float p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xbe1267e300be4b4eULL, p0, p1, p2);
}
inline void SET_CORPSE_RAGDOLL_FRICTION(Base::Ped p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8794e410d8cadcc5ULL, p0, p1);
}
inline void SET_CREATE_RANDOM_COPS(bool p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xfdb2ac92efd1974dULL, p0);
}
inline void SET_DRIVER_ABILITY(Base::Ped p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xfbd03a3c4e6a0057ULL, p0, p1);
}
inline void SET_DRIVER_AGGRESSIVENESS(Base::Ped p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x35efb1c358ce09f7ULL, p0, p1);
}
inline void SET_DRIVER_RACING_MODIFIER(Base::Ped p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf15b4d68212a50a5ULL, p0, p1);
}
inline void SET_ENABLE_BOUND_ANKLES(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa3a703d13ad1f07aULL, p0, p1);
}
inline void SET_ENABLE_HANDCUFFS(Base::Ped p0, int p1, int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2a9abd0520e5074aULL, p0, p1, p2);
}
inline void SET_GROUP_FORMATION_SPACING(Base::Ped p0, float p1, float p2,
                                        float p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb3d736e9e262baffULL, p0, p1, p2, p3);
}
inline void SET_GROUP_FORMATION(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x508173e131d0a03cULL, p0, p1);
}
inline void SET_GROUP_SEPARATION_RANGE(Base::Ped p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x73011b1bbefd387aULL, p0, p1);
}
inline void SET_IK_TARGET(Base::Ped p0, int p1, Base::Entity p2, int p3,
                          Base::Entity p4, int p5, int p6, int p7) noexcept {
  Base::NativeInvoker::Invoke<void>(0x903113263cd8863eULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7);
}
inline void SET_LOOTING_FLAG(Base::Ped p0, int p1, bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xfe4b3f689a960ce5ULL, p0, p1, p2);
}
inline void SET_PED_ACCURACY(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe2b62149851047a3ULL, p0, p1);
}
inline void SET_PED_AS_GROUP_LEADER(Base::Ped p0, Base::Entity p1,
                                    int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xab9a0431d587e69fULL, p0, p1, p2);
}
inline void SET_PED_AS_GROUP_MEMBER(Base::Ped p0, Base::Entity p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9a24ce4a60cb7f01ULL, p0, p1);
}
inline void SET_PED_CAN_ARM_IK(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xec4b37be93c4b292ULL, p0, p1);
}
inline void SET_PED_CAN_BE_KNOCKED_OFF_VEHICLE(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe4b883b7859aca96ULL, p0, p1);
}
inline void SET_PED_CAN_BE_TARGETED_WHEN_INJURED(Base::Ped p0,
                                                 int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x67870a89c73fc4fULL, p0, p1);
}
inline void SET_PED_CAN_HEAD_IK(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd3aacf233ee3e7f6ULL, p0, p1);
}
inline void SET_PED_CAN_PLAY_AMBIENT_ANIMS(Base::Ped p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x66da58f19c8c2ecbULL, p0, p1);
}
inline void SET_PED_CAN_PLAY_AMBIENT_BASE_ANIMS(Base::Ped p0,
                                                bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xeadab8bff14fa7a2ULL, p0, p1);
}
inline void SET_PED_CAN_PLAY_GESTURE_ANIMS(Base::Ped p0, int p1,
                                           int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xcdfa7fdb450df3abULL, p0, p1, p2);
}
inline void SET_PED_CAN_RAGDOLL_FROM_PLAYER_IMPACT(Base::Ped p0,
                                                   int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x16f545da2066c11aULL, p0, p1);
}
inline void SET_PED_CAN_RAGDOLL(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa95ab1d54ed7c88fULL, p0, p1);
}
inline void SET_PED_CAN_TELEPORT_TO_GROUP_LEADER(Base::Ped p0, Base::Entity p1,
                                                 bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4c0db9b8d1d0bdbfULL, p0, p1, p2);
}
inline void SET_PED_CAN_USE_AUTO_CONVERSATION_LOOKAT(Base::Ped p0,
                                                     bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf9bcb98713b97913ULL, p0, p1);
}
inline void SET_PED_CAPSULE(Base::Ped p0, float p1, int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x137cc21dc9b20a99ULL, p0, p1, p2);
}
inline void SET_PED_COMBAT_ABILITY(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc94d0257389dd3f2ULL, p0, p1);
}
inline void SET_PED_COMBAT_ATTRIBUTES(Base::Ped p0, int p1, int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf86a1fe660886b8cULL, p0, p1, p2);
}
inline void SET_PED_COMBAT_MOVEMENT(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x65042fa8b2635effULL, p0, p1);
}
inline void SET_PED_COMBAT_RANGE(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4dc1b684c39f98b8ULL, p0, p1);
}
inline void SET_PED_CONFIG_FLAG(Base::Ped p0, int p1, bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x40be3b9ce6ec01b3ULL, p0, p1, p2);
}
inline void SET_PED_DEFENSIVE_AREA_DIRECTION(Base::Ped p0, Base::Entity p1,
                                             int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc5b50052bec39389ULL, p0, p1, p2);
}
inline void SET_PED_DEFENSIVE_AREA_VOLUME(Base::Ped p0, int p1, int p2, int p3,
                                          int p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x7ebb327e03c24663ULL, p0, p1, p2, p3, p4);
}
inline void SET_PED_DESIRED_HEADING(Base::Ped p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd557018f55a58131ULL, p0, p1);
}
inline void SET_PED_FIRING_PATTERN(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5ed52756653a880aULL, p0, p1);
}
inline void SET_PED_FLEE_ATTRIBUTES(Base::Ped p0, int p1, int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x837128368f5d2eecULL, p0, p1, p2);
}
inline void SET_PED_GRAVITY(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x495269f5600bb849ULL, p0, p1);
}
inline void SET_PED_GROUP_MEMBER_PASSENGER_INDEX(Base::Ped p0,
                                                 int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x139430c3f4224726ULL, p0, p1);
}
inline void SET_PED_INTO_VEHICLE(Base::Ped p0, Base::Entity p1,
                                 int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x61e3f9c208a4f29dULL, p0, p1, p2);
}
inline void SET_PED_IS_IGNORED_BY_AUTO_OPEN_DOORS(Base::Ped p0,
                                                  int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2291af73cc59f274ULL, p0, p1);
}
inline void SET_PED_KEEP_TASK(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf043fd1068e2c789ULL, p0, p1);
}
inline void SET_PED_LASSO_HOGTIE_FLAG(Base::Ped p0, int p1, bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf3e72068519ffbedULL, p0, p1, p2);
}
inline void SET_PED_LEG_IK_MODE(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x900601423c690a47ULL, p0, p1);
}
inline void SET_PED_MAX_HEALTH(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb0cbe62c0a09c873ULL, p0, p1);
}
inline void SET_PED_MAX_TIME_IN_WATER(Base::Ped p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf99deec2bc37ae96ULL, p0, p1);
}
inline void SET_PED_MAX_TIME_UNDERWATER(Base::Ped p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd7261add945bd73aULL, p0, p1);
}
inline void SET_PED_MONEY(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x797b3e4a563769f1ULL, p0, p1);
}
inline void SET_PED_MOVE_RATE_OVERRIDE(Base::Ped p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5af5c62ef7a407f0ULL, p0, p1);
}
inline void
SET_PED_PLAYS_HEAD_ON_HORN_ANIM_WHEN_DIES_IN_VEHICLE(Base::Ped p0,
                                                     Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x58a512c26b26b40eULL, p0, p1);
}
inline void SET_PED_RELATIONSHIP_GROUP_DEFAULT_HASH(Base::Ped p0,
                                                    int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xae786617524c0df9ULL, p0, p1);
}
inline void SET_PED_RELATIONSHIP_GROUP_HASH(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x7d62226d37f58b53ULL, p0, p1);
}
inline void SET_PED_SHOOT_RATE(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x66f8ad239eb25fddULL, p0, p1);
}
inline bool SET_PED_SHOULD_PLAY_COMBAT_SCENARIO_EXIT(Base::Ped p0,
                                                     Base::Entity p1,
                                                     int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x81c4e1157fdf6d4fULL, p0, p1, p2);
}
inline bool
SET_PED_SHOULD_PLAY_DIRECTED_NORMAL_SCENARIO_EXIT(Base::Ped p0,
                                                  Base::Entity p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x1f7b846f1396ca14ULL, p0, p1);
}
inline bool SET_PED_SHOULD_PLAY_EMOTIONAL_SCENARIO_EXIT(Base::Ped p0,
                                                        Base::Entity p1,
                                                        int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xfe2d22b89d0252a1ULL, p0, p1, p2);
}
inline bool SET_PED_SHOULD_PLAY_FLEE_SCENARIO_EXIT(Base::Ped p0,
                                                   Base::Entity p1,
                                                   int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x13cce58f11127050ULL, p0, p1, p2);
}
inline void SET_PED_SHOULD_PLAY_IMMEDIATE_SCENARIO_EXIT(Base::Ped p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xaddbc5cf0e3fc5acULL, p0);
}
inline void SET_PED_SHOULD_PLAY_NORMAL_SCENARIO_EXIT(Base::Ped p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb0d524675c56d663ULL, p0);
}
inline bool SET_PED_SHOULD_PLAY_QUICK_SCENARIO_EXIT(Base::Ped p0,
                                                    Base::Entity p1,
                                                    int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x6d68ee83b9c7fcbdULL, p0, p1, p2);
}
inline void SET_PED_SPHERE_DEFENSIVE_AREA(Base::Ped p0, Base::Vector3 p1,
                                          float p2, int p3, int p4,
                                          int p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8c68b7fb62ceae5cULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline void SET_PED_SWEAT(Base::Ped p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa69c82e0d84fbfa0ULL, p0, p1);
}
inline void SET_PED_TARGET_LOSS_RESPONSE(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x67dc25b5f8fc46f8ULL, p0, p1);
}
inline void SET_PED_TO_PLAYER_WEAPON_DAMAGE_MODIFIER(Base::Ped p0,
                                                     float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xee484ef528851b79ULL, p0, p1);
}
inline void SET_PED_USING_ACTION_MODE(Base::Ped p0, bool p1, int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x1f04ac9828a5330aULL, p0, p1, p2);
}
inline void SET_PED_WETNESS_ENABLED_THIS_FRAME(Base::Ped p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf84acfe64ab7a1b6ULL, p0);
}
inline void SET_PED_WETNESS_HEIGHT(Base::Ped p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2da8e55fbb349bb8ULL, p0, p1);
}
inline void SET_RAGDOLL_BLOCKING_FLAGS(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x988d727bd996a138ULL, p0, p1);
}
inline void SET_RELATIONSHIP_BETWEEN_GROUPS(int p0, int p1, int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc8a5c85240da1476ULL, p0, p1, p2);
}
inline void SET_SCENARIO_PED_DENSITY_MULTIPLIER_THIS_FRAME(float p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5e3fc76785aa9ebcULL, p0);
}
inline void SPAWNPOINTS_CANCEL_SEARCH() noexcept {
  Base::NativeInvoker::Invoke<void>(0x6b8d5607011b5abaULL);
}
inline int SPAWNPOINTS_GET_NUM_SEARCH_RESULTS() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x73bb503d59ca3ee4ULL);
}
inline void SPAWNPOINTS_GET_SEARCH_RESULT(int p0, Base::Any p1, Base::Any p2,
                                          Base::Any p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x380a916fd7f381c5ULL, p0, p1, p2, p3);
}
inline bool SPAWNPOINTS_IS_SEARCH_ACTIVE() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x69ffe0a1c398af96ULL);
}
inline bool SPAWNPOINTS_IS_SEARCH_COMPLETE() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xcd5ac2445a790414ULL);
}
inline bool SPAWNPOINTS_IS_SEARCH_FAILED() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x57f5e86d0bba2172ULL);
}
inline void SPAWNPOINTS_START_SEARCH(Base::Vector3 p0, float p1, float p2,
                                     int p3, float p4, int p5, float p6,
                                     float p7) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6f52ad9bd206fc73ULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7);
}
inline float TIME_SINCE_PED_LAST_SHOT(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<float>(0x38d4fa96d7a2c93aULL, p0);
}
inline bool WAS_PED_KILLED_BY_STEALTH(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x588e4fff067ff55eULL, p0);
}
inline bool WAS_PED_KILLED_BY_TAKEDOWN(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xc638cb8380f71d9fULL, p0);
}
inline bool WAS_PED_KNOCKED_OUT(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x153112de9e89808cULL, p0);
}
inline bool WAS_PED_SKELETON_UPDATED(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x1f007aa6ee4b663eULL, p0);
}
inline Base::Any _ADD_PED_STAY_OUT_VOLUME(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x84cc840f164e97adULL, p0, p1);
}
inline int _ADD_SCENARIO_BLOCKING_VOLUME(int p0, Base::Any p1,
                                         int p2) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x1a24ecd6b3c636a5ULL, p0, p1, p2);
}
inline bool _ARE_ALL_AMBIENT_PED_RESERVATIONS_READY() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x6c11ab8da1bdf00dULL);
}
inline void _ATTACH_VOLUME_TO_ENTITY(int p0, Base::Entity p1, Base::Entity p2,
                                     Base::Entity p3, int p4, int p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0x7587d23f83ff303bULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline bool _CAN_PED_HEAR_TARGET_PED(Base::Ped p0, Base::Entity p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x5c4fe9fef1561534ULL, p0, p1);
}
inline bool _CHANGE_PED_STAMINA(Base::Ped p0, float p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x3f1794613c2b48abULL, p0, p1);
}
inline void _CLEAR_PED_COMBAT_STYLE_MOD(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x32834dc6e05ecd34ULL, p0, p1);
}
inline void _CLEAR_PED_COMBAT_STYLE(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd7cd496f877ea03aULL, p0, p1);
}
inline void _CLEAR_PED_DESIRED_LOCO_MOTION_TYPE(Base::Ped p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2705dd77a70824a4ULL, p0);
}
inline float _COMPUTE_PED_MOVE_BLEND_RATIO_FOR_MAX_SPEED(Base::Ped p0,
                                                         float p1) noexcept {
  return Base::NativeInvoker::Invoke<float>(0xf9862919b940d57eULL, p0, p1);
}
inline void _DETACH_VOLUME_FROM_ENTITY(int p0, Base::Entity p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe41ac3d7e6368a47ULL, p0, p1);
}
inline void _FAKE_SET_PED_LOCO_INJURED(Base::Ped p0, int p1,
                                       float p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa7167b7e74c34f7eULL, p0, p1, p2);
}
inline void _FORCE_PED_DEATH(Base::Ped p0, Base::Vector3 p1, int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa2bacc75e3178aafULL, p0, p1, p2);
}
inline float
_GET_ACCURACY_AGAINST_LOCAL_PLAYER_MODIFIER(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<float>(0xa68945dd236d8c26ULL, p0);
}
inline bool _GET_BLOCKING_OF_NON_TEMPORARY_EVENTS(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xfcd5772d974c514ULL, p0);
}
inline Base::Entity _GET_CARRIER_AS_HUMAN(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Entity>(0x3720ba1186bbc2a9ULL, p0);
}
inline Base::Ped _GET_CARRIER_AS_PED(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0x21ffb32bf647c197ULL, p0);
}
inline Base::Entity _GET_FIRST_ENTITY_PED_IS_CARRYING(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Entity>(0xb0d3d66927f932d5ULL, p0);
}
inline int _GET_GROUP_FORMATION(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xff836f94ec5e4f9eULL, p0);
}
inline bool _GET_IS_PED_IN_DISPUTE_WITH_PED(Base::Ped p0,
                                            Base::Entity p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xedfeb46dcceaaf4dULL, p0, p1);
}
inline Base::Any _GET_NUM_FREE_SLOTS_IN_PED_POOL() noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x356ea71dcec88712ULL);
}
inline Base::Any _GET_NUM_RESERVED_AMBIENT_PEDS_DESIRED() noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x9e355b979d21b90fULL);
}
inline Base::Any _GET_NUM_RESERVED_AMBIENT_PEDS_READY() noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x887e6440a3e97aadULL);
}
inline bool _GET_PED_BLACKBOARD_BOOL(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x67d296bab670d188ULL, p0, p1);
}
inline float _GET_PED_BLACKBOARD_FLOAT(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<float>(0xee704ba1a91a72b2ULL, p0, p1);
}
inline Base::Any _GET_PED_BLACKBOARD_HASH(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x4406f5c340a186e4ULL, p0, p1);
}
inline int _GET_PED_BRAWLING_STYLE(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xbba013ae1394a641ULL, p0);
}
inline bool _GET_PED_COMBAT_ATTRIBUTE(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x91d61b1c33d4dfa6ULL, p0, p1);
}
inline int _GET_PED_DAMAGE_CLEANLINESS(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x174f4b57710012aULL, p0);
}
inline int _GET_PED_DEFENSIVE_VOLUME(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xf87cc96410d19078ULL, p0, p1);
}
inline float _GET_PED_DRUNKNESS(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<float>(0xb965429790489bbdULL, p0);
}
inline Base::Ped _GET_PED_GRAPPLER(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0x9dd62ce82f48514aULL, p0);
}
inline int _GET_PED_GRAPPLE_STYLE(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xf0290c1c8ac4ea52ULL, p0);
}
inline bool _GET_PED_HAS_INTERACTED_WITH_PLAYER(Base::Ped p0, int p1, int p2,
                                                int p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xbb4954cb6b81bc0aULL, p0, p1, p2,
                                           p3);
}
inline bool _GET_PED_HAS_SIMPLE_PLAYER_MEMORY_CHANGED(Base::Ped p0, int p1,
                                                      int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x90e268493c66a2c6ULL, p0, p1, p2);
}
inline float _GET_PED_HEIGHT(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<float>(0x8dee048be2b6e330ULL, p0);
}
inline int _GET_PED_INTERACTION_PERSONALITY(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x4507736d2852c381ULL, p0);
}
inline Base::Ped _GET_PED_LAST_DROPPED_HAT(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0x625203bde08eb185ULL, p0);
}
inline float _GET_PED_MAX_STAMINA(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<float>(0x49ec11aa34bd501dULL, p0);
}
inline Base::Ped _GET_PED_REGISTER_PROP(Base::Ped p0, int p1, int p2) noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0x743fff14b2f2d1c2ULL, p0, p1,
                                                p2);
}
inline float _GET_PED_SEEING_RANGE(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<float>(0x9d606df3d4562840ULL, p0);
}
inline float _GET_PED_STAMINA(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<float>(0x76c5574a88a5e358ULL, p0);
}
inline float _GET_STAMINA_DEPLETION_MULTIPLIER(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<float>(0xa65f76a47da0922aULL, p0);
}
inline float _GET_STAMINA_RECHARGE_MULTIPLIER(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<float>(0x9cb540f1897814dULL, p0);
}
inline float _GET_TOTAL_PED_DAMAGE_FROM_AI(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<float>(0xd60941296d371535ULL, p0);
}
inline bool _HAS_PED_BEEN_SHOVED_RECENTLY(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x9ec01035d60317daULL, p0, p1);
}
inline bool _HAS_PED_EMOTIONAL_PRESET_LOADED(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd96a260621c6fb4dULL, p0, p1);
}
inline bool _HAS_PED_SHOT_RECENTLY(Base::Ped p0, float p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x94781dcf48244d67ULL, p0, p1);
}
inline bool _IS_ANIMAL_SKINNED(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe63eac6e775aa9b4ULL, p0);
}
inline bool _IS_PED_CLIMBING_LADDER(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x4972ad4aa69bcbdbULL, p0);
}
inline Base::Any _IS_PED_COWERING(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xa8fe2eb4f79373fULL, p0);
}
inline bool _IS_PED_DRUNK(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x10e774ddaf0edb19ULL, p0);
}
inline bool _IS_PED_GROUP_LEADER(Base::Ped p0, Base::Entity p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xf3e3d5ca78749769ULL, p0, p1);
}
inline bool _IS_PED_INTIMIDATED(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x47c1d415a88864aaULL, p0);
}
inline bool _IS_PED_INVESTIGATING(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xadb747c08a7c562cULL, p0);
}
inline bool _IS_PED_IN_NAVIGABLE_WATER(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe6f8f3c623772f98ULL, p0);
}
inline bool _IS_PED_IN_POINT(Base::Ped p0, Base::Vector3 p1, float p2,
                             int p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xaf04ee80f87f8954ULL, p0, p1, p2,
                                           p3);
}
inline bool _IS_PED_LEADING_ANY_GROUP(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x185f1f0e6e889f30ULL, p0, p1);
}
inline bool _IS_PED_USING_ACTION_MODE_2(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x518ed3fc144df729ULL, p0);
}
inline bool _IS_PED_VISIBILITY_TRACKED(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x17786714aefdcf83ULL, p0);
}
inline bool _IS_SCENARIO_BLOCKING_AREA_VALID(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x144626c96e5a0634ULL, p0);
}
inline bool _PED_APPLY_SPEECH_RELATIONSHIP(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x87b5595ce1fe8bfbULL, p0, p1);
}
inline void _PED_CLEAR_LOCO_MOTION(Base::Ped p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd45080b26ca3091bULL, p0);
}
inline void _PED_EMOTIONAL_PRESET_LOCO_MOTION(Base::Ped p0, int p1,
                                              Base::Entity p2, int p3,
                                              int p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb74a8687554faf25ULL, p0, p1, p2, p3, p4);
}
inline void _PED_REMOVE_SPEECH_RELATIONSHIP(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x21f60cb9d4b31e8fULL, p0, p1);
}
inline void _PED_SET_SIMPLE_PLAYER_MEMORY(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xcbd9917d3b6b3895ULL, p0, p1);
}
inline bool _PED_WAS_KILLED_BY_HEADSHOT(Base::Ped p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xca87839bf9056b37ULL, p0);
}
inline void _REGISTER_HATED_TARGETS_IN_AREA(Base::Ped p0, Base::Entity p1,
                                            float p2, bool p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5c7123a3278c9102ULL, p0, p1, p2, p3);
}
inline void _REMOVE_MOTION_TYPE_ASSET(int p0, Base::Entity p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xbb6f93202184d4beULL, p0, p1);
}
inline void _REMOVE_PED_BLACKBOARD_BOOL(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xacc865cd59098413ULL, p0, p1);
}
inline void _REMOVE_PED_BLACKBOARD_FLOAT(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe47fdf45beee761aULL, p0, p1);
}
inline void _REMOVE_PED_BLACKBOARD_HASH(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xbdea986ff1e8c879ULL, p0, p1);
}
inline void _REMOVE_PED_BLACKBOARD_INT(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x587ec1987e48abd7ULL, p0, p1);
}
inline void _REMOVE_PED_EMOTIONAL_PRESET(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xfe57daa503c454e7ULL, p0, p1);
}
inline void _REMOVE_PED_FROM_MOUNT(Base::Ped p0, int p1, int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x3ae77c56acc848deULL, p0, p1, p2);
}
inline bool _REMOVE_PED_STAY_OUT_VOLUME(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x2d24be0af354bfb3ULL, p0, p1);
}
inline void _REMOVE_TARGET(Base::Ped p0, Base::Entity p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc2735c01b8f8163dULL, p0, p1);
}
inline void _REQUEST_MOTION_TYPE_ASSET(int p0, Base::Entity p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x656e61fc0815daf4ULL, p0, p1);
}
inline void _REQUEST_PED_EMOTIONAL_PRESET(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x52e66ea0a3c3aa15ULL, p0, p1);
}
inline void _RESERVE_AMBIENT_PEDS_TOTAL(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe01e29bb0ff71f45ULL, p0);
}
inline void _RESERVE_AMBIENT_PEDS(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2570fd4b126a7d4cULL, p0);
}
inline void _RESET_PED_STAMINA(Base::Ped p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x38fc39f2c9aec500ULL, p0);
}
inline void _RESTORE_PED_STAMINA(Base::Ped p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x76405de098a97f2fULL, p0, p1);
}
inline void _SET_ACCURACY_AGAINST_LOCAL_PLAYER_MODIFIER(Base::Ped p0,
                                                        float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe899752c3dd99559ULL, p0, p1);
}
inline void _SET_AMBIENT_PED_DENSITY_MULTIPLIER_THIS_FRAME(float p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x1df591da54f2aac0ULL, p0);
}
inline void _SET_CURRENT_DEFENSE_AGAINST_PLAYERS_MODIFIER(Base::Ped p0,
                                                          float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2b214f5f961220eULL, p0, p1);
}
inline void _SET_FORMATION_AUTO_ASSIGN_POSITION(Base::Ped p0,
                                                bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xdfbb931db8709466ULL, p0, p1);
}
inline void _SET_HEALTH_RECHARGE_MULTIPLIER(Base::Ped p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x57c5eaaf21e4e6f8ULL, p0, p1);
}
inline void _SET_PED_ACTIVATE_WOUND_EFFECT(Base::Ped p0, int p1, int p2,
                                           Base::Entity p3, Base::Entity p4,
                                           float p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0x18e46995002ab260ULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline void _SET_PED_ACTIVE_PLAYER_TYPE(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x378f4d204d7a52f1ULL, p0, p1);
}
inline void _SET_PED_BLACKBOARD_BOOL(Base::Ped p0, int p1, bool p2,
                                     int p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe734f08a346bfe06ULL, p0, p1, p2, p3);
}
inline void _SET_PED_BLACKBOARD_FLOAT(Base::Ped p0, int p1, float p2,
                                      int p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb0141d42bc83f724ULL, p0, p1, p2, p3);
}
inline void _SET_PED_BLACKBOARD_HASH(Base::Ped p0, int p1, int p2,
                                     int p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x30e9a1f2589d3629ULL, p0, p1, p2, p3);
}
inline void _SET_PED_BLACKBOARD_INT(Base::Ped p0, int p1, int p2,
                                    int p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb3c09450a0acfef3ULL, p0, p1, p2, p3);
}
inline void _SET_PED_BRAWLING_STYLE(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd7732a927457c33bULL, p0, p1);
}
inline void _SET_PED_CAN_BE_LASSOED(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x20881bb60296bc49ULL, p0, p1);
}
inline void _SET_PED_COMBAT_ATTRIBUTE_HASH(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xbe1b8da3428aaffeULL, p0, p1);
}
inline void _SET_PED_COMBAT_BEHAVIOUR(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8f444f566dc75c26ULL, p0, p1);
}
inline void _SET_PED_COMBAT_STYLE_MOD(Base::Ped p0, int p1, float p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5917eb1574e171caULL, p0, p1, p2);
}
inline void _SET_PED_COMBAT_STYLE(Base::Ped p0, int p1, int p2,
                                  float p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8bc575a37533faf9ULL, p0, p1, p2, p3);
}
inline void _SET_PED_DAMAGE_CLEANLINESS(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xfe57f85a8ad78dfeULL, p0, p1);
}
inline void _SET_PED_DEFENSIVE_SPHERE_ATTACHED_TO_ENTITY(Base::Ped p0,
                                                         Base::Vector3 p1,
                                                         Base::Vector3 p2,
                                                         float p3, int p4,
                                                         int p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9bf4c613e7abde83ULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline void _SET_PED_DESIRED_LOCO_MOTION_TYPE(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x13334b63760a1852ULL, p0, p1);
}
inline void _SET_PED_DESIRES_GROUP(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9985af28452d5ceeULL, p0, p1);
}
inline void _SET_PED_DRUNKNESS(Base::Ped p0, int p1, float p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa4fb052cbf9330aaULL, p0, p1, p2);
}
inline void _SET_PED_HEADSHOT_DAMAGE_MULTIPLIER(Base::Ped p0,
                                                float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xdc4745a9d456e737ULL, p0, p1);
}
inline void _SET_PED_HEALTH_CONFIG(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xfc4bc5c80947d031ULL, p0, p1);
}
inline void _SET_PED_INCAPACITATION_FLAGS(Base::Ped p0, int p1,
                                          int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x307e45b8298490c4ULL, p0, p1, p2);
}
inline void _SET_PED_INTERACTION_PERSONALITY(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf8efa055db37d109ULL, p0, p1);
}
inline bool _SET_PED_MELEE_ACTION(Base::Ped p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xc8e38bf83b750bdfULL, p0, p1);
}
inline void _SET_PED_PERSONALITY(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x52d2dbc84749bcf1ULL, p0, p1);
}
inline void _SET_PED_RAGDOLL_BONE_SCALE(Base::Ped p0, int p1,
                                        Base::Entity p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x703c39e53e856b33ULL, p0, p1, p2);
}
inline void _SET_PED_VOICE_VOLUME(Base::Ped p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xdbd39d942fa529e0ULL, p0, p1);
}
inline void _SET_PED_WETNESS_AMOUNT(Base::Ped p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8f175d3406300a44ULL, p0, p1);
}
inline void _SET_PLAYER_GREET_DISABLED_FOR_PED(Base::Ped p0, int p1,
                                               int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xeac984abe6e8c3c0ULL, p0, p1, p2);
}
inline void _SET_REMOVE_PED_NETWORKED(Base::Ped p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xaa5ad4ec65d03a5ULL, p0, p1);
}
inline void _SET_STAGED_PED_FLAG(Base::Ped p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x45f42d03fd7184c4ULL, p0);
}
inline void _SET_STAMINA_DEPLETION_MULTIPLIER(Base::Ped p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x7a276db410a5c2ddULL, p0, p1);
}
inline void _SET_STAMINA_RECHARGE_MULTIPLIER(Base::Ped p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc5754b5bcba36066ULL, p0, p1);
}
inline void _SET_TOTAL_PED_DAMAGE_FROM_AI(Base::Ped p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x46ec379f8c4906f8ULL, p0, p1);
}
inline Base::Vector3 _SHOOT_TRIGGER_AT_COORDS(Base::Ped p0, Base::Vector3 p1,
                                              int p2, float p3, int p4,
                                              float p5) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0xeaab194fb3a80d82ULL, p0,
                                                    p1, p2, p3, p4, p5);
}
inline void _TOGGLE_PLAYER_PED_FLINCH(Base::Ped p0, Base::Entity p1,
                                      float p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd4ebcc4af61c873aULL, p0, p1, p2);
}
inline void _UNRESERVE_AMBIENT_PEDS(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x859ae38e82b18f59ULL, p0);
}
inline void _UPDATE_PED_WOUND_EFFECT(Base::Ped p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x726ee0b6994e3488ULL, p0, p1);
}
inline void _WARP_PED_OUT_OF_VEHICLE(Base::Ped p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x44c88ed01f49e127ULL, p0);
}
} // namespace PED

namespace PERSCHAR {
inline Base::Entity _CREATE_PERSISTENT_CHARACTER(int p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Entity>(0x9a7c26aeb0891c98ULL, p0);
}
inline void _DELETE_PERSCHAR(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb2a0083f03883a4bULL, p0);
}
inline void _FORCE_DESPAWN_PERSCHAR(Base::Vector3 p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x93c2d7884dfb077ULL, p0);
}
inline Base::Entity _FORCE_SPAWN_PERSCHAR(Base::Vector3 p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Entity>(0x88668b8df3523c56ULL, p0);
}
inline Base::Ped _GET_PERSCHAR_INDEX_FROM_PED_INDEX(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0xc2afef69cd5e1c47ULL, p0);
}
inline Base::Any _GET_PERSCHAR_MODEL_NAME(int p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x39fe8c2e5ff208f9ULL, p0);
}
inline int _GET_PERSCHAR_OUTFIT(int p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x8213fcac2369aa2bULL, p0);
}
inline Base::Ped _GET_PERSCHAR_PED_INDEX(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0x9351e011ce38f58eULL, p0);
}
inline bool _IS_PERSISTENT_CHARACTER_DEAD(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x59f8bd2814674c73ULL, p0);
}
inline bool _IS_PERSISTENT_CHARACTER_VALID(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x6eccaa0c7ff20c03ULL, p0);
}
inline void _RESET_PERSCHAR_SCHEDULE(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6d32bf9374bbd8c5ULL, p0);
}
inline void _RETASK_PERSISTENT_CHARACTER(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8023fce99ce32d28ULL, p0);
}
inline bool _REVIVE_PERSCHAR(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x687eadeab6573d32ULL, p0);
}
inline void _SET_PERSCHAR_OUTFIT(int p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x12e2f421d207632dULL, p0, p1);
}
inline void _SET_PERSCHAR_SCHEDULE(int p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x513a2986e7829a0cULL, p0, p1);
}
} // namespace PERSCHAR

namespace PHYSICS {
inline void ACTIVATE_PHYSICS(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf1df8cf8efcee52ULL, p0);
}
inline void BREAK_ENTITY_GLASS(Base::Entity p0, Base::Entity p1, float p2,
                               Base::Entity p3, Base::Any p4, int p5,
                               int p6) noexcept {
  Base::NativeInvoker::Invoke<void>(0x91cf70cd19b72e9ULL, p0, p1, p2, p3, p4,
                                    p5, p6);
}
inline Base::Vector3 GET_CGOFFSET(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0x585cc9ed7deb5b4aULL, p0);
}
inline void SET_DISABLE_BREAKING(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9df182a4a313e57bULL, p0, p1);
}
inline void SET_DISABLE_FRAG_DAMAGE(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xde3e9304fe45c512ULL, p0, p1);
}
} // namespace PHYSICS

namespace PLAYER {
inline void CLEAR_PLAYER_WANTED_LEVEL(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6d738559b1b46693ULL, p0);
}
inline void DISABLE_PLAYER_FIRING(Base::Any p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2a060376d68f6d60ULL, p0, p1);
}
inline int
GET_DISCOVERABLE_NAME_HASH_AND_TYPE_FOR_ENTITY(Base::Entity p0,
                                               Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xc4007492fec69c85ULL, p0, p1);
}
inline bool GET_ENTITY_PLAYER_IS_FREE_AIMING_AT(bool p0,
                                                Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xf47cf152597e83eeULL, p0, p1);
}
inline int GET_MAX_WANTED_LEVEL() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x1d4867b52fb3052eULL);
}
inline Base::Vehicle GET_PLAYERS_LAST_VEHICLE() noexcept {
  return Base::NativeInvoker::Invoke<Base::Vehicle>(0xf4f4e615d069188dULL);
}
inline Base::Any GET_PLAYER_INDEX() noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x26a8372bb81c7a4fULL);
}
inline bool GET_PLAYER_INTERACTION_TARGET_ENTITY(bool p0, Base::Any p1, bool p2,
                                                 bool p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x3cd0db1ec11e0857ULL, p0, p1, p2,
                                           p3);
}
inline Base::Ped GET_PLAYER_PED(bool p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0x2dfe46c8d8a0daa1ULL, p0);
}
inline bool GET_PLAYER_TARGET_ENTITY(bool p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x6637598f5199c222ULL, p0, p1);
}
inline int GET_PLAYER_WANTED_LEVEL(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xf6740262543acd06ULL, p0);
}
inline int GET_WANTED_LEVEL_THRESHOLD(int p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x708270f8e4e5c4caULL, p0);
}
inline bool IS_PLAYER_BEING_ARRESTED(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x9c3a7c8b37e7c516ULL, p0, p1);
}
inline bool IS_PLAYER_DEAD(bool p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x98670c68d163c034ULL, p0);
}
inline bool IS_PLAYER_FREE_AIMING_AT_ENTITY(bool p0, Base::Entity p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x978ec2da73983ee3ULL, p0, p1);
}
inline bool IS_PLAYER_FREE_AIMING(bool p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xb41e31626c906982ULL, p0);
}
inline bool IS_PLAYER_PLAYING(bool p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x93551a734004ca67ULL, p0);
}
inline bool IS_PLAYER_TARGETTING_ANYTHING(bool p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xf06ca07cb9fa3991ULL, p0);
}
inline bool IS_PLAYER_TARGETTING_ENTITY(bool p0, Base::Entity p1,
                                        int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe9977585d8076023ULL, p0, p1, p2);
}
inline bool IS_PLAYER_TELEPORT_ACTIVE() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x787c014af7a11514ULL);
}
inline bool IS_PLAYER_WANTED_LEVEL_GREATER(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xdbcdb3c91e3f52b3ULL, p0, p1);
}
inline Base::Ped PLAYER_PED_ID() noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0x6471f11ff69d8a77ULL);
}
inline void REPORT_POLICE_SPOTTED_PLAYER(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5963394343308c0ULL, p0, p1);
}
inline void RESET_PLAYER_ARREST_STATE(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x3ce0e8afed6e86ceULL, p0);
}
inline void RESET_PLAYER_INPUT_GAIT(bool p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4d8b7d649e5d1135ULL, p0);
}
inline void RESET_WANTED_LEVEL_DIFFICULTY(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x7174f351f9d2eb0eULL, p0);
}
inline void SET_AIR_DRAG_MULTIPLIER_FOR_PLAYERS_VEHICLE(bool p0,
                                                        float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x17b625e9a259aff0ULL, p0, p1);
}
inline void
SET_ALL_NEUTRAL_RANDOM_PEDS_FLEE_THIS_FRAME(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8192c08de98ad255ULL, p0);
}
inline void SET_ALL_RANDOM_PEDS_FLEE_THIS_FRAME(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd0e214f52a3e6759ULL, p0);
}
inline void SET_EVERYONE_IGNORE_PLAYER(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x76da47adcb9cf589ULL, p0, p1);
}
inline void SET_MAX_WANTED_LEVEL(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x11dc91e6d75b42d3ULL, p0);
}
inline void SET_PLAYER_FORCED_AIM(bool p0, bool p1, Base::Vector3 p2, int p3,
                                  int p4, bool p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0x514d02f02a033e99ULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline void SET_PLAYER_HEALTH_RECHARGE_MULTIPLIER(bool p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x14308f2177663dbbULL, p0, p1);
}
inline void SET_PLAYER_MODEL(bool p0, Base::Any p1, bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x895ceaf912bfc7ffULL, p0, p1, p2);
}
inline void SET_PLAYER_SIMULATE_AIMING(bool p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x7e33202d1fbb8210ULL, p0, p1);
}
inline void SET_PLAYER_TARGETING_MODE(int p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xbfe18cfd29956be0ULL, p0, p1);
}
inline void SIMULATE_PLAYER_INPUT_GAIT(bool p0, float p1, int p2, float p3,
                                       bool p4, bool p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0xbdd3bcaa05f3f9c3ULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline void START_PLAYER_TELEPORT(bool p0, Base::Entity p1, float p2, bool p3,
                                  int p4, int p5, int p6, int p7,
                                  Base::Any p8) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa12259a42077dd3aULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8);
}
inline void STOP_PLAYER_TELEPORT() noexcept {
  Base::NativeInvoker::Invoke<void>(0xb99fe417f7a7479eULL);
}
inline bool UPDATE_PLAYER_TELEPORT(bool p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x8d34043e3c6231b9ULL, p0, p1);
}
inline void _DISABLE_PLAYER_INTERACTIVE_FOCUS_PRESET(bool p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xbda0ee0e3985b6efULL, p0, p1);
}
inline int _GET_CONSTRUCTED_DISCOVERED_CHARACTER_NAME(Base::Any p0, int p1,
                                                      int p2) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xdc3e99dc717bee65ULL, p0, p1, p2);
}
inline bool _GET_HAS_PLAYER_DISCOVERED_CHARACTER_NAME_SP(bool p0, int p1,
                                                         int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x84f88e65f88d0782ULL, p0, p1, p2);
}
inline bool _GET_PLAYER_FREE_AIM_CLOSEST_ENTITY(bool p0,
                                                Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x13eb5e998516c3baULL, p0, p1);
}
inline bool _IS_PLAYER_FREE_FOCUSING(bool p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xf8f71b7de5ae4019ULL, p0);
}
inline bool _IS_SPECIAL_ABILITY_ACTIVE(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x82569a0f4e9ddc34ULL, p0, p1);
}
inline bool _IS_SPECIAL_ABILITY_ENABLED(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa062b76b21937a68ULL, p0, p1);
}
inline void _MODIFY_INFINITE_TRAIL_VISION(Base::Entity p0, int p1,
                                          int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4fa3c27cd75ec409ULL, p0, p1, p2);
}
inline void _MODIFY_PLAYER_UI_PROMPT_FOR_PED(bool p0, Base::Entity p1, int p2,
                                             int p3, bool p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x658b9ca5c24c812ULL, p0, p1, p2, p3, p4);
}
inline void _MODIFY_PLAYER_UI_PROMPT(bool p0, int p1, int p2,
                                     bool p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf91be31f8ae2b9eULL, p0, p1, p2, p3);
}
inline void _SET_AI_PLAYER_DEFENSE_MODIFIER_AGAINST_AI(bool p0,
                                                       float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6c50d96d6ebf8e00ULL, p0, p1);
}
inline void _SET_DISABLE_PLAYER_WANTED_LEVEL(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc6e004e4798b2ec7ULL, p0, p1);
}
inline void _SET_MAX_WANTED_LEVEL_2(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xea51341d15921f32ULL, p0);
}
inline void _SET_PLAYER_CAN_PICKUP_HAT(bool p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x109f8e3b535ba223ULL, p0, p1);
}
inline void _SET_PLAYER_DEAD_EYE_AURA_BY_HASH(Base::Entity p0, int p1,
                                              int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd7a5b49889717e51ULL, p0, p1, p2);
}
inline void _SET_PLAYER_DEFENSE_TYPE_MODIFIER(bool p0, int p1,
                                              float p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x1ac032fa6c0b6635ULL, p0, p1, p2);
}
inline void _SET_PLAYER_HAS_DISCOVERED_CHARACTER_NAME_SP(bool p0, int p1,
                                                         int p2, bool p3,
                                                         bool p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x920468bd6b92b932ULL, p0, p1, p2, p3, p4);
}
inline void _SET_PLAYER_LOCAL_ACCURACY_FLOOR_MODIFIER(bool p0,
                                                      float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4319582b1596e77ULL, p0, p1);
}
inline void _SET_SHOW_INFO_CARD(bool p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4c0c8fdc23977d64ULL, p0, p1);
}
inline void _SET_SPECIAL_ABILITY_TYPE(Base::Entity p0, int p1,
                                      int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5fa523dcff45ccc2ULL, p0, p1, p2);
}
inline void _SPECIAL_ABILITY_SET_ACTIVATE(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd4ea5753445ebff9ULL, p0, p1);
}
inline void _SPECIAL_ABILITY_SET_DISABLED(Base::Entity p0, int p1,
                                          int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x10fe878a519c8447ULL, p0, p1, p2);
}
} // namespace PLAYER

namespace POPULATION {
inline void DISABLE_AMBIENT_ROAD_POPULATION(bool p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x577da37a39233d5cULL, p0, p1);
}
inline void ENABLE_AMBIENT_ROAD_POPULATION() noexcept {
  Base::NativeInvoker::Invoke<void>(0x1add715e436f420bULL);
}
inline Base::Any GET_NUM_MODELS_IN_POPULATION_SET(int p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x2f1b8a9b5e1ce8e1ULL, p0);
}
inline Base::Any GET_PED_MODEL_NAME_IN_POPULATION_SET(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xcc48ec61c1505e3aULL, p0, p1);
}
inline void _ADD_AMBIENT_AVOIDANCE_RESTRICTION(int p0, int p1, int p2, int p3,
                                               int p4, int p5, int p6,
                                               Base::Any p7) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6b1bd1794a92be59ULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7);
}
inline void _REMOVE_AMBIENT_AVOIDANCE_RESTRICTION(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf4d6befd8b3d4c23ULL, p0);
}
inline void _SET_PED_SHOULD_IGNORE_AVOIDANCE_VOLUMES(Base::Entity p0,
                                                     int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xbfe6d77b08b1ecb0ULL, p0, p1);
}
} // namespace POPULATION

namespace PROPSET {
inline void _ADD_PROP_SET_FOR_VEHICLE(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x65d1a91527f0506eULL, p0, p1);
}
inline void _DELETE_PROP_SET(Base::Entity p0, bool p1, Base::Any p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xaa26284ba753e8c5ULL, p0, p1, p2);
}
inline int _GET_ENTITIES_FROM_PROP_SET(Base::Entity p0, int p1, Base::Any p2,
                                       bool p3, bool p4) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x9f01f96a8c7d8e49ULL, p0, p1, p2, p3,
                                          p4);
}
inline Base::Vehicle _GET_VEHICLE_PROP_SET(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vehicle>(0x9fd7fc1a31d53290ULL, p0,
                                                    p1);
}
inline bool _HAS_PROP_SET_LOADED_2(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xb29582692f6f5410ULL, p0);
}
inline bool _REQUEST_PROP_SET_2(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa70c535418d0a6e6ULL, p0);
}
} // namespace PROPSET

namespace SCRIPT {
inline bool DOES_SCRIPT_WITH_NAME_HASH_EXIST(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x609d7d7b5cb1768bULL, p0);
}
inline int GET_HASH_OF_THIS_SCRIPT_NAME() noexcept {
  return Base::NativeInvoker::Invoke<int>(0xa3d9b69f43d36d80ULL);
}
inline int GET_ID_OF_THIS_THREAD() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x9410969faaada3cbULL);
}
inline bool IS_THREAD_ACTIVE(int p0, bool p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x27059be8b91651c9ULL, p0, p1);
}
inline bool IS_THREAD_EXIT_REQUESTED() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x1cf8044161b109eaULL);
}
inline int SCRIPT_THREAD_ITERATOR_GET_NEXT_THREAD_ID() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x817c8283c31c04e9ULL);
}
inline void SCRIPT_THREAD_ITERATOR_RESET() noexcept {
  Base::NativeInvoker::Invoke<void>(0x232797b2c6c7d147ULL);
}
inline void SET_NO_LOADING_SCREEN(bool p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x55fc706aa347cea9ULL, p0);
}
inline void SET_SCRIPT_WITH_NAME_HASH_AS_NO_LONGER_NEEDED(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9837c9e1af8dc5eaULL, p0);
}
inline void SHUTDOWN_LOADING_SCREEN() noexcept {
  Base::NativeInvoker::Invoke<void>(0x7779252003e86281ULL);
}
inline void TERMINATE_THREAD(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xbf15e5ad7812ad51ULL, p0);
}
inline Base::Any _GET_HASH_OF_THREAD(int p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xca4d7c2f8db34762ULL, p0);
}
inline void _REQUEST_THREAD_EXIT(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa8529b93821b9bceULL, p0);
}
} // namespace SCRIPT

namespace SHAPETEST {
inline Base::Any GET_SHAPE_TEST_RESULT(int p0, Base::Any p1, Base::Any p2,
                                       Base::Any p3, Base::Any p4,
                                       bool p5) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xaef704e212175383ULL, p0, p1,
                                                p2, p3, p4, p5);
}
inline int START_EXPENSIVE_SYNCHRONOUS_SHAPE_TEST_LOS_PROBE(Base::Vector3 p0,
                                                            Base::Entity p1,
                                                            int p2,
                                                            Base::Entity p3,
                                                            int p4) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x5ce1aa79c886f927ULL, p0, p1, p2, p3,
                                          p4);
}
inline int START_SHAPE_TEST_BOX(Base::Vector3 p0, Base::Entity p1,
                                Base::Entity p2, int p3, int p4,
                                Base::Entity p5, int p6) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x3bbfe2e701b99e9dULL, p0, p1, p2, p3,
                                          p4, p5, p6);
}
inline int START_SHAPE_TEST_CAPSULE(Base::Vector3 p0, Base::Entity p1, float p2,
                                    int p3, Base::Entity p4, int p5) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x7075537fd7a862e4ULL, p0, p1, p2, p3,
                                          p4, p5);
}
inline int START_SHAPE_TEST_LOS_PROBE(Base::Vector3 p0, Base::Entity p1, int p2,
                                      Base::Entity p3, int p4) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xc22b06f181160a27ULL, p0, p1, p2, p3,
                                          p4);
}
inline int START_SHAPE_TEST_SWEPT_SPHERE(Base::Vector3 p0, Base::Vector3 p1,
                                         float p2, int p3, Base::Vector3 p4,
                                         int p5) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xf608cdcf55a4837cULL, p0, p1, p2, p3,
                                          p4, p5);
}
} // namespace SHAPETEST

namespace STATS {
inline bool CHAL_IS_GOAL_ACTIVE(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x68691478fb253c6dULL, p0, p1);
}
inline bool STAT_ID_GET_BOOL(Base::Any p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x518c0b70ee4a192dULL, p0, p1);
}
inline bool STAT_ID_GET_FLOAT(Base::Any p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x63953ab228519363ULL, p0, p1);
}
inline bool STAT_ID_GET_INT(Base::Any p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x37fd10c1898043d5ULL, p0, p1);
}
inline bool STAT_ID_IS_VALID(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe368bc003b701e68ULL, p0);
}
inline bool STAT_ID_SET_BOOL(Base::Any p0, bool p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xcd98285ec4aef8caULL, p0, p1);
}
inline bool STAT_ID_SET_FLOAT(Base::Any p0, float p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xef3a1097b7e42095ULL, p0, p1);
}
inline bool STAT_ID_SET_INT(Base::Any p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x6a19a1115b220a20ULL, p0, p1);
}
inline void _STAT_ID_INCREMENT_FLOAT(Base::Any p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5c29f6c6b5b81c71ULL, p0, p1);
}
inline void _STAT_ID_INCREMENT_INT(Base::Any p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xfb320da195fe7b16ULL, p0, p1);
}
} // namespace STATS

namespace STREAMING {
inline void CLEAR_FOCUS() noexcept {
  Base::NativeInvoker::Invoke<void>(0x1b6c104179335083ULL);
}
inline void CLEAR_HD_AREA() noexcept {
  Base::NativeInvoker::Invoke<void>(0xb1ad8d7227c4ddbcULL);
}
inline bool DOES_ANIM_DICT_EXIST(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xf280eaf2ac80bb34ULL, p0);
}
inline bool HAS_ANIM_DICT_LOADED(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xff64bf35d8009017ULL, p0);
}
inline bool HAS_CLIP_SET_LOADED(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x25e33c4de0dc2949ULL, p0);
}
inline bool HAS_MODEL_LOADED(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x622a2e49ed7c4747ULL, p0);
}
inline bool HAS_NAMED_PTFX_ASSET_LOADED(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x6ec70a299a448d0dULL, p0);
}
inline bool IS_IPL_ACTIVE_HASH(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xef42c48328864646ULL, p0);
}
inline bool IS_LOAD_SCENE_ACTIVE() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x3888a0d530ba20afULL);
}
inline bool IS_LOAD_SCENE_LOADED() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa3f8f868f6f608e4ULL);
}
inline bool IS_MODEL_A_PED(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x292e82253c0f6216ULL, p0);
}
inline bool IS_MODEL_A_VEHICLE(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd21824f5cab09d98ULL, p0);
}
inline bool IS_MODEL_IN_CDIMAGE(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x8e930071290c4928ULL, p0);
}
inline bool IS_MODEL_VALID(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xf848f103c6d37271ULL, p0);
}
inline bool IS_PLAYER_SWITCH_IN_PROGRESS() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xad6886e212df34e0ULL);
}
inline bool LOAD_SCENE_START_SPHERE(Base::Vector3 p0, float p1,
                                    int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x40d0e830aec0755aULL, p0, p1, p2);
}
inline bool LOAD_SCENE_START(Base::Entity p0, Base::Entity p1, float p2,
                             int p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x1c49648fc78528b6ULL, p0, p1, p2,
                                           p3);
}
inline void LOAD_SCENE_STOP() noexcept {
  Base::NativeInvoker::Invoke<void>(0x63c1863ca574fee6ULL);
}
inline void REMOVE_ANIM_DICT(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xac5cc2b9b89cebafULL, p0);
}
inline void REMOVE_CLIP_SET(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x1183290f7e805e4eULL, p0);
}
inline void REMOVE_IPL_HASH(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4bfeb469a5c1a308ULL, p0);
}
inline void REMOVE_NAMED_PTFX_ASSET(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x61e37e5d0df7997dULL, p0);
}
inline void REQUEST_ADDITIONAL_COLLISION_AT_COORD(Base::Vector3 p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xaf2e76b07c5728e9ULL, p0);
}
inline void REQUEST_ANIM_DICT(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xcde06b4b579d5d52ULL, p0);
}
inline void REQUEST_CLIP_SET(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x857dfed91089ee4aULL, p0);
}
inline void REQUEST_COLLISION_AT_COORD(Base::Vector3 p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9d5fcc36f5c8df0eULL, p0);
}
inline void REQUEST_IPL_HASH(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x85651925a68983a5ULL, p0);
}
inline void REQUEST_MODEL(Base::Any p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9db903cf05d701c5ULL, p0, p1);
}
inline void REQUEST_NAMED_PTFX_ASSET(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x43f2b1700d4dcac4ULL, p0);
}
inline void SET_FOCUS_ENTITY(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x70b42cf66aa5122aULL, p0);
}
inline void SET_FOCUS_POS_AND_VEL(Base::Vector3 p0, Base::Vector3 p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x99babf1dda091077ULL, p0, p1);
}
inline void SET_HD_AREA(Base::Entity p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5ca34b247746fa5ULL, p0, p1);
}
inline void SET_MODEL_AS_NO_LONGER_NEEDED(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd742b065b5269106ULL, p0);
}
inline bool _HAS_SCENARIO_TYPE_LOADED(int p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd1bf6b5b6bd836b2ULL, p0, p1);
}
inline bool _IS_MODEL_AN_OBJECT(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xf3059961d8b11e46ULL, p0);
}
inline bool _REMOVE_SCENARIO_ASSET(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x35a5067ab1222616ULL, p0);
}
} // namespace STREAMING

namespace TASK {
inline void ADD_FLEE_TARGET_PED(Base::Entity p0, Base::Entity p1,
                                float p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x7db69a82c6dc136aULL, p0, p1, p2);
}
inline void ASSISTED_MOVEMENT_SET_ROUTE_PROPERTIES(int p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x48e9d1e42affd287ULL, p0, p1);
}
inline bool CAN_START_ITEM_INTERACTION(Base::Entity p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x9d93418d2e643b2ULL, p0, p1);
}
inline void CLEAR_PED_SECONDARY_TASK(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6df28f8e8931309ULL, p0);
}
inline void CLEAR_PED_TASKS_IMMEDIATELY(Base::Entity p0, bool p1,
                                        bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x834cdf67555cb075ULL, p0, p1, p2);
}
inline void CLEAR_PED_TASKS(Base::Entity p0, bool p1, Base::Any p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe9500d321e10c3edULL, p0, p1, p2);
}
inline void CLEAR_SEQUENCE_TASK(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x63b77273c7bebdd1ULL, p0);
}
inline void CLOSE_SEQUENCE_TASK(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x619c9f34c618d436ULL, p0);
}
inline Base::Vector3 CREATE_SCENARIO_POINT_HASH_ATTACHED_TO_ENTITY(
    Base::Entity p0, Base::Vector3 p1, int p2, Base::Vector3 p3, float p4,
    Base::Any p5, float p6, int p7) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0x658bf9b286b54ec8ULL, p0,
                                                    p1, p2, p3, p4, p5, p6, p7);
}
inline Base::Vector3 CREATE_SCENARIO_POINT_HASH(Base::Entity p0, int p1,
                                                Base::Vector3 p2, float p3,
                                                Base::Any p4, float p5,
                                                int p6) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0xbe24a75e6b48ba31ULL, p0,
                                                    p1, p2, p3, p4, p5, p6);
}
inline bool DOES_SCENARIO_POINT_EXIST(Base::Any p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x69186b2e7beb8a53ULL, p0, p1);
}
inline Base::Entity FIND_SCENARIO_OF_TYPE_HASH(Base::Entity p0, int p1,
                                               float p2, int p3,
                                               bool p4) noexcept {
  return Base::NativeInvoker::Invoke<Base::Entity>(0x68f2e6f0acc2970ULL, p0, p1,
                                                   p2, p3, p4);
}
inline Base::Any GET_ACTIVE_VEHICLE_MISSION_TYPE(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x1a12b354acb51459ULL, p0);
}
inline bool GET_IS_CARRIABLE_ENTITY(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xbc363069f33018d4ULL, p0);
}
inline bool GET_IS_TASK_ACTIVE(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x3855beaa4f89fcceULL, p0, p1);
}
inline bool GET_IS_WAYPOINT_RECORDING_LOADED(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x5ff9c3a234b17417ULL, p0);
}
inline Base::Any GET_ITEM_INTERACTION_ITEM_ID(Base::Entity p0,
                                              bool p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x442ff77c7fbbda3bULL, p0, p1);
}
inline int GET_ITEM_INTERACTION_STATE(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x390a1492955c235dULL, p0);
}
inline Base::Any GET_NAVMESH_ROUTE_DISTANCE_REMAINING(Base::Entity p0,
                                                      Base::Any p1,
                                                      Base::Any p2) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x238b29d2390a3f43ULL, p0, p1,
                                                p2);
}
inline Base::Any GET_NAVMESH_ROUTE_RESULT(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xc7d5f0579cd17ce0ULL, p0);
}
inline float GET_PED_DESIRED_MOVE_BLEND_RATIO(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<float>(0x357aec127ae82b59ULL, p0);
}
inline int GET_PED_WAYPOINT_PROGRESS(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xaffe1f6bd8df5558ULL, p0);
}
inline int GET_SCENARIO_POINTS_IN_AREA(Base::Entity p0, float p1,
                                       Base::Any p2) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x1421e34acba13c48ULL, p0, p1, p2);
}
inline Base::Vector3 GET_SCRIPTED_COVER_POINT_COORDS(int p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0x3d5c17aa6b5efd7ULL, p0);
}
inline int GET_SCRIPT_TASK_STATUS(Base::Entity p0, int p1,
                                  Base::Any p2) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x79cd772a880e4147ULL, p0, p1, p2);
}
inline int GET_SEQUENCE_PROGRESS(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x1e1caccff56fef3ULL, p0);
}
inline int GET_VEHICLE_WAYPOINT_PROGRESS(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x3991ea667db3007ULL, p0);
}
inline int GET_VEHICLE_WAYPOINT_TARGET_POINT(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x7461a442be949d53ULL, p0);
}
inline float GET_WAYPOINT_DISTANCE_ALONG_ROUTE(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<float>(0x789c1b685a4896faULL, p0, p1);
}
inline bool IS_MOVE_BLEND_RATIO_RUNNING(float p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xfe6656c62b279c93ULL, p0);
}
inline bool IS_MOVE_BLEND_RATIO_SPRINTING(float p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x567eb1ddb5d528bULL, p0);
}
inline bool IS_PED_ACTIVE_IN_SCENARIO(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x7d37d33c55eca06bULL, p0, p1);
}
inline Base::Any IS_PED_BEING_ARRESTED(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xba0129776f5f60c5ULL, p0);
}
inline bool IS_PED_CUFFED(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x436ef97a8b1aa64cULL, p0);
}
inline bool IS_PED_EXITING_SCENARIO(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xff376882f3c34d19ULL, p0, p1);
}
inline bool IS_PED_GETTING_UP(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd0ff113d58b1e2aULL, p0);
}
inline bool IS_PED_IN_WRITHE(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd91829bf21492adeULL, p0);
}
inline bool IS_PED_RUNNING_TASK_ITEM_INTERACTION(Base::Entity p0,
                                                 bool p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x742f4121381b7f0ULL, p0, p1);
}
inline bool IS_PED_RUNNING(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe890d75d3ad79003ULL, p0);
}
inline bool IS_PED_SPRINTING(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd3f03e97a81ba832ULL, p0);
}
inline bool IS_PED_STILL(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x1070fe7f53d6dac1ULL, p0);
}
inline bool IS_PED_STRAFING(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd21b81f61ba480ddULL, p0);
}
inline bool IS_PED_WALKING(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd464f8e521b3e7b4ULL, p0);
}
inline bool IS_WAYPOINT_PLAYBACK_GOING_ON_FOR_PED(Base::Entity p0,
                                                  int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xc23a649b1fc4c0d2ULL, p0, p1);
}
inline bool IS_WAYPOINT_PLAYBACK_GOING_ON_FOR_VEHICLE(Base::Entity p0,
                                                      int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x15d679730aecb6bcULL, p0, p1);
}
inline void MAKE_OBJECT_NOT_CARRIABLE(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd6f67cb29840312dULL, p0);
}
inline void OPEN_SEQUENCE_TASK(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd9461ed4177ab5bcULL, p0);
}
inline bool PED_HAS_USE_SCENARIO_TASK(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x37863328d6a1c331ULL, p0);
}
inline void PLAY_ENTITY_SCRIPTED_ANIM(Base::Entity p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb818030e885e113aULL, p0, p1);
}
inline void REMOVE_COVER_POINT(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc276e8ea51d7836dULL, p0);
}
inline void REMOVE_WAYPOINT_RECORDING(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5e3da23700e474b5ULL, p0);
}
inline void REQUEST_WAYPOINT_RECORDING(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4d84a86d611049d1ULL, p0);
}
inline void SET_DRIVE_TASK_CRUISE_SPEED(Base::Entity p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x82ce26f7a3647b42ULL, p0, p1);
}
inline void SET_DRIVE_TASK_DRIVING_STYLE(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x827750982531e41cULL, p0, p1);
}
inline void SET_DRIVE_TASK_MAX_CRUISE_SPEED(Base::Entity p0,
                                            Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x460f48b9bfb5a556ULL, p0, p1);
}
inline void SET_MOUNTED_WEAPON_TARGET(Base::Entity p0, Base::Entity p1,
                                      Base::Entity p2,
                                      Base::Entity p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd392d44633276de6ULL, p0, p1, p2, p3);
}
inline void SET_PED_DESIRED_MOVE_BLEND_RATIO(Base::Entity p0,
                                             float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8e96ed3ae167d537ULL, p0, p1);
}
inline void SET_SEQUENCE_TO_REPEAT(int p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5be1b518a738f30cULL, p0, p1);
}
inline void SET_TASK_VEHICLE_CHASE_BEHAVIOR_FLAG(Base::Entity p0, int p1,
                                                 int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc9f2ce183399a553ULL, p0, p1, p2);
}
inline void SET_TASK_VEHICLE_CHASE_IDEAL_PURSUIT_DISTANCE(Base::Entity p0,
                                                          float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5341b1229c649bd0ULL, p0, p1);
}
inline void STOP_ANIM_PLAYBACK(Base::Entity p0, Base::Any p1,
                               bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2dc73a2e11f7366dULL, p0, p1, p2);
}
inline void STOP_ANIM_TASK(Base::Entity p0, int p1, int p2, float p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2bf15ff56800c95eULL, p0, p1, p2, p3);
}
inline void TASK_ACHIEVE_HEADING(Base::Entity p0, float p1, int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6780e0c26c46c5c8ULL, p0, p1, p2);
}
inline void TASK_ANIMAL_ALERTED(Base::Entity p0, Base::Entity p1,
                                int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd0373a9a68626cc8ULL, p0, p1, p2);
}
inline void TASK_ANIMAL_UNALERTED(Base::Entity p0, int p1, int p2, bool p3,
                                  bool p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa301e31ade02065dULL, p0, p1, p2, p3, p4);
}
inline void TASK_ARREST_PED(Base::Entity p0, Base::Entity p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe87a8d4e0c465875ULL, p0, p1);
}
inline void TASK_BARK(Base::Entity p0, Base::Entity p1, int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc94d0c0d7c403e07ULL, p0, p1, p2);
}
inline void TASK_BOAT_MISSION(Base::Entity p0, Base::Entity p1, Base::Entity p2,
                              Base::Entity p3, Base::Entity p4, int p5,
                              float p6, int p7, float p8, int p9) noexcept {
  Base::NativeInvoker::Invoke<void>(0xed8319c0ea379fecULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8, p9);
}
inline void TASK_CARRIABLE(Base::Entity p0, int p1, Base::Entity p2, int p3,
                           int p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0xca3380a0f4b08a6ULL, p0, p1, p2, p3, p4);
}
inline void TASK_CLEAR_DEFENSIVE_AREA(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xce2e6e826a593b95ULL, p0);
}
inline void TASK_CLEAR_LOOK_AT(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4e646976f07fb0e2ULL, p0);
}
inline void TASK_CLIMB_LADDER(Base::Entity p0, float p1, bool p2, bool p3,
                              float p4, bool p5, Base::Entity p6) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd7a5c7eb49367806ULL, p0, p1, p2, p3, p4,
                                    p5, p6);
}
inline void TASK_CLIMB(Base::Entity p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xbcaeed0e7626033dULL, p0, p1);
}
inline void TASK_COMBAT_ANIMAL_CHARGE_PED(Base::Entity p0, Base::Entity p1,
                                          Base::Any p2, Base::Any p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x30660c9711c55bebULL, p0, p1, p2, p3);
}
inline void TASK_COMBAT_ANIMAL_WARN(Base::Entity p0, Base::Entity p1,
                                    int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8499f169069f0c2aULL, p0, p1, p2);
}
inline void TASK_COMBAT_HATED_TARGETS(Base::Entity p0, Base::Entity p1,
                                      float p2, int p3, int p4, int p5, int p6,
                                      float p7) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5d642a687e7d4a9eULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7);
}
inline void TASK_COMBAT_PED(Base::Entity p0, Base::Entity p1, int p2, int p3,
                            int p4, int p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf8453b7b0e991b7bULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline bool TASK_CONFRONT(Base::Entity p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x20a33a96c5d5df8eULL, p0, p1);
}
inline void TASK_COWER(Base::Entity p0, int p1, Base::Entity p2,
                       int p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x716f71eac14e0161ULL, p0, p1, p2, p3);
}
inline void TASK_DRIVE_BY(Base::Entity p0, Base::Entity p1, Base::Entity p2,
                          Base::Entity p3, float p4, int p5, int p6,
                          int p7) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd88c5e8ed0750f17ULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7);
}
inline void TASK_DUCK(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x679453dc5eb4a040ULL, p0, p1);
}
inline Base::Any TASK_ENTER_ANIM_SCENE(Base::Entity p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xf9bd99bb3dcd64fdULL, p0, p1);
}
inline void TASK_ENTER_VEHICLE(Base::Entity p0, Base::Entity p1, int p2, int p3,
                               float p4, int p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb92f63573df1af55ULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline void TASK_EVASIVE_ANIM(Base::Entity p0, Base::Entity p1,
                              int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe43164f7a0dd6d91ULL, p0, p1, p2);
}
inline void TASK_EVERYONE_LEAVE_VEHICLE(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4b46dd8d806c96e5ULL, p0, p1);
}
inline void TASK_FLEE_COORD_VIA(Base::Entity p0, Base::Vector3 p1,
                                Base::Vector3 p2, int p3,
                                Base::Any p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x82da150ac6f1f496ULL, p0, p1, p2, p3, p4);
}
inline void TASK_FLEE_COORD(Base::Entity p0, Base::Vector3 p1, int p2,
                            Base::Any p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x40b49b1ba7bd7db7ULL, p0, p1, p2, p3);
}
inline void TASK_FLEE_PED_VIA(Base::Entity p0, Base::Entity p1, Base::Entity p2,
                              int p3, Base::Any p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0xef1b30e2a7fd1f06ULL, p0, p1, p2, p3, p4);
}
inline void TASK_FLEE_PED(Base::Entity p0, Base::Entity p1, int p2,
                          Base::Any p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9202831602bae8a5ULL, p0, p1, p2, p3);
}
inline void TASK_FLYING_CIRCLE(Base::Entity p0, float p1, Base::Entity p2,
                               float p3, float p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x404713338d66876cULL, p0, p1, p2, p3, p4);
}
inline void TASK_FLY_AWAY(Base::Entity p0, Base::Entity p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa5c3d6831795ac84ULL, p0, p1);
}
inline void TASK_FLY_TO_COORD(Base::Entity p0, float p1, Base::Vector3 p2,
                              bool p3, int p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6258dfbd29303d2aULL, p0, p1, p2, p3, p4);
}
inline void TASK_FOLLOW_NAV_MESH_TO_COORD(Base::Entity p0,
                                          Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb1bb46ecea2c5862ULL, p0, p1);
}
inline void TASK_FOLLOW_PAVEMENT_TO_COORD(Base::Entity p0, Base::Any p1,
                                          Base::Any p2, Base::Any p3,
                                          Base::Any p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb18f2271e4eb8abeULL, p0, p1, p2, p3, p4);
}
inline void TASK_FOLLOW_TO_OFFSET_OF_ENTITY(Base::Entity p0, Base::Entity p1,
                                            Base::Vector3 p2, float p3, int p4,
                                            float p5, Base::Any p6,
                                            Base::Any p7, int p8, Base::Any p9,
                                            int p10) noexcept {
  Base::NativeInvoker::Invoke<void>(0xca847381cfb51bd1ULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8, p9, p10);
}
inline void TASK_FOLLOW_WAYPOINT_RECORDING_ADVANCED(
    Base::Entity p0, Base::Any p1, Base::Any p2, Base::Any p3, Base::Any p4,
    Base::Any p5, Base::Any p6, Base::Any p7, Base::Any p8, Base::Any p9,
    Base::Any p10, Base::Any p11, Base::Any p12) noexcept {
  Base::NativeInvoker::Invoke<void>(0x3e6435adf303ec14ULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8, p9, p10, p11, p12);
}
inline void TASK_FORCE_MOTION_STATE(Base::Entity p0, int p1, bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x10e854b0fa91e5ULL, p0, p1, p2);
}
inline void TASK_GO_STRAIGHT_TO_COORD_RELATIVE_TO_ENTITY(Base::Entity p0,
                                                         Base::Vector3 p1,
                                                         Base::Vector3 p2,
                                                         float p3, int p4,
                                                         int p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0x1fbf2ed19e1c9f48ULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline void TASK_GO_STRAIGHT_TO_COORD(Base::Entity p0, Base::Any p1,
                                      Base::Any p2, Base::Any p3, Base::Any p4,
                                      Base::Any p5, Base::Any p6, Base::Any p7,
                                      Base::Any p8, Base::Any p9,
                                      Base::Any p10) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb0e190742894a84bULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8, p9, p10);
}
inline void TASK_GO_TO_COORD_AND_AIM_AT_HATED_ENTITIES_NEAR_COORD(
    Base::Entity p0, Base::Vector3 p1, Base::Vector3 p2, float p3, float p4,
    int p5, int p6, int p7) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe14cce035aaab87fULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7);
}
inline void TASK_GO_TO_COORD_ANY_MEANS_EXTRA_PARAMS(
    Base::Entity p0, Base::Vector3 p1, float p2, Base::Vector3 p3, Base::Any p4,
    int p5, float p6, float p7, float p8, int p9, float p10) noexcept {
  Base::NativeInvoker::Invoke<void>(0x3024e436e22ba061ULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8, p9, p10);
}
inline void TASK_GO_TO_COORD_ANY_MEANS(Base::Entity p0, Base::Vector3 p1,
                                       float p2, Base::Vector3 p3, Base::Any p4,
                                       int p5, float p6) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8705c177a43bb734ULL, p0, p1, p2, p3, p4,
                                    p5, p6);
}
inline void TASK_GO_TO_COORD_WHILE_AIMING_AT_COORD(
    Base::Entity p0, Base::Vector3 p1, Base::Vector3 p2, float p3, float p4,
    int p5, int p6, int p7, Base::Vector3 p8) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc7a4753feecea54cULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8);
}
inline void TASK_GO_TO_ENTITY_WHILE_AIMING_AT_COORD(Base::Entity p0,
                                                    Base::Vector3 p1,
                                                    Base::Vector3 p2, float p3,
                                                    float p4, int p5, int p6,
                                                    int p7) noexcept {
  Base::NativeInvoker::Invoke<void>(0x48c6231afb8fe7cdULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7);
}
inline void TASK_GO_TO_ENTITY(Base::Entity p0, Base::Entity p1, int p2,
                              float p3, float p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x14f2e77d95f8edbaULL, p0, p1, p2, p3, p4);
}
inline Base::Any TASK_GRAPPLE(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x310515848865d005ULL, p0);
}
inline void TASK_GUARD_ASSIGNED_DEFENSIVE_AREA(Base::Entity p0, Base::Entity p1,
                                               float p2, float p3,
                                               int p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x420677642d5df811ULL, p0, p1, p2, p3, p4);
}
inline void TASK_GUARD_CURRENT_POSITION(Base::Entity p0, float p1, float p2,
                                        bool p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8d1c034bb5a75b85ULL, p0, p1, p2, p3);
}
inline void TASK_HANDS_UP(Base::Entity p0, int p1, Base::Entity p2, int p3,
                          int p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x865806ef0d154ce6ULL, p0, p1, p2, p3, p4);
}
inline void TASK_HELI_CHASE(Base::Entity p0, Base::Entity p1,
                            Base::Entity p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc72f525f537c4e24ULL, p0, p1, p2);
}
inline void TASK_HELI_MISSION(Base::Entity p0, Base::Entity p1, Base::Entity p2,
                              Base::Entity p3, Base::Entity p4, int p5,
                              float p6, float p7, float p8, int p9, float p10,
                              int p11, Base::Entity p12,
                              Base::Entity p13) noexcept {
  Base::NativeInvoker::Invoke<void>(0x785d414b252fd61eULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8, p9, p10, p11, p12, p13);
}
inline void TASK_INVESTIGATE(Base::Entity p0, Base::Entity p1, Base::Any p2,
                             int p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf2d80404a37aebabULL, p0, p1, p2, p3);
}
inline void TASK_JUMP(Base::Entity p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xfb1f984ef51bf79eULL, p0, p1);
}
inline void TASK_KNOCKED_OUT(Base::Entity p0, int p1, bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf5b6a5d706fbd80fULL, p0, p1, p2);
}
inline void TASK_LEAVE_ANY_VEHICLE(Base::Entity p0, int p1, int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc090ddb8afb2ab20ULL, p0, p1, p2);
}
inline void TASK_LEAVE_VEHICLE(Base::Entity p0, Base::Entity p1, int p2,
                               Base::Entity p3, Base::Any p4, int p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5b6f41fd2c24319eULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline Base::Any TASK_MELEE(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x4c72e4f5b7d3662fULL, p0);
}
inline void TASK_OPEN_VEHICLE_DOOR(Base::Entity p0, Base::Entity p1, int p2,
                                   int p3, float p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5b775f9d69a86e56ULL, p0, p1, p2, p3, p4);
}
inline void TASK_PARACHUTE(Base::Entity p0, Base::Any p1,
                           Base::Any p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x68117e542d0e3ac3ULL, p0, p1, p2);
}
inline void TASK_PAUSE(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4f356fbd18c5d992ULL, p0, p1);
}
inline void TASK_PERFORM_SEQUENCE_FROM_PROGRESS(Base::Entity p0, int p1, int p2,
                                                int p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8cfdcb0f76dde4e9ULL, p0, p1, p2, p3);
}
inline void TASK_PERFORM_SEQUENCE(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x26f275c4a545c679ULL, p0, p1);
}
inline void TASK_PERSISTENT_CHARACTER(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x42763c27bc6e8ff3ULL, p0);
}
inline void TASK_PLANE_MISSION(Base::Entity p0, Base::Entity p1,
                               Base::Entity p2, Base::Entity p3,
                               Base::Entity p4, int p5, float p6, float p7,
                               float p8, int p9, Base::Entity p10,
                               Base::Entity p11) noexcept {
  Base::NativeInvoker::Invoke<void>(0xab17c477dc8fc32eULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8, p9, p10, p11);
}
inline void TASK_PUT_PED_DIRECTLY_INTO_COVER(Base::Entity p0, Base::Entity p1,
                                             int p2, bool p3, Base::Any p4,
                                             Base::Any p5, Base::Any p6, int p7,
                                             Base::Any p8, int p9,
                                             Base::Any p10) noexcept {
  Base::NativeInvoker::Invoke<void>(0x941e0131be8dc6c1ULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8, p9, p10);
}
inline void TASK_PUT_PED_DIRECTLY_INTO_GRAPPLE(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x776285a45fa0c0dfULL, p0);
}
inline void TASK_PUT_PED_DIRECTLY_INTO_MELEE(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x789001c6e3932eb5ULL, p0);
}
inline void TASK_RAPPEL_FROM_HELI(Base::Entity p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xed06e9b6f696c4fcULL, p0, p1);
}
inline void TASK_REACT(Base::Entity p0, Base::Entity p1, Base::Entity p2,
                       int p3, float p4, float p5, int p6) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6df1e48f3b3cd3ceULL, p0, p1, p2, p3, p4,
                                    p5, p6);
}
inline void TASK_RELOAD_WEAPON(Base::Entity p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa94632d29d2d6e90ULL, p0, p1);
}
inline void TASK_SEEK_CLEAR_LOS_TO_ENTITY(Base::Entity p0, Base::Entity p1,
                                          float p2, float p3,
                                          float p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9773df5b7280d59cULL, p0, p1, p2, p3, p4);
}
inline void TASK_SET_BLOCKING_OF_NON_TEMPORARY_EVENTS(Base::Entity p0,
                                                      bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x677ce2966f2dea9eULL, p0, p1);
}
inline void TASK_SET_SPHERE_DEFENSIVE_AREA(Base::Entity p0, Base::Vector3 p1,
                                           float p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x74ad565b6cc3f9aeULL, p0, p1, p2);
}
inline void TASK_SHOCKING_EVENT_REACT(Base::Entity p0, int p1,
                                      Base::Any p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x27c7f9a4badbe634ULL, p0, p1, p2);
}
inline void TASK_SHOOT_WITH_WEAPON(Base::Entity p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd675188df7556a17ULL, p0, p1);
}
inline void TASK_SHUFFLE_TO_NEXT_VEHICLE_SEAT(Base::Entity p0, Base::Entity p1,
                                              int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4259bc148557fdf6ULL, p0, p1, p2);
}
inline void TASK_SKY_DIVE(Base::Entity p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x1ac94f5f9fe8c930ULL, p0, p1);
}
inline void TASK_STAND_STILL(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x126ce6a66e641ec1ULL, p0, p1);
}
inline void TASK_START_SCENARIO_AT_POSITION(Base::Entity p0, int p1,
                                            Base::Vector3 p2, float p3, int p4,
                                            int p5, int p6, int p7, float p8,
                                            int p9) noexcept {
  Base::NativeInvoker::Invoke<void>(0xcb50c32eb2e09e03ULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8, p9);
}
inline void TASK_START_SCENARIO_IN_PLACE_HASH(Base::Entity p0, int p1, int p2,
                                              bool p3, int p4, float p5,
                                              int p6) noexcept {
  Base::NativeInvoker::Invoke<void>(0xedd6eab0adb4abc9ULL, p0, p1, p2, p3, p4,
                                    p5, p6);
}
inline void TASK_SWAP_FISHING_BAIT(Base::Entity p0, int p1,
                                   Base::Any p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x58d8dd25d3d753cfULL, p0, p1, p2);
}
inline void TASK_TURN_PED_TO_FACE_COORD(Base::Entity p0, Base::Vector3 p1,
                                        int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf53c7a8ee2256cf5ULL, p0, p1, p2);
}
inline void TASK_TURN_PED_TO_FACE_ENTITY(Base::Entity p0, Base::Entity p1,
                                         int p2, Base::Any p3, float p4,
                                         Base::Any p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0xeeacac53a52dc2bfULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline void TASK_TURN_TO_FACE_CLOSEST_PED(Base::Entity p0, float p1, float p2,
                                          int p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2422c90d7be86be6ULL, p0, p1, p2, p3);
}
inline void TASK_USE_NEAREST_SCENARIO_CHAIN_TO_COORD(Base::Entity p0,
                                                     Base::Vector3 p1, float p2,
                                                     int p3, int p4, int p5,
                                                     int p6) noexcept {
  Base::NativeInvoker::Invoke<void>(0x818fd74c6025e4c2ULL, p0, p1, p2, p3, p4,
                                    p5, p6);
}
inline void TASK_USE_NEAREST_SCENARIO_TO_COORD_WARP(Base::Entity p0,
                                                    Base::Vector3 p1, float p2,
                                                    int p3, int p4, int p5,
                                                    int p6, int p7) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc094893ca71d1f0dULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7);
}
inline void TASK_USE_SCENARIO_POINT(Base::Entity p0, Base::Any p1, Base::Any p2,
                                    int p3, int p4, int p5, int p6, int p7,
                                    int p8, float p9, int p10,
                                    int p11) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb4957de3332519cdULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8, p9, p10, p11);
}
inline void TASK_VEHICLE_AIM_AT_COORD(Base::Entity p0,
                                      Base::Vector3 p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x7bb43f0bb83e161ULL, p0, p1);
}
inline void TASK_VEHICLE_AIM_AT_PED(Base::Entity p0, Base::Entity p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd4f74f681be77aa6ULL, p0, p1);
}
inline void TASK_VEHICLE_CHASE(Base::Entity p0, Base::Entity p1,
                               int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xfc9c4cacc3f7571cULL, p0, p1, p2);
}
inline void TASK_VEHICLE_DRIVE_STRAIGHT_TO_POINT(Base::Entity p0,
                                                 Base::Vector3 p1,
                                                 Base::Vector3 p2, float p3,
                                                 float p4, int p5,
                                                 int p6) noexcept {
  Base::NativeInvoker::Invoke<void>(0x69a0f5d6f7600d04ULL, p0, p1, p2, p3, p4,
                                    p5, p6);
}
inline void TASK_VEHICLE_DRIVE_TO_COORD(Base::Entity p0, Base::Vector3 p1,
                                        Base::Vector3 p2, float p3, int p4,
                                        Base::Any p5, int p6, float p7,
                                        float p8) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9a6288581d5d55d0ULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8);
}
inline void TASK_VEHICLE_DRIVE_TO_DESTINATION(Base::Entity p0, Base::Entity p1,
                                              Base::Entity p2, float p3, int p4,
                                              int p5, float p6, float p7,
                                              int p8, int p9) noexcept {
  Base::NativeInvoker::Invoke<void>(0xebcaba7c80dbe5f2ULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8, p9);
}
inline void TASK_VEHICLE_DRIVE_WANDER(Base::Entity p0, Base::Entity p1,
                                      float p2, int p3, int p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x62cc82ffb7febd6aULL, p0, p1, p2, p3, p4);
}
inline void TASK_VEHICLE_ESCORT(Base::Entity p0, Base::Entity p1,
                                Base::Entity p2, int p3, float p4, int p5,
                                float p6) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa0cfdbfff0591b48ULL, p0, p1, p2, p3, p4,
                                    p5, p6);
}
inline void TASK_VEHICLE_FOLLOW(Base::Entity p0, Base::Entity p1,
                                Base::Entity p2, float p3, int p4, int p5,
                                int p6) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf9d91c4903aba560ULL, p0, p1, p2, p3, p4,
                                    p5, p6);
}
inline void TASK_VEHICLE_GOTO_NAVMESH(Base::Entity p0, Base::Entity p1,
                                      Base::Entity p2, float p3, int p4,
                                      float p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc3101d11e6a5114eULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline void TASK_VEHICLE_MISSION_COORS_TARGET(Base::Entity p0, Base::Entity p1,
                                              Base::Entity p2, int p3, float p4,
                                              int p5, float p6, float p7,
                                              int p8) noexcept {
  Base::NativeInvoker::Invoke<void>(0x88ce073c0f50df55ULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8);
}
inline void TASK_VEHICLE_MISSION_PED_TARGET(Base::Entity p0, Base::Entity p1,
                                            Base::Entity p2, int p3, float p4,
                                            int p5, float p6, float p7,
                                            int p8) noexcept {
  Base::NativeInvoker::Invoke<void>(0xea29a856babad72ULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8);
}
inline void TASK_VEHICLE_MISSION(Base::Entity p0, Base::Entity p1,
                                 Base::Entity p2, int p3, float p4, int p5,
                                 float p6, float p7, int p8) noexcept {
  Base::NativeInvoker::Invoke<void>(0x10c943219a6bd81fULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8);
}
inline void TASK_VEHICLE_PARK(Base::Entity p0, Base::Entity p1, Base::Entity p2,
                              float p3, int p4, float p5, int p6) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9715c8b1f0c1cb16ULL, p0, p1, p2, p3, p4,
                                    p5, p6);
}
inline void TASK_VEHICLE_SHOOT_AT_COORD(Base::Entity p0, Base::Vector3 p1,
                                        float p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2c636492ae6f8691ULL, p0, p1, p2);
}
inline void TASK_VEHICLE_SHOOT_AT_PED(Base::Entity p0, Base::Entity p1,
                                      float p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x778deb27ef54ef84ULL, p0, p1, p2);
}
inline void TASK_VEHICLE_TEMP_ACTION(Base::Entity p0, Base::Entity p1, int p2,
                                     int p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4cc61ed63bd62311ULL, p0, p1, p2, p3);
}
inline void TASK_WALK_AWAY(Base::Entity p0, Base::Entity p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe197a706fb530538ULL, p0, p1);
}
inline void TASK_WANDER_AND_CONVERSE_WITH_PED(Base::Entity p0, Base::Entity p1,
                                              Base::Any p2,
                                              Base::Any p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf78ce8cd753892ebULL, p0, p1, p2, p3);
}
inline void TASK_WANDER_IN_AREA(Base::Entity p0, Base::Entity p1, float p2,
                                float p3, float p4, int p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5c5f0cea1fabcb93ULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline void TASK_WANDER_IN_VOLUME(Base::Entity p0, int p1, float p2, float p3,
                                  bool p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x884d7bdb6025e978ULL, p0, p1, p2, p3, p4);
}
inline void TASK_WANDER_STANDARD(Base::Entity p0, float p1, int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd8b095e444631f88ULL, p0, p1, p2);
}
inline void TASK_WANDER_SWIM(Base::Entity p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x74380fc4ad815c24ULL, p0, p1);
}
inline void TASK_WARP_PED_INTO_VEHICLE(Base::Entity p0, Base::Entity p1,
                                       int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xee3a097b6582f6ebULL, p0, p1, p2);
}
inline void UNCUFF_PED(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x707803b098bf90d3ULL, p0);
}
inline void UPDATE_TASK_HANDS_UP_DURATION(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x876c37cb56703502ULL, p0, p1);
}
inline void USE_WAYPOINT_RECORDING_AS_ASSISTED_MOVEMENT_ROUTE(
    int p0, bool p1, float p2, float p3, int p4, int p5, bool p6) noexcept {
  Base::NativeInvoker::Invoke<void>(0x94ef6a4aa5cac471ULL, p0, p1, p2, p3, p4,
                                    p5, p6);
}
inline bool VEHICLE_WAYPOINT_PLAYBACK_GET_IS_PAUSED(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe74f4f76b292cf54ULL, p0);
}
inline void VEHICLE_WAYPOINT_PLAYBACK_OVERRIDE_SPEED(Base::Entity p0,
                                                     float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x1f5bce28ede0fa6cULL, p0, p1);
}
inline void VEHICLE_WAYPOINT_PLAYBACK_PAUSE(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8c99943a75b1953cULL, p0);
}
inline void VEHICLE_WAYPOINT_PLAYBACK_RESUME(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x87c62b6d23fb0355ULL, p0);
}
inline void
VEHICLE_WAYPOINT_PLAYBACK_USE_DEFAULT_SPEED(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2d7b769ca314da58ULL, p0);
}
inline bool WAYPOINT_PLAYBACK_GET_IS_PAUSED(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x2bc0fe348fec8a58ULL, p0);
}
inline void WAYPOINT_PLAYBACK_OVERRIDE_SPEED(Base::Entity p0, float p1, int p2,
                                             float p3, int p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x587717a8282d4b8ULL, p0, p1, p2, p3, p4);
}
inline void WAYPOINT_PLAYBACK_PAUSE(Base::Entity p0, int p1, int p2,
                                    int p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x55f9012af0cbdab9ULL, p0, p1, p2, p3);
}
inline void WAYPOINT_PLAYBACK_RESUME(Base::Entity p0, int p1, int p2,
                                     int p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb3ab82d2dbb08f37ULL, p0, p1, p2, p3);
}
inline void WAYPOINT_PLAYBACK_START_AIMING_AT_PED(Base::Entity p0,
                                                  Base::Vector3 p1, int p2,
                                                  float p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x83c662d6df1ccf6cULL, p0, p1, p2, p3);
}
inline void WAYPOINT_PLAYBACK_START_SHOOTING_AT_COORD(Base::Entity p0,
                                                      Base::Vector3 p1, int p2,
                                                      int p3,
                                                      float p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x3362498efa85da30ULL, p0, p1, p2, p3, p4);
}
inline void WAYPOINT_PLAYBACK_START_SHOOTING_AT_ENTITY(Base::Entity p0,
                                                       Base::Vector3 p1, int p2,
                                                       int p3,
                                                       float p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe3ee692db50ba708ULL, p0, p1, p2, p3, p4);
}
inline void WAYPOINT_PLAYBACK_START_SHOOTING_AT_PED(Base::Entity p0,
                                                    Base::Vector3 p1, int p2,
                                                    int p3, float p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf07c6f2318f45846ULL, p0, p1, p2, p3, p4);
}
inline void
WAYPOINT_PLAYBACK_STOP_AIMING_OR_SHOOTING(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x14471d15b8105fbfULL, p0);
}
inline void WAYPOINT_PLAYBACK_USE_DEFAULT_SPEED(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4ed2f7ff9a6627cbULL, p0);
}
inline bool WAYPOINT_RECORDING_GET_CLOSEST_WAYPOINT(int p0, Base::Vector3 p1,
                                                    Base::Any p2, int p3,
                                                    int p4) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xf7e0789049d65d67ULL, p0, p1, p2,
                                           p3, p4);
}
inline bool WAYPOINT_RECORDING_GET_COORD(int p0, int p1,
                                         Base::Any p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa36f4c9ed04768bfULL, p0, p1, p2);
}
inline bool WAYPOINT_RECORDING_GET_NUM_POINTS(int p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xfe5f8dcbacbcacd3ULL, p0, p1);
}
inline float WAYPOINT_RECORDING_GET_SPEED_AT_POINT(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<float>(0x43cc5356ffa9dd51ULL, p0, p1);
}
inline void _ADD_FLEE_TARGET_COORDS(Base::Entity p0, Base::Entity p1,
                                    float p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x312c8da5170e5a4bULL, p0, p1, p2);
}
inline void _CLEAR_VEHICLE_TASKS_SECONDARY(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf5a0b2e8145df7e1ULL, p0);
}
inline void _CLEAR_VEHICLE_TASKS(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x7283aad6ebe439b3ULL, p0);
}
inline void _CUFF_PED(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x69182e8b867efc85ULL, p0);
}
inline void _DELETE_SCENARIO_POINT(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb0a5fd7c7e6b7201ULL, p0);
}
inline bool _DOES_SCENARIO_GROUP_EXIST_HASH(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xc965d763891674adULL, p0);
}
inline int _GET_HOLD_TO_REEL_SETTING_ENABLED() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x705ad601a6ad205cULL);
}
inline Base::Entity _GET_ITEM_INTERACTION_ENTITY_FROM_PED(Base::Entity p0,
                                                          int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Entity>(0x58eb2497fa5feff1ULL, p0,
                                                   p1);
}
inline Base::Vector3 _GET_PED_USING_SCENARIO_POINT(Base::Any p0,
                                                   Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0xac964f1da459a66aULL, p0,
                                                    p1);
}
inline Base::Vector3 _GET_SCENARIO_POINT_COORDS(Base::Any p0, Base::Any p1,
                                                bool p2) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0xde9f8fd657bad22cULL, p0,
                                                    p1, p2);
}
inline Base::Vector3 _GET_SCENARIO_POINT_ENTITY(Base::Any p0,
                                                Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0x1682c3978b98e9a1ULL, p0,
                                                    p1);
}
inline float _GET_SCENARIO_POINT_HEADING(Base::Any p0, Base::Any p1,
                                         bool p2) noexcept {
  return Base::NativeInvoker::Invoke<float>(0xb4557a3c46c158e7ULL, p0, p1, p2);
}
inline Base::Vector3 _GET_SCENARIO_POINT_PED_IS_USING(Base::Entity p0,
                                                      int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0x90adca6520866ccaULL, p0,
                                                    p1);
}
inline int _GET_SCENARIO_POINT_TYPE_PED_IS_USING(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xaa78625dd2fa8e44ULL, p0);
}
inline int _GET_SCENARIO_POINT_TYPE(Base::Any p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x5197855056dbaf4aULL, p0, p1);
}
inline float _GET_SCRIPT_TASK_ACTION_TIME(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<float>(0xda0746bd58ef23a2ULL, p0, p1);
}
inline bool _GET_TASK_COMBAT_READY_TO_SHOOT(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe26c9985a159aa0fULL, p0);
}
inline bool _HAS_REQUESTED_CARRIABLE_CONFIG_LOADED(int p0,
                                                   Base::Entity p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x7b5833a6470ad5c0ULL, p0, p1);
}
inline bool _IS_PED_ARRESTING_ANY_PED(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x2ad242da563387a9ULL, p0);
}
inline bool _IS_PED_LOOKING_AT_COORD(Base::Entity p0, Base::Vector3 p1,
                                     float p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x1c090f3baf70afacULL, p0, p1, p2);
}
inline bool _IS_SCENARIO_POINT_ACTIVE(Base::Any p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa9ff9af6f33c92beULL, p0, p1);
}
inline bool _IS_SCENARIO_POINT_FLAG_SET(Base::Any p0, Base::Any p1,
                                        int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd047f9af7a963c72ULL, p0, p1, p2);
}
inline bool _PED_IS_IN_SCENARIO_BASE(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x7648196afd1444c6ULL, p0);
}
inline void _REQUEST_CARRIABLE_CONFIG(int p0, Base::Entity p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb91e61d3008ba4fcULL, p0, p1);
}
inline bool _SET_FISHING_BAIT(Base::Entity p0, int p1, Base::Any p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x9c1989d664f3805fULL, p0, p1, p2);
}
inline void _SET_ITEM_INTERACTION_STATE(Base::Entity p0, int p1,
                                        float p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xcac66a344cac8f2aULL, p0, p1, p2);
}
inline void _SET_SCENARIO_GROUP_ENABLED_HASH(int p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9154773266da1224ULL, p0, p1);
}
inline void _SET_SCENARIO_POINT_ACTIVE(Base::Any p0, Base::Any p1,
                                       bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xfb06c111111b7d6cULL, p0, p1, p2);
}
inline void _SET_SCENARIO_POINT_FLAG(Base::Any p0, Base::Any p1, int p2,
                                     bool p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x3deea2cba50e6493ULL, p0, p1, p2, p3);
}
inline void _TASK_BOARD_VEHICLE(Base::Entity p0, Base::Entity p1, int p2,
                                int p3, float p4, int p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0x7c8340831ac2e852ULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline void _TASK_DISEMBARK_VEHICLE(Base::Entity p0, Base::Entity p1, int p2,
                                    int p3, float p4, int p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4a5be6d558397ab4ULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline void _TASK_FORCE_FIRE_AT_ENTITY_WHILE_AIMING(Base::Entity p0,
                                                    Base::Vector3 p1, int p2,
                                                    int p3, int p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0xce08ad99dbe913d0ULL, p0, p1, p2, p3, p4);
}
inline void _TASK_GUARD_DEFENSIVE_AREA(Base::Entity p0, int p1, Base::Entity p2,
                                       float p3, float p4, int p5) noexcept {
  Base::NativeInvoker::Invoke<void>(0x89453293e0364cc6ULL, p0, p1, p2, p3, p4,
                                    p5);
}
inline bool _TASK_INTIMIDATED_2(Base::Entity p0, Base::Entity p1, int p2,
                                bool p3, int p4, int p5, int p6,
                                int p7) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe88e5d776cc533e5ULL, p0, p1, p2,
                                           p3, p4, p5, p6, p7);
}
inline void _TASK_JUMP_2(Base::Entity p0, Base::Entity p1,
                         Base::Entity p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xec828dab6ef7cefcULL, p0, p1, p2);
}
inline void _TASK_KNOCKED_OUT_SET_DURATION(Base::Entity p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x1e908484004adf5cULL, p0, p1);
}
inline void _TASK_KNOCKED_OUT_SET_TUNING(Base::Entity p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x3ce6c12574e0209cULL, p0, p1);
}
inline void _TASK_PERFORM_SEQUENCE_2(Base::Entity p0, int p1, float p2,
                                     float p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6291cf62b03f5079ULL, p0, p1, p2, p3);
}
inline void _TASK_PUT_PED_DIRECTLY_INTO_COVER_FROM_COORDS(
    Base::Entity p0, Base::Vector3 p1, Base::Vector3 p2, Base::Vector3 p3,
    Base::Vector3 p4, int p5, int p6, Base::Any p7, Base::Any p8, Base::Any p9,
    int p10, Base::Any p11, int p12, Base::Any p13) noexcept {
  Base::NativeInvoker::Invoke<void>(0x460656842075a7aaULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7, p8, p9, p10, p11, p12, p13);
}
inline void _TASK_START_SCENARIO_IN_PLACE_2(Base::Entity p0, Base::Any p1,
                                            Base::Any p2, Base::Any p3, int p4,
                                            int p5, float p6, int p7) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd3102dea56e81c60ULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7);
}
inline void _TASK_USE_NEAREST_SCENARIO_TO_COORD(Base::Entity p0,
                                                Base::Vector3 p1, float p2,
                                                int p3, int p4, int p5, int p6,
                                                int p7) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9991d4f1cdd40215ULL, p0, p1, p2, p3, p4,
                                    p5, p6, p7);
}
inline void _TASK_VEHICLE_ADD_NEXT_DESTINATION(Base::Entity p0,
                                               Base::Entity p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x143ae814e2eda7ebULL, p0, p1);
}
inline void _TASK_VEHICLE_DRIVE_TO_COORD_2(Base::Entity p0, Base::Vector3 p1,
                                           float p2, int p3, int p4, float p5,
                                           float p6) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4efa25d0fef70feULL, p0, p1, p2, p3, p4,
                                    p5, p6);
}
inline void _TASK_VEHICLE_DRIVE_TO_DESTINATION_2(Base::Entity p0,
                                                 Base::Entity p1, float p2,
                                                 int p3, int p4, float p5,
                                                 float p6) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2c331d45c6ef8c46ULL, p0, p1, p2, p3, p4,
                                    p5, p6);
}
inline void _TASK_VEHICLE_DRIVE_TO_POINT_2(Base::Entity p0, Base::Vector3 p1,
                                           float p2, float p3,
                                           int p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe17418369adb5767ULL, p0, p1, p2, p3, p4);
}
} // namespace TASK

namespace TXD {
inline bool DOES_STREAMED_TXD_EXIST(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x883d2d2f45fe9c4dULL, p0);
}
inline bool HAS_STREAMED_TXD_LOADED(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xeaf6001b418da6e2ULL, p0);
}
inline void REQUEST_STREAMED_TXD(Base::Any p0, Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4b9ba7b224e42f80ULL, p0, p1);
}
inline void SET_STREAMED_TXD_AS_NO_LONGER_NEEDED(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x89d534d7dcd0c82ULL, p0);
}
} // namespace TXD

namespace UIAPPS {
inline bool _CLOSE_ALL_UIAPPS() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xdcf3a5ed52848f08ULL);
}
} // namespace UIAPPS

namespace UIEVENTS {
inline bool EVENTS_UI_IS_PENDING(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x9c0d08dd9812a586ULL, p0);
}
inline bool EVENTS_UI_PEEK_MESSAGE(int p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd8086c86fdc8efcULL, p0, p1);
}
inline void EVENTS_UI_POP_MESSAGE(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb7137c67175dc96ULL, p0);
}
} // namespace UIEVENTS

namespace UILOG {
inline void _UILOG_CLEAR_CACHED_OBJECTIVE() noexcept {
  Base::NativeInvoker::Invoke<void>(0xd884be07200f2be8ULL);
}
inline void _UILOG_PRINT_CACHED_OBJECTIVE(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2138e9ff1666faadULL, p0);
}
} // namespace UILOG

namespace UNLOCK {
inline bool UNLOCK_IS_UNLOCKED(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x49fbf18a3b499f38ULL, p0, p1);
}
inline bool UNLOCK_IS_VISIBLE(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x8a50f6947a775eb4ULL, p0, p1);
}
inline bool _UNLOCK_IS_LOOTABLE(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xf99faf219940e681ULL, p0, p1);
}
inline bool _UNLOCK_IS_NEW(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x855b62159bbe9945ULL, p0, p1);
}
} // namespace UNLOCK

namespace VEHICLE {
inline bool ARE_ANY_VEHICLE_SEATS_FREE(Base::Vehicle p0, bool p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa5e49bd65f5bdbafULL, p0, p1);
}
inline void BRING_VEHICLE_TO_HALT(Base::Vehicle p0, float p1, int p2, bool p3,
                                  bool p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x61cd95dfd9f4170fULL, p0, p1, p2, p3, p4);
}
inline void DELETE_ALL_TRAINS() noexcept {
  Base::NativeInvoker::Invoke<void>(0x7a0e80085cedf5ecULL);
}
inline void DELETE_MISSION_TRAIN(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf8174a8ff2c9cf04ULL, p0);
}
inline void DELETE_VEHICLE(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x73b58f071df56f62ULL, p0);
}
inline void EXPLODE_VEHICLE(Base::Vehicle p0, Base::Any p1, bool p2,
                            Base::Entity p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x13a896288a231261ULL, p0, p1, p2, p3);
}
inline Base::Vehicle GET_CLOSEST_VEHICLE(Base::Vector3 p0, float p1,
                                         Base::Any p2, int p3) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vehicle>(0xc9bae7e4ad0ba2fcULL, p0,
                                                    p1, p2, p3);
}
inline Base::Vehicle GET_DRIVER_OF_VEHICLE(Base::Vehicle p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vehicle>(0x9c8175d8d69c4a3eULL, p0);
}
inline Base::Vehicle GET_LAST_DRIVEN_VEHICLE() noexcept {
  return Base::NativeInvoker::Invoke<Base::Vehicle>(0x4696a1e656b0c1f5ULL);
}
inline Base::Ped GET_LAST_PED_IN_VEHICLE_SEAT(Base::Vehicle p0,
                                              int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0x11502588ba7c4e6ULL, p0, p1);
}
inline Base::Ped GET_PED_IN_VEHICLE_SEAT(Base::Vehicle p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0x8f49ac9944bf22ddULL, p0, p1);
}
inline Base::Entity GET_TRAIN_CARRIAGE(Base::Vehicle p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Entity>(0xb3246cd32f04f6c5ULL, p0,
                                                   p1);
}
inline float GET_VEHICLE_BODY_HEALTH(Base::Vehicle p0) noexcept {
  return Base::NativeInvoker::Invoke<float>(0x81cc3e91bdeec47aULL, p0);
}
inline int GET_VEHICLE_DOOR_LOCK_STATUS(Base::Vehicle p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xb0db962c379802ebULL, p0);
}
inline float GET_VEHICLE_ENGINE_HEALTH(Base::Vehicle p0) noexcept {
  return Base::NativeInvoker::Invoke<float>(0xbc4ddf7e6f240053ULL, p0);
}
inline float GET_VEHICLE_ESTIMATED_MAX_SPEED(Base::Vehicle p0) noexcept {
  return Base::NativeInvoker::Invoke<float>(0x6ead60f401ad0cbbULL, p0);
}
inline int GET_VEHICLE_MAX_NUMBER_OF_PASSENGERS(Base::Vehicle p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xea19d1f9563aa0e3ULL, p0);
}
inline int GET_VEHICLE_MODEL_NUMBER_OF_SEATS(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xc5e83c65a878c9ULL, p0);
}
inline int GET_VEHICLE_NUMBER_OF_PASSENGERS(Base::Vehicle p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x8832864da60c0e9aULL, p0);
}
inline float GET_VEHICLE_PETROL_TANK_HEALTH(Base::Vehicle p0) noexcept {
  return Base::NativeInvoker::Invoke<float>(0x92af6741e1a564caULL, p0);
}
inline bool GET_VEHICLE_TRAILER_VEHICLE(Base::Vehicle p0,
                                        Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x613cf8be307985dcULL, p0, p1);
}
inline bool HAS_INSTANT_FILL_VEHICLE_POPULATION_FINISHED() noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa1e703ced8fe2fe2ULL);
}
inline bool HAS_VEHICLE_ASSET_LOADED(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xb436ec3746ca0ceaULL, p0);
}
inline void INSTANTLY_FILL_VEHICLE_POPULATION() noexcept {
  Base::NativeInvoker::Invoke<void>(0xcfd94ed0e00ff24bULL);
}
inline bool IS_ENTRY_POINT_FOR_SEAT_CLEAR(Base::Vehicle p0, Base::Vector3 p1,
                                          int p2, int p3, int p4) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xb5c14a87f22334dULL, p0, p1, p2, p3,
                                           p4);
}
inline bool IS_THIS_MODEL_A_BOAT(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa48bc4ea86630383ULL, p0);
}
inline bool IS_THIS_MODEL_A_TRAIN(Base::Any p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x3e120e8b03f73707ULL, p0);
}
inline bool IS_VEHICLE_DOOR_FULLY_OPEN(Base::Vehicle p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xc3856ef8851e6eebULL, p0, p1);
}
inline bool IS_VEHICLE_DRIVEABLE(Base::Vehicle p0, bool p1, bool p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xf09d8c864792d64eULL, p0, p1, p2);
}
inline bool IS_VEHICLE_IN_BURNOUT(Base::Vehicle p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x3f9f3b7c0afd657ULL, p0);
}
inline bool IS_VEHICLE_MODEL(Base::Vehicle p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x385ddbaaffba5ab1ULL, p0, p1);
}
inline bool IS_VEHICLE_ON_ALL_WHEELS(Base::Vehicle p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd69ab11ff2a2ee6aULL, p0);
}
inline bool IS_VEHICLE_SEAT_FREE(Base::Vehicle p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x355b131b1fad3e4eULL, p0, p1);
}
inline bool IS_VEHICLE_STOPPED(Base::Vehicle p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x8cecadbe873ccee5ULL, p0);
}
inline bool IS_VEHICLE_STUCK_TIMER_UP(Base::Vehicle p0, int p1,
                                      int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x6c6afc3ae54568acULL, p0, p1, p2);
}
inline bool IS_VEHICLE_WINDOW_INTACT(Base::Vehicle p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xc1fa4ed3f186ef59ULL, p0, p1);
}
inline void MODIFY_VEHICLE_TOP_SPEED(Base::Vehicle p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8b353295ca526c73ULL, p0, p1);
}
inline void REMOVE_VEHICLE_ASSET(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa4c70a527775b198ULL, p0);
}
inline void REMOVE_VEHICLE_WINDOW(Base::Vehicle p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xea0d220e8ba0ea5dULL, p0, p1);
}
inline void REQUEST_VEHICLE_ASSET(Base::Any p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb9f054c57e5ea7eeULL, p0, p1);
}
inline void REQUEST_VEHICLE_HIGH_DETAIL_MODEL(Base::Vehicle p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x742ddca87b47e108ULL, p0);
}
inline void RESET_VEHICLE_STUCK_TIMER(Base::Vehicle p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x70827749dcd674b9ULL, p0, p1);
}
inline void SET_ALLOW_VEHICLE_EXPLODES_ON_CONTACT(Base::Vehicle p0,
                                                  bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x12821c6072cdcf5fULL, p0, p1);
}
inline void SET_ALL_VEHICLE_GENERATORS_ACTIVE_IN_AREA(Base::Vehicle p0,
                                                      Base::Entity p1, bool p2,
                                                      Base::Any p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x62af3f33444ecb04ULL, p0, p1, p2, p3);
}
inline void SET_ALL_VEHICLE_GENERATORS_ACTIVE() noexcept {
  Base::NativeInvoker::Invoke<void>(0x775fd3dbc2a69191ULL);
}
inline void SET_BOAT_ANCHOR(Base::Vehicle p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xfa46d9a65154fbb0ULL, p0, p1);
}
inline void SET_BOAT_LOW_LOD_ANCHOR_DISTANCE(Base::Vehicle p0,
                                             float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xaaf295601cd9eacdULL, p0, p1);
}
inline void SET_BOAT_REMAINS_ANCHORED_WHILE_PLAYER_IS_DRIVER(Base::Vehicle p0,
                                                             bool p1,
                                                             bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xfa65c858d7988e0cULL, p0, p1, p2);
}
inline void SET_BOAT_SINKS_WHEN_WRECKED(Base::Vehicle p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5fee15e29d592ce8ULL, p0, p1);
}
inline void SET_CAN_ADJUST_GROUND_CLEARANCE(Base::Vehicle p0,
                                            bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x12bf570b582320b2ULL, p0, p1);
}
inline void SET_DISABLE_RANDOM_TRAINS_THIS_FRAME(Base::Any p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x178990082bd779fcULL, p0);
}
inline void SET_DISABLE_SUPERDUMMY(Base::Vehicle p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2646bdfde8e92878ULL, p0, p1);
}
inline void SET_DISABLE_VEHICLE_ENGINE_FIRES(Base::Vehicle p0,
                                             bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd4f946a12eb911a0ULL, p0, p1);
}
inline void SET_DISABLE_VEHICLE_PETROL_TANK_DAMAGE(Base::Vehicle p0,
                                                   bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5dffe3eba86a0418ULL, p0, p1);
}
inline void SET_DISABLE_VEHICLE_PETROL_TANK_FIRES(Base::Vehicle p0,
                                                  bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe64fb50048f67954ULL, p0, p1);
}
inline void
SET_DONT_ALLOW_PLAYER_TO_ENTER_VEHICLE_IF_LOCKED_FOR_PLAYER(Base::Vehicle p0,
                                                            bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x36fc48f69c23e0ddULL, p0, p1);
}
inline void SET_DOOR_ALLOWED_TO_BE_BROKEN_OFF(Base::Vehicle p0, int p1,
                                              bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xbdd07fb3f7e04629ULL, p0, p1, p2);
}
inline void SET_ENABLE_VEHICLE_SLIPSTREAMING(bool p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x20d901cf8c0e1b09ULL, p0);
}
inline void SET_FORCE_VEHICLE_ENGINE_DAMAGE_BY_BULLET(Base::Vehicle p0,
                                                      bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe1e235938071d4ecULL, p0, p1);
}
inline void SET_MISSION_TRAIN_AS_NO_LONGER_NEEDED(Base::Any p0,
                                                  Base::Any p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb64b641744189b7cULL, p0, p1);
}
inline void
SET_PARKED_VEHICLE_DENSITY_MULTIPLIER_THIS_FRAME(float p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc729e2b501205689ULL, p0);
}
inline void SET_RANDOM_BOATS(bool p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb1c924780bb2bb92ULL, p0);
}
inline void SET_RANDOM_TRAINS(bool p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x817d5675eea93911ULL, p0);
}
inline void
SET_RANDOM_VEHICLE_DENSITY_MULTIPLIER_THIS_FRAME(float p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6f1e15f3e06e2bbbULL, p0);
}
inline void SET_TRAIN_CRUISE_SPEED(Base::Vehicle p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x169486c3fefde14dULL, p0, p1);
}
inline void SET_TRAIN_SPEED(Base::Vehicle p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x833504420459440ULL, p0, p1);
}
inline void SET_VEHICLE_AI_CAN_USE_EXCLUSIVE_SEATS(Base::Vehicle p0,
                                                   bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x598eef1f76c2504ULL, p0, p1);
}
inline void SET_VEHICLE_ALLOW_HOMING_MISSLE_LOCKON(Base::Vehicle p0,
                                                   bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x957cf746edbf17a6ULL, p0, p1);
}
inline void SET_VEHICLE_AUTOMATICALLY_ATTACHES(Base::Vehicle p0, bool p1,
                                               bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe326bd21afecab6aULL, p0, p1, p2);
}
inline void SET_VEHICLE_BODY_HEALTH(Base::Vehicle p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd73985faa33551bULL, p0, p1);
}
inline void SET_VEHICLE_CAN_BE_TARGETTED(Base::Vehicle p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4bb523e9fadab45fULL, p0, p1);
}
inline void SET_VEHICLE_CAN_BE_VISIBLY_DAMAGED(Base::Vehicle p0,
                                               bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x17eeabe3b407ece5ULL, p0, p1);
}
inline void SET_VEHICLE_CAN_BREAK(Base::Vehicle p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4b9b99ee3a1262a6ULL, p0, p1);
}
inline void SET_VEHICLE_DENSITY_MULTIPLIER_THIS_FRAME(float p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x3d84ecc9f9c8b14ULL, p0);
}
inline void SET_VEHICLE_DIRT_LEVEL(Base::Vehicle p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x116ea2f58a73cb9fULL, p0, p1);
}
inline void SET_VEHICLE_DOORS_LOCKED_FOR_ALL_PLAYERS(Base::Any p0, Base::Any p1,
                                                     Base::Any p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x56b70723dc7e6882ULL, p0, p1, p2);
}
inline void SET_VEHICLE_DOORS_LOCKED_FOR_PLAYER(Base::Any p0, Base::Any p1,
                                                Base::Any p2,
                                                Base::Any p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x47290f0ca65715eULL, p0, p1, p2, p3);
}
inline void SET_VEHICLE_DOORS_LOCKED(Base::Vehicle p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf8a2aa2669087595ULL, p0, p1);
}
inline void SET_VEHICLE_DOORS_SHUT(Base::Vehicle p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa4ee0da55b00329bULL, p0, p1);
}
inline void SET_VEHICLE_DOOR_BROKEN(Base::Vehicle p0, int p1,
                                    bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5e39287f699930dfULL, p0, p1, p2);
}
inline void SET_VEHICLE_DOOR_CONTROL(Base::Vehicle p0, int p1, int p2,
                                     float p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x457eb1302a80ef14ULL, p0, p1, p2, p3);
}
inline void SET_VEHICLE_DOOR_LATCHED(Base::Vehicle p0, int p1, bool p2, bool p3,
                                     int p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x14ced5c3f9075dfdULL, p0, p1, p2, p3, p4);
}
inline void SET_VEHICLE_DOOR_OPEN(Base::Vehicle p0, int p1, bool p2,
                                  bool p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5b98dbedaaf31c6dULL, p0, p1, p2, p3);
}
inline void SET_VEHICLE_DOOR_SHUT(Base::Vehicle p0, int p1, bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe02f15f695c3db46ULL, p0, p1, p2);
}
inline void SET_VEHICLE_ENGINE_CAN_DEGRADE(Base::Vehicle p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x58e3d977b71b3ec8ULL, p0, p1);
}
inline void SET_VEHICLE_ENGINE_HEALTH(Base::Vehicle p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x74b9ab107423a466ULL, p0, p1);
}
inline void SET_VEHICLE_ENGINE_ON(Base::Vehicle p0, bool p1, bool p2,
                                  bool p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x3465d18749b305ebULL, p0, p1, p2, p3);
}
inline void SET_VEHICLE_EXCLUSIVE_DRIVER(Base::Vehicle p0, Base::Entity p1,
                                         int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc46b9c49394640edULL, p0, p1, p2);
}
inline void SET_VEHICLE_EXPLODES_ON_HIGH_EXPLOSION_DAMAGE(Base::Vehicle p0,
                                                          bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x989e1e5c5bfd6c63ULL, p0, p1);
}
inline void SET_VEHICLE_FIXED(Base::Vehicle p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x562e51a9867eed7dULL, p0);
}
inline void SET_VEHICLE_FORWARD_SPEED(Base::Vehicle p0, float p1,
                                      bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x60ed09180606d50bULL, p0, p1, p2);
}
inline void SET_VEHICLE_HANDBRAKE(Base::Vehicle p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x3b1668ef6e41ae51ULL, p0, p1);
}
inline void SET_VEHICLE_HAS_BEEN_OWNED_BY_PLAYER(Base::Vehicle p0,
                                                 bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x12c6863a44a5c057ULL, p0, p1);
}
inline void SET_VEHICLE_HAS_STRONG_AXLES(Base::Vehicle p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x5ba55e03daddac37ULL, p0, p1);
}
inline void SET_VEHICLE_HAS_UNBREAKABLE_LIGHTS(Base::Vehicle p0,
                                               bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xfd75fa0d36fc7aa1ULL, p0, p1);
}
inline void SET_VEHICLE_INDIVIDUAL_DOORS_LOCKED(Base::Vehicle p0, int p1,
                                                int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6a33bf09560e28aeULL, p0, p1, p2);
}
inline void SET_VEHICLE_INFLUENCES_WANTED_LEVEL(Base::Vehicle p0,
                                                bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x2afe25d3e7bd0bfULL, p0, p1);
}
inline void SET_VEHICLE_IS_CONSIDERED_BY_PLAYER(Base::Vehicle p0,
                                                bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x93a7da1aab7ff2c7ULL, p0, p1);
}
inline void SET_VEHICLE_IS_STOLEN(Base::Vehicle p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x200da36593cd037eULL, p0, p1);
}
inline void SET_VEHICLE_KEEP_ENGINE_ON_WHEN_ABANDONED(Base::Vehicle p0,
                                                      bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x17c5dc7ceab64580ULL, p0, p1);
}
inline void SET_VEHICLE_LIGHTS(Base::Vehicle p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x6ad351829d60f5f1ULL, p0, p1);
}
inline void SET_VEHICLE_LIMIT_SPEED_WHEN_PLAYER_INACTIVE(Base::Vehicle p0,
                                                         bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x79114035708a6be3ULL, p0, p1);
}
inline void SET_VEHICLE_LOD_MULTIPLIER(Base::Vehicle p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x615133f0a0a1d4e4ULL, p0, p1);
}
inline void SET_VEHICLE_NOT_STEALABLE_AMBIENTLY(Base::Vehicle p0,
                                                bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa654094df6368f51ULL, p0, p1);
}
inline bool SET_VEHICLE_ON_GROUND_PROPERLY(Base::Vehicle p0, bool p1, int p2,
                                           bool p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xfe1f80ad8d9cccdaULL, p0, p1, p2,
                                           p3);
}
inline void SET_VEHICLE_PETROL_TANK_HEALTH(Base::Vehicle p0,
                                           float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x1c4136b3954d6e71ULL, p0, p1);
}
inline void SET_VEHICLE_PROVIDES_COVER(Base::Vehicle p0, bool p1,
                                       bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x70e8de0b9ad8edb8ULL, p0, p1, p2);
}
inline void SET_VEHICLE_SHOOT_AT_TARGET(Base::Vehicle p0, Base::Entity p1,
                                        Base::Entity p2, int p3,
                                        int p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0x99a4c19248641873ULL, p0, p1, p2, p3, p4);
}
inline void SET_VEHICLE_STAYS_FROZEN_WHEN_CLEANED_UP(Base::Vehicle p0,
                                                     bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x1f7f88dedc5c5479ULL, p0, p1);
}
inline void SET_VEHICLE_STEER_BIAS(Base::Vehicle p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x1611b03c7b2551eeULL, p0, p1);
}
inline void SET_VEHICLE_STOP_INSTANTLY_WHEN_PLAYER_INACTIVE(Base::Vehicle p0,
                                                            bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb7af8a9837b1ec7bULL, p0, p1);
}
inline void SET_VEHICLE_STRONG(Base::Vehicle p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x36077fc254ceaaeaULL, p0, p1);
}
inline void SET_VEHICLE_TYRES_CAN_BURST(Base::Vehicle p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xcaef901a142f5b16ULL, p0, p1);
}
inline void SET_VEHICLE_UNDRIVEABLE(Base::Vehicle p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8ec5d56b9177b454ULL, p0, p1);
}
inline void SET_VEHICLE_WHEELS_CAN_BREAK_OFF_WHEN_BLOW_UP(Base::Vehicle p0,
                                                          bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8654434e3b9d386cULL, p0, p1);
}
inline void SET_VEHICLE_WHEELS_CAN_BREAK(Base::Vehicle p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0xfd8a04887c6ec83bULL, p0, p1);
}
inline void STOP_BRINGING_VEHICLE_TO_HALT(Base::Vehicle p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x225e7d183f9ccf4ULL, p0);
}
inline Base::Any _GET_NUM_CARS_FROM_TRAIN_CONFIG(int p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xa357b0379cabdc2aULL, p0);
}
inline int _GET_TRAIN_CARRIAGE_TRAILER_NUMBER(Base::Vehicle p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x3ced96829f482e23ULL, p0);
}
inline Base::Entity _GET_TRAIN_CAR(Base::Vehicle p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Entity>(0x5e32af5a98e5f836ULL, p0);
}
inline Base::Any
_GET_TRAIN_MODEL_FROM_TRAIN_CONFIG_BY_CAR_INDEX(int p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0x60660f2a720a095eULL, p0, p1);
}
inline bool _HAS_TRAIN_LOADED(Base::Vehicle p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x2af6dfa142c3b5d1ULL, p0);
}
inline bool _IS_BOAT_GROUNDED(Base::Vehicle p0, float p1, float p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x89dd2f14cf2794d4ULL, p0, p1, p2);
}
inline bool _IS_VEHICLE_BROUGHT_TO_HALT(Base::Vehicle p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xfc25f193bfbad843ULL, p0);
}
inline bool _IS_VEHICLE_DOOR_BROKEN(Base::Vehicle p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xfd52cbfd168644a9ULL, p0, p1);
}
inline void _SET_ALL_VEHICLE_GENERATORS_DISABLED_FOR_VOLUME(int p0, bool p1,
                                                            bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf2d2b4abdb00346ULL, p0, p1, p2);
}
inline void _SET_CARGO_COMPARTMENT_OPEN(Base::Vehicle p0, bool p1, bool p2,
                                        int p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x962f0852091c2c77ULL, p0, p1, p2, p3);
}
inline void _SET_TRAIN_DESTRUCTION_ENABLED(Base::Vehicle p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x866f7f5ff81d1de1ULL, p0, p1);
}
inline void _SET_TRAIN_LEAVE_STATION(Base::Vehicle p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x88b978908781bcb8ULL, p0);
}
inline void _SET_TRAIN_STOPS_FOR_STATIONS(Base::Vehicle p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x55e0ff6ebe7d3fc8ULL, p0, p1);
}
inline void _SET_VEHICLE_MUD_LEVEL(Base::Vehicle p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9b34cd75b2ea1b68ULL, p0, p1);
}
inline void _SET_VEHICLE_ROAD_LINK_FORCED(Base::Vehicle p0, Base::Vector3 p1,
                                          Base::Vector3 p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x29fd7ac33d19d987ULL, p0, p1, p2);
}
inline void _SET_VEHICLE_WET_LEVEL(Base::Vehicle p0, float p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9042e078a5544f60ULL, p0, p1);
}
inline void _TRIGGER_TRAIN_WHISTLE(Base::Vehicle p0, int p1, bool p2,
                                   bool p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9ca33d4d301edd13ULL, p0, p1, p2, p3);
}
} // namespace VEHICLE

namespace VOLUME {
inline int CREATE_VOLUME_AGGREGATE() noexcept {
  return Base::NativeInvoker::Invoke<int>(0x2ed60ef9a6090a3eULL);
}
inline void DELETE_VOLUME(int p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa3b9c5acbc079810ULL, p0);
}
inline bool DOES_VOLUME_EXIST(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x124ccd5c6d5872f4ULL, p0);
}
inline Base::Vector3 GET_VOLUME_COORDS(int p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0xc59d079908f0fffeULL, p0);
}
inline int GET_VOLUME_LOCK_REQUEST_STATUS(int p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xba0a7dfd4cc59fbcULL, p0);
}
inline Base::Vector3 GET_VOLUME_ROTATION(int p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Vector3>(0xeb76eedde798a436ULL, p0);
}
inline Base::Entity GET_VOLUME_SCALE(int p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Entity>(0xbe922981c1d5da4dULL, p0);
}
inline bool IS_POINT_IN_VOLUME(int p0, Base::Vector3 p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xef3a3f140da958adULL, p0, p1);
}
inline bool SET_VOLUME_COORDS(int p0, Base::Vector3 p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x9ea3cc21abe47a89ULL, p0, p1);
}
inline bool SET_VOLUME_ROTATION(int p0, Base::Vector3 p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe4a90fbe5f830e4dULL, p0, p1);
}
inline bool SET_VOLUME_SCALE(int p0, Base::Entity p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x3bf81dc25b916742ULL, p0, p1);
}
inline void _ADD_BOUNDS_TO_AGGREGATE_VOLUME(int p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x7d72588c91f2c3c0ULL, p0, p1);
}
inline int _CREATE_ANTI_GRIEF_VOLUME(int p0, Base::Entity p1, Base::Entity p2,
                                     Base::Entity p3, Base::Any p4) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xea99ca4ef14873d4ULL, p0, p1, p2, p3,
                                          p4);
}
inline Base::Any _CREATE_SPEED_VOLUME(Base::Any p0, Base::Any p1, Base::Any p2,
                                      Base::Any p3, Base::Any p4, Base::Any p5,
                                      Base::Any p6, Base::Any p7, Base::Any p8,
                                      Base::Any p9, Base::Any p10,
                                      Base::Any p11) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(
      0x51891f834418971cULL, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}
inline int _CREATE_VOLUME_BY_HASH(int p0, Base::Entity p1, Base::Entity p2,
                                  Base::Entity p3) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xe5062379afdfdd05ULL, p0, p1, p2,
                                          p3);
}
inline void _GET_VOLUME_BOUNDS(int p0, Base::Any p1, Base::Any p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd239f60a8c8e665ULL, p0, p1, p2);
}
inline bool _IS_VOLUME_LOCK_REQUEST_VALID_2(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x594e7932095759adULL, p0);
}
inline void _MODIFY_VOLUME_LOCK_LOCATION(int p0, Base::Entity p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x48f1c0cf13bc3d00ULL, p0, p1);
}
inline void _RELEASE_LOCK_VOLUME(int p0, int p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x1bb6e1ee02013391ULL, p0, p1);
}
} // namespace VOLUME

namespace WATER {
inline bool GET_WATER_HEIGHT_NO_WAVES(Base::Vector3 p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x5d9d3fc0230c96f5ULL, p0, p1);
}
inline bool GET_WATER_HEIGHT(Base::Vector3 p0, Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd77ec09603574dc0ULL, p0, p1);
}
inline Base::Any TEST_VERTICAL_PROBE_AGAINST_ALL_WATER(Base::Vector3 p0, int p1,
                                                       Base::Any p2) noexcept {
  return Base::NativeInvoker::Invoke<Base::Any>(0xe1cebd1dd4cbae05ULL, p0, p1,
                                                p2);
}
} // namespace WATER

namespace WEAPON {
inline void GET_BEST_PED_SHORTARM_GUID(Base::Entity p0, Base::Any p1, int p2,
                                       int p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb83308c90ad426b4ULL, p0, p1, p2, p3);
}
inline int GET_BEST_PED_WEAPON(Base::Entity p0, int p1, int p2) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x7477751d7b7c1671ULL, p0, p1, p2);
}
inline bool GET_CURRENT_PED_VEHICLE_WEAPON(Base::Entity p0,
                                           Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x32c7cd23efe8a7d4ULL, p0, p1);
}
inline Base::Entity GET_CURRENT_PED_WEAPON_ENTITY_INDEX(Base::Entity p0,
                                                        int p1) noexcept {
  return Base::NativeInvoker::Invoke<Base::Entity>(0x650f4a03c4c6f56cULL, p0,
                                                   p1);
}
inline bool GET_CURRENT_PED_WEAPON(Base::Entity p0, Base::Any p1, int p2,
                                   bool p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x465fe2abc5781bb4ULL, p0, p1, p2,
                                           p3);
}
inline int GET_MAX_AMMO_IN_CLIP(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x15769d055c723003ULL, p0, p1);
}
inline bool GET_MAX_AMMO(Base::Entity p0, Base::Any p1, int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x85df36cc23e9edd3ULL, p0, p1, p2);
}
inline int GET_PED_AMMO_BY_TYPE(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xaa86b93ec62ddfceULL, p0, p1);
}
inline int GET_PED_AMMO_TYPE_FROM_WEAPON(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xcd94608b80152c74ULL, p0, p1);
}
inline bool GET_PED_WEAPON_GUID_AT_ATTACH_POINT(Base::Entity p0, Base::Any p1,
                                                int p2, int p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa71add9a96d61ddeULL, p0, p1, p2,
                                           p3);
}
inline int GET_WEAPONTYPE_GROUP(int p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xae6600da1235eb35ULL, p0);
}
inline bool HAS_PED_GOT_WEAPON(Base::Entity p0, int p1, int p2,
                               bool p3) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x770bd74372134fd0ULL, p0, p1, p2,
                                           p3);
}
inline bool IS_PED_ARMED(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xf5c1568e3496f097ULL, p0, p1);
}
inline bool IS_PED_CARRYING_WEAPON(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x2bd74aad0d65e791ULL, p0, p1);
}
inline bool IS_PED_WEAPON_READY_TO_SHOOT(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xd0d98b647f35d6bULL, p0);
}
inline bool IS_WEAPON_A_GUN(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x114246a28fa41d68ULL, p0);
}
inline bool IS_WEAPON_MELEE_WEAPON(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x2bdfbf256a6c7c23ULL, p0);
}
inline bool IS_WEAPON_PISTOL(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xce1125492239b0a1ULL, p0);
}
inline bool IS_WEAPON_REVOLVER(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa57dcd443ded0e2fULL, p0);
}
inline bool IS_WEAPON_RIFLE(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x81403bdff57dce84ULL, p0);
}
inline bool IS_WEAPON_SHOTGUN(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xb1316a2a38ac79e8ULL, p0);
}
inline bool IS_WEAPON_VALID(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xa30ccb4c6c838ee9ULL, p0);
}
inline Base::Ped MAKE_PED_DROP_WEAPON(Base::Entity p0, int p1, int p2, int p3,
                                      int p4) noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0x1afd2c98310b39a2ULL, p0, p1,
                                                p2, p3, p4);
}
inline void SET_ALLOW_ANY_WEAPON_DROP(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9827464987fcf387ULL, p0, p1);
}
inline bool SET_AMMO_IN_CLIP(Base::Entity p0, Base::Any p1, int p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x29a34b68232d56cbULL, p0, p1, p2);
}
inline bool SET_CURRENT_PED_VEHICLE_WEAPON(Base::Entity p0, int p1) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x3d3c62558a3aa67cULL, p0, p1);
}
inline void SET_CURRENT_PED_WEAPON_BY_GUID(Base::Entity p0, Base::Any p1,
                                           int p2, int p3, int p4, int p5,
                                           int p6) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc2a86dc7ed046a01ULL, p0, p1, p2, p3, p4,
                                    p5, p6);
}
inline void SET_CURRENT_PED_WEAPON(Base::Entity p0, int p1, int p2, int p3,
                                   int p4, int p5, int p6) noexcept {
  Base::NativeInvoker::Invoke<void>(0xab6883f352096d4dULL, p0, p1, p2, p3, p4,
                                    p5, p6);
}
inline void SET_PED_AMMO_BY_TYPE(Base::Entity p0, int p1, int p2,
                                 int p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0xee189281a02e1e0fULL, p0, p1, p2, p3);
}
inline void SET_PED_CURRENT_WEAPON_VISIBLE(Base::Entity p0, bool p1, bool p2,
                                           bool p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0x212658ff8da5b33ULL, p0, p1, p2, p3);
}
inline void SET_PED_DROPS_INVENTORY_WEAPON(Base::Entity p0, int p1,
                                           Base::Any p2, Base::Any p3,
                                           Base::Any p4) noexcept {
  Base::NativeInvoker::Invoke<void>(0xff803f19df75e777ULL, p0, p1, p2, p3, p4);
}
inline void SET_PED_DROPS_WEAPONS_WHEN_DEAD(Base::Entity p0, int p1,
                                            int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe2e62e57b89518d3ULL, p0, p1, p2);
}
inline void _CLEAR_PED_LAST_WEAPON_DAMAGE(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x39a0971bf78270b4ULL, p0);
}
inline bool _GET_AMMO_IN_CLIP_BY_INVENTORY_UID(Base::Entity p0, Base::Any p1,
                                               Base::Any p2) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x767f0ae99870ff7aULL, p0, p1, p2);
}
inline int _GET_AMMO_IN_PED_WEAPON_FROM_GUID(Base::Entity p0,
                                             Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xde0ae69bb7dc0ec5ULL, p0, p1);
}
inline int _GET_AMMO_RECOMMENDED_TYPE_FOR_WEAPON(int p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x70ceed7d1368efe5ULL, p0);
}
inline int _GET_BEST_PED_WEAPON_IN_GROUP(Base::Entity p0, int p1, int p2,
                                         int p3) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x6718391760986d62ULL, p0, p1, p2,
                                          p3);
}
inline void _GET_BEST_PED_WEAPON_IN_INVENTORY(Base::Entity p0, int p1,
                                              Base::Any p2, int p3) noexcept {
  Base::NativeInvoker::Invoke<void>(0xeb3717478467aff9ULL, p0, p1, p2, p3);
}
inline int _GET_CURRENT_AMMO_TYPE_FROM_GUID(Base::Entity p0,
                                            Base::Any p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xa9a929595062e985ULL, p0, p1);
}
inline int _GET_CURRENT_PED_WEAPON_AMMO_TYPE(Base::Entity p0,
                                             Base::Entity p1) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xcaa011ec8184e65bULL, p0, p1);
}
inline int _GET_DEFAULT_UNARMED_WEAPON_HASH(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x12d191def700ef66ULL, p0);
}
inline int _GET_PED_CURRENT_HELD_WEAPON(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<int>(0xa8fed2547bda3a0fULL, p0);
}
inline Base::Ped _GET_WEAPON_OBJECT_FROM_PED(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<Base::Ped>(0x4bfa2ee339598764ULL, p0);
}
inline void _GIVE_WEAPON_COLLECTION_TO_PED(Base::Entity p0, int p1,
                                           int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x338da2fb7665fb50ULL, p0, p1, p2);
}
inline void _HIDE_PED_WEAPONS(Base::Entity p0, Base::Any p1, bool p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x21c39c1303337791ULL, p0, p1, p2);
}
inline bool _IS_PED_CURRENT_WEAPON_HOLSTERED(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x272efad142263dcaULL, p0);
}
inline bool _IS_WEAPON_BINOCULARS(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x895ead2037acdcf1ULL, p0);
}
inline bool _IS_WEAPON_KIT_2(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x6b750f9db61bfb7cULL, p0);
}
inline bool _IS_WEAPON_KIT(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x57ab07049545284fULL, p0);
}
inline bool _IS_WEAPON_KNIFE(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x936ee6a686d1c108ULL, p0);
}
inline bool _IS_WEAPON_ONE_HANDED(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x478505f826aa011bULL, p0);
}
inline bool _IS_WEAPON_SILENT(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xf5c837d4a7f62435ULL, p0);
}
inline bool _IS_WEAPON_SNIPER(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x7bfb8d1a95299ab7ULL, p0);
}
inline bool _IS_WEAPON_THROWABLE(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xed257deecf183e94ULL, p0);
}
inline bool _IS_WEAPON_TWO_HANDED(int p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x130c62fefaa9162dULL, p0);
}
inline bool _MAKE_PED_RELOAD(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x8104ec861e1aeeULL, p0);
}
inline bool _REFILL_AMMO_IN_CURRENT_PED_WEAPON(Base::Entity p0) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x543faa0bf5d54848ULL, p0);
}
inline void _REMOVE_ALL_PED_AMMO(Base::Entity p0) noexcept {
  Base::NativeInvoker::Invoke<void>(0x14344debe47c3f21ULL, p0);
}
inline int _REMOVE_WEAPON_FROM_PED_BY_GUID(Base::Entity p0, Base::Any p1,
                                           int p2) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x6e7eeb7aae3c48eaULL, p0, p1, p2);
}
inline void _SET_AMMO_TYPE_FOR_PED_WEAPON(Base::Entity p0, int p1,
                                          int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xadc7cc1d3363bc6cULL, p0, p1, p2);
}
inline void _SET_PED_INFINITE_AMMO_CLIP(Base::Entity p0, bool p1) noexcept {
  Base::NativeInvoker::Invoke<void>(0x494358be0455e1f9ULL, p0, p1);
}
inline void _SET_PED_WEAPON_ATTACH_POINT_VISIBILITY(Base::Entity p0, int p1,
                                                    int p2) noexcept {
  Base::NativeInvoker::Invoke<void>(0xa3f368f3981de533ULL, p0, p1, p2);
}
} // namespace WEAPON

namespace DRAW {
inline void DRAW_RECT_RT(int renderTargetSlot, float x, float y, float width,
                         float height, float heading, int r, int g, int b,
                         int a) noexcept {
  Base::NativeInvoker::Invoke<void>(0xc55c0c33d58cec75ULL, renderTargetSlot, x,
                                    y, width, height, heading, r, g, b, a);
}

inline void DRAW_RECT(float x, float y, float width, float height, int r, int g,
                      int b, int a, float heading = 0.0f) noexcept {
  DRAW_RECT_RT(-1, x, y, width, height, heading, r, g, b, a);
}

inline void DRAW_SPRITE_UV(std::uint64_t txdHash, std::uint32_t textureHash,
                           float x, float y, float width, float height,
                           float heading, int r, int g, int b, int a, float u1,
                           float v1, float u2, float v2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x9f47b86cd5a28148ULL, txdHash, textureHash,
                                    x, y, width, height, heading, r, g, b, a,
                                    u1, v1, u2, v2);
}

inline void DRAW_SPRITE(std::uint64_t txdHash, std::uint32_t textureHash,
                        float x, float y, float width, float height,
                        float heading, int r, int g, int b, int a) noexcept {
  DRAW_SPRITE_UV(txdHash, textureHash, x, y, width, height, heading, r, g, b, a,
                 0.0f, 0.0f, 1.0f, 1.0f);
}

inline void DRAW_SPRITE_HASH64_UV(std::uint64_t textureHash,
                                  std::uint64_t txdHash, float x, float y,
                                  float width, float height, float heading,
                                  int r, int g, int b, int a, float u1,
                                  float v1, float u2, float v2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x8d4db9b0a2ce7065ULL, textureHash, txdHash,
                                    x, y, width, height, heading, r, g, b, a,
                                    u1, v1, u2, v2);
}

inline void DRAW_SPRITE_HASH64(std::uint64_t textureHash, std::uint64_t txdHash,
                               float x, float y, float width, float height,
                               float heading, int r, int g, int b,
                               int a) noexcept {
  DRAW_SPRITE_HASH64_UV(textureHash, txdHash, x, y, width, height, heading, r,
                        g, b, a, 0.0f, 0.0f, 1.0f, 1.0f);
}

inline void DRAW_SPRITE_ALPHA_MODE_UV(std::uint64_t textureHash,
                                      std::uint64_t txdHash, float x, float y,
                                      float width, float height, float heading,
                                      int r, int g, int b, int a,
                                      int alphaScaleMode, float u1, float v1,
                                      float u2, float v2) noexcept {
  Base::NativeInvoker::Invoke<void>(0x7ea9ce4910a25596ULL, textureHash, txdHash,
                                    x, y, width, height, heading, r, g, b, a,
                                    alphaScaleMode, u1, v1, u2, v2);
}

inline void GET_SCREEN_RESOLUTION(int *width, int *height) noexcept {
  Base::NativeInvoker::Invoke<void>(0xb7ae79eb148bba50ULL, width, height);
}
inline float GET_ASPECT_RATIO() noexcept {
  return Base::NativeInvoker::Invoke<float>(0xf9f0fe6c20641ba6ULL);
}
inline bool GET_SCREEN_COORD_FROM_WORLD_COORD(Base::Vector3 worldPos,
                                              float *screenX,
                                              float *screenY) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x3374f13934af2850ULL, worldPos,
                                           screenX, screenY);
}
inline int GET_HUD_SCREEN_POSITION_FROM_WORLD_POSITION(
    Base::Vector3 worldPos, float *screenX, float *screenY) noexcept {
  return Base::NativeInvoker::Invoke<int>(0x710ef4bd4c637e9dULL, worldPos,
                                          screenX, screenY);
}

inline void SET_SCRIPT_GFX_DRAW_ORDER(int order) noexcept {
  Base::NativeInvoker::Invoke<void>(0xe374c7eb303387c6ULL, order);
}
inline void SET_TEXT_RENDER_ID(int renderId) noexcept {
  Base::NativeInvoker::Invoke<void>(0xd72a98a81aaf321eULL, renderId);
}
inline bool DOES_STREAMED_TXD_EXIST(std::uint64_t txdHash) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x883d2d2f45fe9c4dULL, txdHash);
}
inline void REQUEST_STREAMED_TXD(std::uint64_t txdHash,
                                 bool p1 = true) noexcept {
  Base::NativeInvoker::Invoke<void>(0x4b9ba7b224e42f80ULL, txdHash, p1);
}
inline bool HAS_STREAMED_TXD_LOADED(std::uint64_t txdHash) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xeaf6001b418da6e2ULL, txdHash);
}
inline void
SET_STREAMED_TXD_AS_NO_LONGER_NEEDED(std::uint64_t txdHash) noexcept {
  Base::NativeInvoker::Invoke<void>(0x89d534d7dcd0c82ULL, txdHash);
}
inline bool IS_TEXTURE_IN_DICT(std::uint64_t txdHash,
                               std::uint32_t textureHash) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x42128cc45d5ae796ULL, txdHash,
                                           textureHash);
}

inline void DISABLE_ALL_CONTROL_ACTIONS(int control) noexcept {
  Base::NativeInvoker::Invoke<void>(0xef835089d65467a5ULL, control);
}
inline void DISABLE_CONTROL_ACTION(int control, int action,
                                   bool disableRelatedActions) noexcept {
  Base::NativeInvoker::Invoke<void>(0xf863094301664992ULL, control, action,
                                    disableRelatedActions);
}
inline bool IS_CONTROL_JUST_PRESSED(int control, int action) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0xe224b6d0a7fbe8efULL, control,
                                           action);
}
inline bool IS_CONTROL_PRESSED(int control, int action) noexcept {
  return Base::NativeInvoker::Invoke<bool>(0x6a8da5b50c5de432ULL, control,
                                           action);
}
} // namespace DRAW

namespace CAM = CAMERA;
