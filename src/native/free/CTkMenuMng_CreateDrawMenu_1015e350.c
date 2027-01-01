/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015e350 */
#define XI_TYPED
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuCtrlData_Reinit_10117ee0.h"
#include "CTkMenuCtrlData_ctor_101172c0.h"
#include "CTkMenuMng_MenuPrimitiveLink_1015e950.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMenuMng_fn_1015dc70_1015dc70.h"
#include "Menu_SetFlag76_1015db70.h"

/* not converted yet: CTkMenuCtrlData_LoadCursolInfo */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_LoadCursolInfo_10118870.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_LoadCursolInfo(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_LoadCursolInfo)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14)))
#else
#define CTkMenuCtrlData_LoadCursolInfo(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_LoadCursolInfo)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_LoadCursolInfo(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkMenuCtrlData_LoadCursolInfo(sp, ...) (CTkMenuCtrlData_LoadCursolInfo)(__VA_ARGS__)
#endif
/* not converted yet: NetCellFont_SetState10ForIndex58 */
#ifdef XI_JUDGE32
#include "NetCellFont_SetState10ForIndex58_101190f0.h"
#ifdef XI_STACK
#define NetCellFont_SetState10ForIndex58(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(NetCellFont_SetState10ForIndex58)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define NetCellFont_SetState10ForIndex58(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(NetCellFont_SetState10ForIndex58)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t NetCellFont_SetState10ForIndex58(uintptr_t, uintptr_t, uintptr_t *);
#define NetCellFont_SetState10ForIndex58(sp, ...) (NetCellFont_SetState10ForIndex58)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuMng_CTkMenuMng_AddDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CTkMenuMng_AddDrawMenu_1015db10.h"
#ifdef XI_STACK
#define CTkMenuMng_CTkMenuMng_AddDrawMenu(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_AddDrawMenu)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define CTkMenuMng_CTkMenuMng_AddDrawMenu(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_AddDrawMenu)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t CTkMenuMng_CTkMenuMng_AddDrawMenu(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CTkMenuMng_AddDrawMenu(sp, ...) (CTkMenuMng_CTkMenuMng_AddDrawMenu)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuMng_GetMenuCtrlData */
#ifdef XI_JUDGE32
#include "CTkMenuMng_GetMenuCtrlData_1015dc10.h"
#ifdef XI_STACK
#define CTkMenuMng_GetMenuCtrlData(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(CTkMenuMng_GetMenuCtrlData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define CTkMenuMng_GetMenuCtrlData(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(CTkMenuMng_GetMenuCtrlData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t CTkMenuMng_GetMenuCtrlData(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuMng_GetMenuCtrlData(sp, ...) (CTkMenuMng_GetMenuCtrlData)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuMng_GetResourceMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_GetResourceMenu_1015e030.h"
#ifdef XI_STACK
#define CTkMenuMng_GetResourceMenu(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(CTkMenuMng_GetResourceMenu)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define CTkMenuMng_GetResourceMenu(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(CTkMenuMng_GetResourceMenu)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t CTkMenuMng_GetResourceMenu(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuMng_GetResourceMenu(sp, ...) (CTkMenuMng_GetResourceMenu)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuMng_CTkMenuMng_IsEnableCreateDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CTkMenuMng_IsEnableCreateDrawMenu_1015e0f0.h"
#ifdef XI_STACK
#define CTkMenuMng_CTkMenuMng_IsEnableCreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_IsEnableCreateDrawMenu)((a0), (struct CTkMenuMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CTkMenuMng_IsEnableCreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_IsEnableCreateDrawMenu)((a0), (struct CTkMenuMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CTkMenuMng_IsEnableCreateDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuMng_CTkMenuMng_IsEnableCreateDrawMenu(sp, ...) (CTkMenuMng_CTkMenuMng_IsEnableCreateDrawMenu)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuMng_CTkMenuMng_OpenDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#ifdef XI_STACK
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_OpenDrawMenu)((a0), (struct CTkMenuMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_OpenDrawMenu)((a0), (struct CTkMenuMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CTkMenuMng_OpenDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CTkMenuMng_OpenDrawMenu(sp, ...) (CTkMenuMng_CTkMenuMng_OpenDrawMenu)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuMng_CTkMenuMng_IsAreaWindow */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CTkMenuMng_IsAreaWindow_1015ed10.h"
#ifdef XI_STACK
#define CTkMenuMng_CTkMenuMng_IsAreaWindow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_IsAreaWindow)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define CTkMenuMng_CTkMenuMng_IsAreaWindow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_IsAreaWindow)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t CTkMenuMng_CTkMenuMng_IsAreaWindow(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuMng_CTkMenuMng_IsAreaWindow(sp, ...) (CTkMenuMng_CTkMenuMng_IsAreaWindow)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuMng_make_menu_key */
#ifdef XI_JUDGE32
#include "CTkMenuMng_make_menu_key_10160760.h"
#ifdef XI_STACK
#define CTkMenuMng_make_menu_key(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_make_menu_key)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkMenuMng_make_menu_key(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_make_menu_key)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkMenuMng_make_menu_key(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuMng_make_menu_key(sp, ...) (CTkMenuMng_make_menu_key)(__VA_ARGS__)
#endif
uintptr_t CTkMenuMng_CreateDrawMenu(uint32_t pnx_entry, struct o_1015e350_1 *self, uintptr_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_zf, uintptr_t machine_ebx, struct o_1015e350_1 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10023290_v4 *)(uintptr_t)(xi_my + (-32)))
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100013c0_t3 l_38;
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    uintptr_t l_2c;
    struct o_10010020_4 l_28;
    uintptr_t l_24;
    struct o_10023290_v4 l_20;
    struct o_10001e70_v187 a_4;
    a_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_2c;
            in_esi = l_28.f_0;
            *out_edi = l_2c;
            *out_esi = l_28.f_0;
            goto E_1015e369;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e37a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1015e382;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e38d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e399;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1015e39d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e3a8;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e3b4;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1015e3ba;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e3c3;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e3cf;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e3d9;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e3e6;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e3ed;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e3f3;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e3fa;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e405;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e40a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e412;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e417;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e41e;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e425;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e42a;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e43a;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e449;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e451;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1015e45d;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e468;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e472;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e479;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e480;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1015e486;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e491;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e49e;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e4a6;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e4b7;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e4be;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e4c5;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e4cc;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e4d1;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e4d9;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e4e8;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e4ec;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e4f5;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e4fd;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e505;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            goto E_1015e50d;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_1015e517;
        default:
            break;
    }
    l_24 = in_ebx;
    l_28.f_0 = in_esi;
    l_2c = in_edi;
    t1 = arg_0x4;
    l_30.f_0 = t1;
    l_34.f_0 = (uintptr_t)(&l_20);
    ((uint32_t)CTkMenuMng_make_menu_key(-56, (uintptr_t)self, (uintptr_t)(&l_20), t1, 0u, t1, out_ecx, out_edx));
E_1015e369:;
    l_30.f_0 = (uintptr_t)(&a_4);
    l_34.f_0 = (uintptr_t)(&l_20);
    *out_edx = (uintptr_t)(&a_4);
    t2 = CTkMenuMng_fn_1015dc70((uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&l_20), (uint8_t *)(&a_4), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_1015e37a:;
    if (((uint8_t)arg_0x4) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x4);
        goto L_1015e38d;
    }
E_1015e382:;
    *out_ebx = l_24;
    *out_esi = l_28.f_0;
    *out_edi = l_2c;
    return 0u;
L_1015e38d:;
E_1015e38d:;
    l_30.f_0 = (uintptr_t)(&l_20);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t4 = CTkMenuMng_CTkMenuMng_IsEnableCreateDrawMenu(-52, 0x0u, (uintptr_t)self, (uintptr_t)(&l_20), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_zf, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    eax = t4;
E_1015e399:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1015e3a8;
    }
E_1015e39d:;
    *out_ebx = l_24;
    *out_esi = l_28.f_0;
    *out_edi = l_2c;
    return 0u;
L_1015e3a8:;
E_1015e3a8:;
    l_30.f_0 = (uintptr_t)(&l_20);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_20);
    t5 = CTkMenuMng_GetResourceMenu(-52, (uintptr_t)self, (uintptr_t)(&l_20), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_1015e3b4:;
    if (eax != 0)
    {
        ebx = eax;
        goto L_1015e3c3;
    }
E_1015e3ba:;
    *out_ebx = l_24;
    *out_esi = l_28.f_0;
    *out_edi = l_2c;
    return eax;
L_1015e3c3:;
E_1015e3c3:;
    l_30.f_0 = (uintptr_t)(&l_20);
    *out_eax = (uintptr_t)(&l_20);
    *out_edx = edx;
    t7 = CTkMenuMng_GetMenuCtrlData(-52, (uintptr_t)self, (uintptr_t)(&l_20), (*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_1015e3cf:;
    if (eax == 0)
    {
        goto L_1015e468;
    }
    esi = eax;
E_1015e3d9:;
    l_30.f_0 = (uintptr_t)(&l_20);
    l_34.f_0 = (uintptr_t)((struct o_1015e350_v359 *)esi);
    *out_ebx = ebx;
    *out_edx = edx;
    t10 = CTkMenuMng_MenuPrimitiveLink(0u, (uintptr_t)self, (struct o_1015e950_2 *)((struct o_1015e350_v359 *)esi), (uintptr_t)(&l_20), in_cf, eax, reg_ebp, (*out_ebx), (uintptr_t)self, (*out_edi), (*out_esi), eax, (*out_ebx), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_1015e3e6:;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_2c = l_2c;
        l_28.f_0 = l_28.f_0;
        l_24 = l_24;
        t12 = CTkMenuCtrlData_LoadCursolInfo(-48, (uintptr_t)((struct o_1015e350_v380 *)esi), 0u, in_cf, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, in_zf, out_edx);
    }
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_1015e3ed:;
    if (((struct o_1005e000_0 *)esi)->f_10 == 0xeu)
    {
        goto L_1015e417;
    }
E_1015e3f3:;
    if (((struct o_101585f0_v135 *)esi)->f_6e != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101585f0_v135 *)esi)->f_6e;
        goto L_1015e417;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101585f0_v135 *)esi)->f_6e;
