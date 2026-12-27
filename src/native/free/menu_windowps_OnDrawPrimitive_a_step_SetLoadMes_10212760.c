/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10212760 */
#define XI_TYPED
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_10212760.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "game_call_helper_indirect_h_10214090.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_CloseTextInput_10213390.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset_a_10213c90.h"

/* not converted yet: XiTextInputContext_setString_wrapper */
#ifdef XI_JUDGE32
#include "XiTextInputContext_setString_wrapper_10213370.h"
#ifdef XI_STACK
#define XiTextInputContext_setString_wrapper(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (XiTextInputContext_setString_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define XiTextInputContext_setString_wrapper(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) (XiTextInputContext_setString_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void XiTextInputContext_setString_wrapper(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiTextInputContext_setString_wrapper(sp, ...) (XiTextInputContext_setString_wrapper)(__VA_ARGS__)
#endif
/* not converted yet: menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper */
#ifdef XI_JUDGE32
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_102136d0.h"
#ifdef XI_STACK
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper(sp, ...) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper)(__VA_ARGS__)
#endif
/* not converted yet: menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_pol_viewer_api_slot_a28_wrapper */
#ifdef XI_JUDGE32
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_pol_viewer_api_slot_a28_wrapper_10213ce0.h"
#ifdef XI_STACK
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_pol_viewer_api_slot_a28_wrapper(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_pol_viewer_api_slot_a28_wrapper)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_pol_viewer_api_slot_a28_wrapper(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_pol_viewer_api_slot_a28_wrapper)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_pol_viewer_api_slot_a28_wrapper(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_pol_viewer_api_slot_a28_wrapper(sp, ...) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_pol_viewer_api_slot_a28_wrapper)(__VA_ARGS__)
#endif
/* not converted yet: menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a */
#ifdef XI_JUDGE32
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a_10214040.h"
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a(a0, a1, a2, a3) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step */
#ifdef XI_JUDGE32
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_10214060.h"
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step(a0) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step)((uint32_t)(uintptr_t)(a0))
#else
extern void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step(uintptr_t);
#endif
/* not converted yet: format_quest_number */
#ifdef XI_JUDGE32
#include "format_quest_number_102150c0.h"
#ifdef XI_STACK
#define format_quest_number(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(format_quest_number)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define format_quest_number(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(format_quest_number)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t format_quest_number(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define format_quest_number(sp, ...) (format_quest_number)(__VA_ARGS__)
#endif
/* not converted yet: menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr */
#ifdef XI_JUDGE32
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr_10215120.h"
#ifdef XI_STACK
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#else
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) ((uintptr_t)(uint32_t)(menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17)))
#endif
#else
extern uintptr_t menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr(sp, ...) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr)(__VA_ARGS__)
#endif
/* not converted yet: menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_a */
#ifdef XI_JUDGE32
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_a_102153a0.h"
#ifdef XI_STACK
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_a)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_a)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_a(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_a(sp, ...) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_a)(__VA_ARGS__)
#endif
/* not converted yet: menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step */
#ifdef XI_JUDGE32
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_10215440.h"
#ifdef XI_STACK
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step(sp, ...) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step)(__VA_ARGS__)
#endif
/* not converted yet: menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset */
#ifdef XI_JUDGE32
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset_102157c0.h"
#ifdef XI_STACK
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset(sp, ...) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset)(__VA_ARGS__)
#endif
/* not converted yet: menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet */
#ifdef XI_JUDGE32
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_10215a50.h"
#ifdef XI_STACK
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet(sp, ...) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet)(__VA_ARGS__)
#endif
void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes(uintptr_t param_1, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_10212760_14 *)(*out_ecx));
    *out_ebx = 0u;
    uintptr_t iVar1;
    iVar1 = (uintptr_t)((struct o_10212760_0 *)param_1)->f_8->f_88;
    if (((struct o_10212760_v2 *)iVar1) != 0)
    {
        ((struct o_10212760_v2 *)iVar1)->f_14 = 0;
        ((struct o_10212760_v2 *)iVar1)->f_10 = 100;
        ((struct o_10212760_v2 *)iVar1)->f_c = 100;
    }
    switch (((struct o_10212760_0 *)param_1)->f_110)
    {
        case 0:
            ((struct o_10212760_0 *)param_1)->f_110 = 1;
            ((struct o_10212760_0 *)param_1)->f_114 = (uint8_t)0;
            ((struct o_10212760_0 *)param_1)->f_120 = (uint8_t)0;
            break;
        case 1:
            *out_eax = (XiTextInputContext_setString_wrapper(-4, (uintptr_t)((struct o_10212760_14 *)(*out_ecx)), in_ebp, 0u, in_edi, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
            ((struct o_10212760_0 *)param_1)->f_110 = 3;
            ((struct o_10212760_0 *)param_1)->f_114 = (uint8_t)0;
            ((struct o_10212760_0 *)param_1)->f_120 = (uint8_t)0;
            break;
        case 2:
            *out_eax = ((XI_AT(-4) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_CloseTextInput((struct o_10213390_0 *)((struct o_10212760_14 *)(*out_ecx)), in_ebp, 0u, in_edi, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
            ((struct o_10212760_0 *)param_1)->f_110 = 3;
            ((struct o_10212760_0 *)param_1)->f_114 = (uint8_t)0;
            ((struct o_10212760_0 *)param_1)->f_120 = (uint8_t)0;
            break;
        case 3:
            *out_eax = (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper(-4, 0x0u, 0u, (uintptr_t)((struct o_10212760_14 *)(*out_ecx)), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
            break;
        case 4:
            iVar1 = (XI_AT(-4) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset_a((struct o_10213c90_0 *)((struct o_10212760_14 *)(*out_ecx)), 0u, (*out_edx), out_eax, &pnx_callee_ebx, out_edx));
            if (((uint32_t)iVar1) < 0)
            {
                ((struct o_10212760_0 *)param_1)->f_110 = 2;
                ((struct o_10212760_0 *)param_1)->f_114 = (uint8_t)0;
                ((struct o_10212760_0 *)param_1)->f_120 = (uint8_t)0;
            }
            else
            {
                if (0 < ((uint32_t)iVar1))
                {
                    if (g_105781f8 != 0)
                    {
                        *out_eax = (KaHelpMes_SetLoadMes((struct o_10221270_0 *)((struct o_10212760_14 *)(*out_ecx)), 8u, out_eax, out_edx), (*out_eax));
                    }
                    ((struct o_10212760_0 *)param_1)->f_110 = 5;
                    ((struct o_10212760_0 *)param_1)->f_114 = (uint8_t)0;
                    ((struct o_10212760_0 *)param_1)->f_120 = (uint8_t)0;
                }
            }
            break;
        case 5:
            if (((int8_t)((struct o_10212760_0 *)param_1)->f_120) == '\x01')
            {
                *out_eax = XI_CALL_AT(0, (uintptr_t)c_10216240, 0x7u, (uintptr_t)((struct o_10157050_12 *)(*out_eax)), (uintptr_t)((struct o_10212760_14 *)(*out_ecx)), (uintptr_t)(*out_edx), 0u);
            }
            else
            {
                iVar1 = menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_pol_viewer_api_slot_a28_wrapper(-4, 0x0u, 0u, (uintptr_t)((struct o_10212760_14 *)(*out_ecx)), in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                if ((-1) < (uint32_t)iVar1)
                {
                    if (0 < (uint32_t)iVar1)
                    {
                        if (g_105781f8 != 0)
                        {
                            *out_eax = (KaHelpMes_ResetLoadMes((struct o_10221270_0 *)((struct o_10212760_14 *)(*out_ecx)), 8u), 0u);
                        }
                        ((struct o_10212760_0 *)param_1)->f_110 = 6;
                        ((struct o_10212760_0 *)param_1)->f_114 = (uint8_t)0;
                        ((struct o_10212760_0 *)param_1)->f_120 = (uint8_t)0;
                    }
                    break;
                }
            }
            if (g_105781f8 != 0)
            {
                *out_eax = (KaHelpMes_ResetLoadMes((struct o_10221270_0 *)((struct o_10212760_14 *)(*out_ecx)), 8u), 0u);
            }
            ((struct o_10212760_0 *)param_1)->f_110 = 2;
            ((struct o_10212760_0 *)param_1)->f_114 = (uint8_t)0;
            ((struct o_10212760_0 *)param_1)->f_120 = (uint8_t)0;
            break;
        case 6:
            *out_eax = (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a((uintptr_t)((struct o_10212760_14 *)(*out_ecx)), (uintptr_t)((struct o_10157050_12 *)(*out_eax)), &pnx_callee_ecx, out_edx), 0u);
            ((struct o_10212760_0 *)param_1)->f_110 = 8;
            ((struct o_10212760_0 *)param_1)->f_114 = (uint8_t)0;
            ((struct o_10212760_0 *)param_1)->f_120 = (uint8_t)0;
            break;
        case 7:
            *out_eax = (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step((uintptr_t)((struct o_10212760_14 *)(*out_ecx))), 0u);
            ((struct o_10212760_0 *)param_1)->f_110 = 8;
            ((struct o_10212760_0 *)param_1)->f_114 = (uint8_t)0;
            ((struct o_10212760_0 *)param_1)->f_120 = (uint8_t)0;
            break;
        case 8:
            *out_eax = ((XI_AT(-4) game_call_helper_indirect_h(0u, 0u, (uintptr_t)((struct o_10157050_12 *)(*out_eax)), in_ebp, 0u, in_edi, 0u, 0u, 0u, in_sf, in_zf, &pnx_callee_ecx, out_edx)), 0u);
            break;
        case 9:
            iVar1 = format_quest_number(-4, 0x0u, 0u, (uintptr_t)((struct o_10212760_14 *)(*out_ecx)), in_edi, in_esi, in_edi, in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            if ((-1) < (uint32_t)iVar1)
            {
                if (0 < (uint32_t)iVar1)
                {
                    if (g_105781f8 != 0)
                    {
                        *out_eax = (KaHelpMes_SetLoadMes((struct o_10221270_0 *)((struct o_10212760_14 *)(*out_ecx)), 8u, out_eax, out_edx), (*out_eax));
                    }
                    ((struct o_10212760_0 *)param_1)->f_110 = 10;
                    ((struct o_10212760_0 *)param_1)->f_114 = (uint8_t)0;
                    ((struct o_10212760_0 *)param_1)->f_120 = (uint8_t)0;
                }
                break;
            }
            goto L_10212998;
        case 10:
            if (((int8_t)((struct o_10212760_0 *)param_1)->f_120) == '\x01')
            {
                *out_eax = XI_CALL_AT(0, (uintptr_t)c_10216240, 0x7u, (uintptr_t)((struct o_10157050_12 *)(*out_eax)), (uintptr_t)((struct o_10212760_14 *)(*out_ecx)), (uintptr_t)(*out_edx), 0u);
            }
            else
            {
                iVar1 = ((uint32_t)menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr(-4, 0x0u, 0u, (uintptr_t)((struct o_10212760_14 *)(*out_ecx)), in_ebp, in_ebx, in_edi, in_esi, in_sf, in_zf, in_edi, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                if ((-1) < ((uint32_t)iVar1))
                {
                    if (0 < ((uint32_t)iVar1))
                    {
                        if (g_105781f8 != 0)
                        {
                            *out_eax = (KaHelpMes_ResetLoadMes((struct o_10221270_0 *)((struct o_10212760_14 *)(*out_ecx)), 8u), 0u);
                        }
                        ((struct o_10212760_0 *)param_1)->f_110 = 0xb;
                        ((struct o_10212760_0 *)param_1)->f_114 = (uint8_t)0;
                        ((struct o_10212760_0 *)param_1)->f_120 = (uint8_t)0;
                    }
                    break;
                }
            }
            if (g_105781f8 != 0)
            {
                *out_eax = (KaHelpMes_ResetLoadMes((struct o_10221270_0 *)((struct o_10212760_14 *)(*out_ecx)), 8u), 0u);
            }
        L_10212998:;
            ((struct o_10212760_0 *)param_1)->f_110 = 7;
            ((struct o_10212760_0 *)param_1)->f_114 = (uint8_t)0;
            ((struct o_10212760_0 *)param_1)->f_120 = (uint8_t)0;
            break;
        case 0xb:
            *out_eax = (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_a(-4, 0x0u, 0u, (uintptr_t)((struct o_10212760_14 *)(*out_ecx)), in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
            ((struct o_10212760_0 *)param_1)->f_110 = 0xc;
            ((struct o_10212760_0 *)param_1)->f_114 = (uint8_t)0;
            ((struct o_10212760_0 *)param_1)->f_120 = (uint8_t)0;
            break;
        case 0xc:
            *out_eax = (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step(-4, 0x0u, 0u, (uintptr_t)((struct o_10212760_14 *)(*out_ecx)), in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
            break;
        case 0xd:
            *out_eax = (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset(-4, 0x0u, 0u, (uintptr_t)((struct o_10212760_14 *)(*out_ecx)), in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
            ((struct o_10212760_0 *)param_1)->f_110 = 0xe;
            ((struct o_10212760_0 *)param_1)->f_114 = (uint8_t)0;
            ((struct o_10212760_0 *)param_1)->f_120 = (uint8_t)0;
            break;
        case 0xe:
            *out_eax = (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet(-4, 0x0u, 0u, (uintptr_t)((struct o_10212760_14 *)(*out_ecx)), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    }
    iVar1 = (uintptr_t)((struct o_10212760_0 *)param_1)->f_108;
    if (param_1 != -0x108)
    {
        if ((uintptr_t)((struct o_10212760_v243 *)iVar1) == (int32_t)((struct o_10212760_0 *)param_1)->f_10c)
        {
            ((struct o_10212760_v243 *)iVar1)->f_20 = (uint8_t)1;
            return;
        }
        ((struct o_10212760_v243 *)iVar1)->f_20 = (uint8_t)0;
    }
    return;
}

#undef XiTextInputContext_setString_wrapper
#undef menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper
#undef menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_pol_viewer_api_slot_a28_wrapper
#undef menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a
#undef menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step
#undef format_quest_number
#undef menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr
#undef menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_a
#undef menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step
#undef menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset
#undef menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a11) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