E_1015e3fa:;
    if (((struct o_100057d0_v234 *)esi)->f_c != 0u)
    {
        ecx = ((struct o_100057d0_v234 *)esi)->f_c;
    E_1015e405:;
        *out_edx = *((uintptr_t *)ecx);
        t14 = *((uintptr_t *)ecx);
        XI_CALL_AT(-44, (uintptr_t)((struct o_1000be50_v51 *)t14)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 0u);
        t15 = (*out_edx);
        edx = t15;
    E_1015e40a:;
        *out_eax = *((struct o_1015e350_v406 *)esi)->f_c;
        *out_edx = edx;
        t16 = *((struct o_1015e350_v406 *)esi)->f_c;
        t17 = XI_CALL_AT(-44, (uintptr_t)((struct o_10028cd0_v255 *)t16)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1015e350_v406 *)esi)->f_c, (uintptr_t)0u, 0u);
        t18 = (*out_edx);
        eax = t17;
        edx = t18;
    E_1015e412:;
    }
L_1015e50d:;
E_1015e50d:;
    l_30.f_0 = 0u;
    l_34.f_0 = esi;
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)self, esi, 0u, edx, out_edx);
L_1015e517:;
E_1015e517:;
    *out_ebx = l_24;
    *out_esi = l_28.f_0;
    *out_edi = l_2c;
    return esi;
L_1015e417:;
E_1015e417:;
    *out_ebx = ebx;
    *out_eax = eax;
    t19 = CTkMenuCtrlData_Reinit((struct o_10117ee0_0 *)((struct o_1015e350_v421 *)esi), (*out_eax), edx);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_1015e41e:;
    if (((struct o_100057d0_v234 *)esi)->f_c != 0u)
    {
        ecx = ((struct o_100057d0_v234 *)esi)->f_c;
    E_1015e425:;
        *out_eax = eax;
        *out_edx = *((uintptr_t *)ecx);
        t21 = *((uintptr_t *)ecx);
        t22 = XI_CALL_AT(-44, (uintptr_t)((struct o_1000be50_v51 *)t21)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 0u);
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
    }
E_1015e42a:;
    t24 = (uint8_t)arg_0xc;
    ((struct o_101585f0_v135 *)esi)->f_6e = (uint8_t)0u;
    if (((uint8_t)t24) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t24;
        goto L_1015e4fd;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t24;
E_1015e43a:;
    l_30.f_0 = 0u;
    l_34.f_0 = (uintptr_t)((struct o_101424e0_v57 *)esi);
    t25 = ((uint32_t)eax & 0xffff0000u) | ((struct o_101424e0_v57 *)esi)->f_38;
    l_38.f_0 = (uint32_t)t25;
    *out_ebx = ebx;
    *out_eax = t25;
    *out_edx = edx;
    t26 = CTkMenuMng_CTkMenuMng_IsAreaWindow(-60, (uintptr_t)self, t25, (uintptr_t)((struct o_101424e0_v57 *)esi), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
E_1015e449:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1015e4fd;
    }
E_1015e451:;
    l_30.f_0 = (uintptr_t)((struct o_1015e350_v467 *)esi);
    ((struct o_1015e350_v467 *)esi)->f_75 = (uint8_t)1u;
    Menu_SetFlag76((struct o_10157890_0 *)((struct o_1015e350_v467 *)esi));
E_1015e45d:;
    *out_ebx = l_24;
    *out_esi = l_28.f_0;
    *out_edi = l_2c;
    return esi;
L_1015e468:;
E_1015e468:;
    l_30.f_0 = 0xd4u;
    *out_eax = eax;
    {
        l_2c = l_2c;
        l_28.f_0 = l_28.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t28 = (uint32_t)(XI_AT(-52) Allocator_Generic(XI_ROOM(0xd4u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_1015e472:;
    if (eax == 0)
    {
        goto L_1015e486;
    }
E_1015e479:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t30 = (CTkMenuCtrlData_ctor((struct o_101172c0_0 *)eax, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
E_1015e480:;
    if (eax != 0)
    {
        esi = eax;
        goto L_1015e491;
    }
L_1015e486:;
E_1015e486:;
    *out_ebx = l_24;
    *out_esi = l_28.f_0;
    *out_edi = l_2c;
    return 0u;
L_1015e491:;
E_1015e491:;
    l_30.f_0 = (uintptr_t)(&l_20);
    l_34.f_0 = (uintptr_t)((struct o_1015e350_v359 *)esi);
    *out_ebx = ebx;
    *out_edx = edx;
    t32 = CTkMenuMng_MenuPrimitiveLink(0u, (uintptr_t)self, (struct o_1015e950_2 *)((struct o_1015e350_v359 *)esi), (uintptr_t)(&l_20), in_cf, eax, reg_ebp, (*out_ebx), (uintptr_t)self, (*out_edi), (*out_esi), eax, (*out_ebx), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_1015e49e:;
    l_30.f_0 = ebx;
    *out_edx = edx;
    XI_CALL_AT(-44, (uintptr_t)c_10117f40, 0x2u, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)0u, 1u, (uintptr_t)ebx);
    t34 = (*out_edx);
    edx = t34;
E_1015e4a6:;
    t35 = ((struct o_1015e350_v517 *)esi)->f_34;
    ((struct o_1015e350_v517 *)esi)->f_10 = 0xeu;
    if ((t35 & 0x200000u) == 0u)
    {
        eax = t35;
    }
    else
    {
        eax = t35;
    E_1015e4b7:;
        *out_eax = eax;
        *out_edx = edx;
        t36 = NetCellFont_SetState10ForIndex58(-48, (uintptr_t)((struct o_1015e350_v524 *)esi), (*out_eax), out_edx);
        t37 = (*out_edx);
        eax = t36;
        edx = t37;
    }
E_1015e4be:;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_2c = l_2c;
        l_28.f_0 = l_28.f_0;
        l_24 = l_24;
        t38 = CTkMenuCtrlData_LoadCursolInfo(-48, (uintptr_t)((struct o_1015e350_v380 *)esi), 0u, in_cf, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, in_zf, out_edx);
    }
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_1015e4c5:;
    if (((struct o_100057d0_v234 *)esi)->f_c != 0u)
    {
        ecx = ((struct o_100057d0_v234 *)esi)->f_c;
    E_1015e4cc:;
        *out_eax = eax;
        *out_edx = *((uintptr_t *)ecx);
        t40 = *((uintptr_t *)ecx);
        t41 = XI_CALL_AT(-44, (uintptr_t)((struct o_1000be50_v51 *)t40)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 0u);
        t42 = (*out_edx);
        eax = t41;
        edx = t42;
    }
E_1015e4d1:;
    if (((uint8_t)arg_0xc) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0xc);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0xc);
    E_1015e4d9:;
        l_30.f_0 = 0u;
        l_34.f_0 = (uintptr_t)((struct o_101424e0_v57 *)esi);
        t43 = ((uint32_t)eax & 0xffff0000u) | ((struct o_101424e0_v57 *)esi)->f_38;
        l_38.f_0 = (uint32_t)t43;
        *out_ebx = ebx;
        *out_eax = t43;
        *out_edx = edx;
        t44 = CTkMenuMng_CTkMenuMng_IsAreaWindow(-60, (uintptr_t)self, t43, (uintptr_t)((struct o_101424e0_v57 *)esi), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t45 = (*out_edx);
        eax = t44;
        edx = t45;
    E_1015e4e8:;
        if (((uint8_t)eax) != 0u)
        {
        E_1015e4ec:;
            ((struct o_1015e350_v582 *)esi)->f_75 = (uint8_t)1u;
            arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
        }
    }
E_1015e4f5:;
    l_30.f_0 = (uintptr_t)((struct o_1015e350_v584 *)esi);
    *out_eax = eax;
    *out_edx = edx;
    t46 = CTkMenuMng_CTkMenuMng_AddDrawMenu(-52, (uintptr_t)self, (*out_eax), reg_ebp, (*out_edi), (*out_edx), (*out_esi), (uintptr_t)((struct o_1015e350_v584 *)esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)((struct o_1015e350_v584 *)esi));
    t47 = (*out_edx);
    eax = t46;
    edx = t47;
L_1015e4fd:;
E_1015e4fd:;
    if (((uint8_t)arg_0x8) == 0u)
    {
        goto L_1015e517;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0x8);
E_1015e505:;
    l_30.f_0 = esi;
    *out_ebx = ebx;
    *out_edx = edx;
    t48 = CTkMenuMng_CTkMenuMng_OpenDrawMenu(-52, 0x0u, (uintptr_t)self, eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, esi);
    t49 = (*out_edx);
    eax = t48;
    edx = t49;
    goto L_1015e50d;
    return 0u;
}

#undef CTkMenuCtrlData_LoadCursolInfo
#undef NetCellFont_SetState10ForIndex58
#undef CTkMenuMng_CTkMenuMng_AddDrawMenu
#undef CTkMenuMng_GetMenuCtrlData
#undef CTkMenuMng_GetResourceMenu
#undef CTkMenuMng_CTkMenuMng_IsEnableCreateDrawMenu
#undef CTkMenuMng_CTkMenuMng_OpenDrawMenu
#undef CTkMenuMng_CTkMenuMng_IsAreaWindow
#undef CTkMenuMng_make_menu_key
#undef a_4
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CreateDrawMenu(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a11) CTkMenuMng_CreateDrawMenu(((a0) == 0x1015e369u ? 1u : (a0) == 0x1015e37au ? 2u : (a0) == 0x1015e382u ? 3u : (a0) == 0x1015e38du ? 4u : (a0) == 0x1015e399u ? 5u : (a0) == 0x1015e39du ? 6u : (a0) == 0x1015e3a8u ? 7u : (a0) == 0x1015e3b4u ? 8u : (a0) == 0x1015e3bau ? 9u : (a0) == 0x1015e3c3u ? 10u : (a0) == 0x1015e3cfu ? 11u : (a0) == 0x1015e3d9u ? 12u : (a0) == 0x1015e3e6u ? 13u : (a0) == 0x1015e3edu ? 14u : (a0) == 0x1015e3f3u ? 15u : (a0) == 0x1015e3fau ? 16u : (a0) == 0x1015e405u ? 17u : (a0) == 0x1015e40au ? 18u : (a0) == 0x1015e412u ? 19u : (a0) == 0x1015e417u ? 20u : (a0) == 0x1015e41eu ? 21u : (a0) == 0x1015e425u ? 22u : (a0) == 0x1015e42au ? 23u : (a0) == 0x1015e43au ? 24u : (a0) == 0x1015e449u ? 25u : (a0) == 0x1015e451u ? 26u : (a0) == 0x1015e45du ? 27u : (a0) == 0x1015e468u ? 28u : (a0) == 0x1015e472u ? 29u : (a0) == 0x1015e479u ? 30u : (a0) == 0x1015e480u ? 31u : (a0) == 0x1015e486u ? 32u : (a0) == 0x1015e491u ? 33u : (a0) == 0x1015e49eu ? 34u : (a0) == 0x1015e4a6u ? 35u : (a0) == 0x1015e4b7u ? 36u : (a0) == 0x1015e4beu ? 37u : (a0) == 0x1015e4c5u ? 38u : (a0) == 0x1015e4ccu ? 39u : (a0) == 0x1015e4d1u ? 40u : (a0) == 0x1015e4d9u ? 41u : (a0) == 0x1015e4e8u ? 42u : (a0) == 0x1015e4ecu ? 43u : (a0) == 0x1015e4f5u ? 44u : (a0) == 0x1015e4fdu ? 45u : (a0) == 0x1015e505u ? 46u : (a0) == 0x1015e50du ? 47u : (a0) == 0x1015e517u ? 48u : 0u), (struct o_1015e350_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_1015e350_1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
