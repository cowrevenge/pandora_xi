/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019b200 */
#define XI_TYPED
#include "menu_keylayou_fn_1019b200_1019b200.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsConfig_setConfigValue_10193830.h"

/* not converted yet: CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp)((a0), (struct CTkMenuCtrlData *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
#define CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp)((a0), (struct CTkMenuCtrlData *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(sp, ...) (CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuCtrlData_SetCursol */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_SetCursol(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_SetCursol)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#else
#define CTkMenuCtrlData_SetCursol(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_SetCursol)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a19), (uint32_t)(uintptr_t)(a20), (a21), (a22), (a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_SetCursol(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_SetCursol(sp, ...) (CTkMenuCtrlData_SetCursol)(__VA_ARGS__)
#endif
/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
/* not converted yet: CTkMenuMng_CreateDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#ifdef XI_STACK
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CreateDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CreateDrawMenu(sp, ...) (CTkMenuMng_CreateDrawMenu)(__VA_ARGS__)
#endif
/* not converted yet: menu_holdtime_fn_10210e30 */
#ifdef XI_JUDGE32
#include "menu_holdtime_fn_10210e30_10210e30.h"
#ifdef XI_STACK
#define menu_holdtime_fn_10210e30(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22) ((uintptr_t)(uint32_t)(menu_holdtime_fn_10210e30)((struct menu_holdtime *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define menu_holdtime_fn_10210e30(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22) ((uintptr_t)(uint32_t)(menu_holdtime_fn_10210e30)((struct menu_holdtime *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t menu_holdtime_fn_10210e30(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_holdtime_fn_10210e30(sp, ...) (menu_holdtime_fn_10210e30)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t menu_keylayou_fn_1019b200(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uint32_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_14;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t loc_14;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_10197470_v444 *t34;
    uint32_t t35;
    struct o_10197470_v444 *t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    struct o_10197470_v444 *t75;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b212;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b21b;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b224;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b233;
        case 5:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b242;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b249;
        case 7:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b252;
        case 8:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b263;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b275;
        case 10:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b27e;
        case 11:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b28f;
        case 12:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b2a1;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b2b3;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b2ba;
        case 15:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b2d9;
        case 16:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b2f1;
        case 17:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b309;
        case 18:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b344;
        case 19:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b358;
        case 20:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b36d;
        case 21:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b381;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b396;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b3a0;
        case 24:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b3b5;
        case 25:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b3b9;
        case 26:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b3c8;
        case 27:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b3cf;
        case 28:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b3df;
        case 29:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b3ea;
        case 30:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b404;
        case 31:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b410;
        case 32:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b42a;
        case 33:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b42f;
        case 34:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b43e;
        case 35:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b445;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b453;
        case 37:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b46d;
        case 38:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b474;
        case 39:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b48e;
        case 40:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b496;
        case 41:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b4ad;
        case 42:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b4b2;
        case 43:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b4bd;
        case 44:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b4c4;
        case 45:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b4d7;
        case 46:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b4de;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b4ed;
        case 48:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b4f5;
        case 49:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b4fd;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b50c;
        case 51:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b514;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b51a;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019b52b;
        default:
            break;
    }
E_1019b200:;
    if (((struct o_1019b200_1 *)self)->f_20 != 0u)
    {
        goto L_1019b3b9;
    }
    eax = (in_eax & 0xffffff00u) | ((struct o_1019b200_1 *)self)->f_20;
E_1019b212:;
    if (((struct o_1019b200_1 *)self)->f_21 != 0u)
    {
        goto L_1019b3b5;
    }
E_1019b21b:;
    if (((struct o_1019b200_1 *)self)->f_22 != 0u)
    {
        goto L_1019b3b5;
    }
E_1019b224:;
    if (((uint16_t)arg1) != 5u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)arg1);
        goto L_1019b396;
    }
E_1019b233:;
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 0xeu)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_1019b52b;
    }
E_1019b242:;
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_1019b249;
        case 1:
            goto L_1019b252;
        case 2:
            goto L_1019b263;
        case 3:
            goto L_1019b275;
        case 4:
            goto L_1019b27e;
        case 5:
            goto L_1019b28f;
        case 10:
            goto L_1019b2a1;
        case 6:
            goto L_1019b2b3;
        case 7:
            goto L_1019b2d9;
        case 8:
            goto L_1019b2f1;
        case 9:
            goto L_1019b309;
        case 11:
            goto L_1019b344;
        case 12:
            goto L_1019b358;
        case 13:
            goto L_1019b36d;
        case 14:
            goto L_1019b381;
        default:
            XI_TRAP(0x19b242u, "switch");
    }
    return 0;
L_1019b249:;
E_1019b249:;
    t33 = ((struct o_1019b200_1 *)self)->f_30;
    ((struct o_1019b200_1 *)self)->f_20 = (uint8_t)1u;
    eax = t33;
L_1019b2ba:;
E_1019b2ba:;
    t34 = ((struct o_1019b200_1 *)self)->f_8;
    ((struct o_1019b200_1 *)self)->f_24 = eax;
    t34->f_62 = (uint8_t)0u;
    t35 = (uint32_t)((int16_t)((struct o_1019b200_1 *)self)->f_8->f_4c);
    t36 = ((struct o_1019b200_1 *)self)->f_8;
    ((struct o_1019b200_1 *)self)->f_40 = t35;
    t36->f_85 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t35;
    return (uintptr_t)t36;
L_1019b252:;
E_1019b252:;
    *out_edx = in_edx;
    t31 = ((XI_AT(-24) FsConfig_setConfigValue(0x3fu, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t32 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t32;
    return t31;
L_1019b263:;
E_1019b263:;
    *out_edx = in_edx;
    t29 = ((XI_AT(-24) FsConfig_setConfigValue(0x3fu, 1u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t30 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t30;
    return t29;
L_1019b275:;
E_1019b275:;
    t28 = ((struct o_1019b200_1 *)self)->f_28;
    ((struct o_1019b200_1 *)self)->f_21 = (uint8_t)1u;
    eax = t28;
    goto L_1019b2ba;
L_1019b27e:;
E_1019b27e:;
    *out_edx = in_edx;
    t26 = ((XI_AT(-24) FsConfig_setConfigValue(0x42u, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t27 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t27;
    return t26;
L_1019b28f:;
E_1019b28f:;
    *out_edx = in_edx;
    t24 = ((XI_AT(-24) FsConfig_setConfigValue(0x42u, 1u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t25 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t25;
    return t24;
L_1019b2a1:;
E_1019b2a1:;
    *out_edx = in_edx;
    t22 = ((XI_AT(-24) FsConfig_setConfigValue(0x42u, 2u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t23 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t23;
    return t22;
L_1019b2b3:;
E_1019b2b3:;
    t21 = ((struct o_1019b200_1 *)self)->f_2c;
    ((struct o_1019b200_1 *)self)->f_22 = (uint8_t)1u;
    eax = t21;
    goto L_1019b2ba;
L_1019b2d9:;
E_1019b2d9:;
    *out_ebx = 0u;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t19 = CTkMenuMng_CreateDrawMenu(-28, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_1037a730), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_1037a730), 1u, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1037a730), 1u, 0u);
    t20 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t20;
    return t19;
L_1019b2f1:;
E_1019b2f1:;
    *out_ebx = 0u;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_edx = in_edx;
    t17 = CTkMenuMng_CreateDrawMenu(-28, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_1037a71c), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_1037a71c), 1u, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1037a71c), 1u, 0u);
    t18 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t18;
    return t17;
L_1019b309:;
E_1019b309:;
    *out_eax = ((uint32_t)((int16_t)arg2)) - 1u;
    *out_ecx = self;
    *out_edx = in_edx;
    t10 = StringPageDestroyAll(-12, 0u, 0x8fu, 0u, 0xbu, 0x8fu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_ebx = 0u;
    *out_edx = t12;
    t13 = ((uint32_t)fn_10312031(-32, 0x0u, (*out_ecx), (uintptr_t)(&g_106626d8), t10, in_ebp, edx, in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_106626d8), t10));
    t14 = (*out_edx);
    *out_ebx = 0u;
    *out_edx = t14;
    t15 = menu_holdtime_fn_10210e30(-44, g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_10196f30, 0u, (uintptr_t)(&g_106626d8), in_af, in_cf, in_df, in_ebp, 0u, 0u, 0u, in_of, 0u, in_sf, in_zf, out_eax, &pnx_callee_ebx, out_edx);
    t16 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t16;
    return t15;
L_1019b344:;
E_1019b344:;
    *out_edx = in_edx;
    t8 = ((XI_AT(-24) FsConfig_setConfigValue(0x9du, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t9 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t9;
    return t8;
L_1019b358:;
E_1019b358:;
    *out_edx = in_edx;
    t6 = ((XI_AT(-24) FsConfig_setConfigValue(0x9du, 1u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t7 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t7;
    return t6;
L_1019b36d:;
E_1019b36d:;
    *out_edx = in_edx;
    t4 = ((XI_AT(-24) FsConfig_setConfigValue(0x9eu, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t5 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t5;
    return t4;
L_1019b381:;
E_1019b381:;
    *out_edx = in_edx;
    t2 = ((XI_AT(-24) FsConfig_setConfigValue(0x9eu, 1u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t3 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    return t2;
L_1019b396:;
E_1019b396:;
    if (((uint16_t)eax) != 6u)
    {
        edx = in_edx;
        goto L_1019b52b;
    }
E_1019b3a0:;
    *out_eax = eax;
    *out_edx = in_edx;
    t37 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037a6f4), 0u, out_edx));
    t38 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t38;
    return t37;
L_1019b3b5:;
E_1019b3b5:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1019b42a;
    }
L_1019b3b9:;
E_1019b3b9:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 5u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_1019b52b;
    }
E_1019b3c8:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 4:
            ;
        case 5:
            goto L_1019b3cf;
        case 3:
            goto L_1019b3df;
        case 2:
            goto L_1019b404;
        case 0:
            ;
        case 1:
            ;
        case 6:
            ;
        case 7:
            goto L_1019b514;
        default:
            XI_TRAP(0x19b3c8u, "switch");
    }
    return 0;
L_1019b3cf:;
E_1019b3cf:;
    t73 = ((struct o_1019b200_1 *)self)->f_24;
    t74 = ((XI_AT(-24) FsConfig_setConfigValue(0x3eu, t73, out_eax, out_ecx, out_edx)), (*out_eax));
    ((struct o_1019b200_1 *)self)->f_20 = (uint8_t)0u;
    eax = t74;
L_1019b453:;
E_1019b453:;
    ((struct o_1019b200_1 *)self)->f_8->f_62 = (uint8_t)1u;
    t75 = ((struct o_1019b200_1 *)self)->f_8;
    t75->f_85 = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uintptr_t)t75;
    return (uint32_t)(((uint32_t)eax & 0xffffff00u) | 1u);
L_1019b3df:;
E_1019b3df:;
    if (((int32_t)((struct o_1019b200_1 *)self)->f_24) <= 0)
    {
        eax = ((struct o_1019b200_1 *)self)->f_24;
        edx = in_edx;
        goto L_1019b4ed;
    }
    eax = ((struct o_1019b200_1 *)self)->f_24;
E_1019b3ea:;
    ((struct o_1019b200_1 *)self)->f_24 = (uint32_t)((uint32_t)eax - 1u);
    *out_edx = in_edx;
    t64 = ((XI_AT(-24) FsConfig_setConfigValue(0x3eu, (uint32_t)eax - 1u, out_eax, out_ecx, out_edx)), (*out_eax));
    t65 = (*out_edx);
    t66 = ((uint32_t)t64 & 0xffff0000u) | ((struct o_1019b200_1 *)self)->f_40;
    eax = t66;
    edx = t65;
    loc_14 = t66;
L_1019b51a:;
E_1019b51a:;
    t68 = (uintptr_t)((struct o_1019b200_1 *)self)->f_8;
    *out_ebx = 0u;
    *out_edx = edx;
    t69 = CTkMenuCtrlData_SetCursol(-24, 0x0u, t68, loc_14, 0u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, loc_14, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t70 = (*out_edx);
    *out_edi = t68;
    *out_edx = t70;
    t71 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(-16, 0x0u, t68, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t72 = (*out_edx);
    eax = t71;
    edx = t72;
L_1019b52b:;
E_1019b52b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1019b404:;
E_1019b404:;
    if (((int32_t)((struct o_1019b200_1 *)self)->f_24) >= 25)
    {
        eax = ((struct o_1019b200_1 *)self)->f_24;
        ecx = self;
        edx = in_edx;
        goto L_1019b50c;
    }
    eax = ((struct o_1019b200_1 *)self)->f_24;
E_1019b410:;
    ((struct o_1019b200_1 *)self)->f_24 = (uint32_t)((uint32_t)eax + 1u);
    *out_ecx = self;
    *out_edx = in_edx;
    t59 = ((XI_AT(-24) FsConfig_setConfigValue(0x3eu, (uint32_t)eax + 1u, out_eax, out_ecx, out_edx)), (*out_eax));
    t60 = (*out_ecx);
    t61 = (*out_edx);
    t62 = ((uint32_t)t60 & 0xffff0000u) | ((struct o_1019b200_1 *)self)->f_40;
    eax = t59;
    edx = t61;
    loc_14 = t62;
    goto L_1019b51a;
L_1019b42a:;
E_1019b42a:;
    if (((struct o_1019b200_1 *)self)->f_21 == 0u)
    {
        goto L_1019b4ad;
    }
E_1019b42f:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 5u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_1019b52b;
    }
E_1019b43e:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 4:
            ;
        case 5:
            goto L_1019b445;
        case 3:
            goto L_1019b46d;
        case 2:
            goto L_1019b48e;
        case 0:
            ;
        case 1:
            ;
        case 6:
            ;
        case 7:
            goto L_1019b514;
        default:
            XI_TRAP(0x19b43eu, "switch");
    }
    return 0;
L_1019b445:;
E_1019b445:;
    t47 = ((struct o_1019b200_1 *)self)->f_24;
    t48 = ((XI_AT(-24) FsConfig_setConfigValue(0x40u, t47, out_eax, out_ecx, out_edx)), (*out_eax));
    ((struct o_1019b200_1 *)self)->f_21 = (uint8_t)0u;
    eax = t48;
    goto L_1019b453;
L_1019b46d:;
E_1019b46d:;
    if (((int32_t)((struct o_1019b200_1 *)self)->f_24) <= 0)
    {
        eax = ((struct o_1019b200_1 *)self)->f_24;
        edx = in_edx;
        goto L_1019b4ed;
    }
    eax = ((struct o_1019b200_1 *)self)->f_24;
E_1019b474:;
    ((struct o_1019b200_1 *)self)->f_24 = (uint32_t)((uint32_t)eax - 1u);
    *out_edx = in_edx;
    t44 = ((XI_AT(-24) FsConfig_setConfigValue(0x40u, (uint32_t)eax - 1u, out_eax, out_ecx, out_edx)), (*out_eax));
    t45 = (*out_edx);
    t46 = ((uint32_t)t44 & 0xffff0000u) | ((struct o_1019b200_1 *)self)->f_40;
    eax = t46;
    edx = t45;
    loc_14 = t46;
    goto L_1019b51a;
L_1019b48e:;
E_1019b48e:;
    if (((int32_t)((struct o_1019b200_1 *)self)->f_24) >= 3)
    {
        eax = ((struct o_1019b200_1 *)self)->f_24;
        ecx = self;
        edx = in_edx;
        goto L_1019b50c;
    }
    eax = ((struct o_1019b200_1 *)self)->f_24;
E_1019b496:;
    ((struct o_1019b200_1 *)self)->f_24 = (uint32_t)((uint32_t)eax + 1u);
    *out_ecx = self;
    *out_edx = in_edx;
    t40 = ((XI_AT(-24) FsConfig_setConfigValue(0x40u, (uint32_t)eax + 1u, out_eax, out_ecx, out_edx)), (*out_eax));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    t43 = ((uint32_t)t41 & 0xffff0000u) | ((struct o_1019b200_1 *)self)->f_40;
    eax = t40;
    edx = t42;
    loc_14 = t43;
    goto L_1019b51a;
L_1019b4ad:;
E_1019b4ad:;
    if (((struct o_1019b200_1 *)self)->f_22 == 0u)
    {
        edx = in_edx;
        goto L_1019b52b;
    }
E_1019b4b2:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 5u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_1019b52b;
    }
E_1019b4bd:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 4:
            ;
        case 5:
            goto L_1019b4c4;
        case 3:
            goto L_1019b4d7;
        case 2:
            goto L_1019b4f5;
        case 0:
            ;
        case 1:
            goto L_1019b514;
        default:
            XI_TRAP(0x19b4bdu, "switch");
    }
    return 0;
L_1019b4c4:;
E_1019b4c4:;
    t55 = ((struct o_1019b200_1 *)self)->f_24;
    t56 = ((XI_AT(-24) FsConfig_setConfigValue(0x43u, t55, out_eax, out_ecx, out_edx)), (*out_eax));
    ((struct o_1019b200_1 *)self)->f_22 = (uint8_t)0u;
    eax = t56;
    goto L_1019b453;
L_1019b4d7:;
E_1019b4d7:;
    if (((int32_t)((struct o_1019b200_1 *)self)->f_24) <= 0)
    {
        eax = ((struct o_1019b200_1 *)self)->f_24;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_1019b200_1 *)self)->f_24;
    E_1019b4de:;
        ((struct o_1019b200_1 *)self)->f_24 = (uint32_t)((uint32_t)eax - 1u);
        *out_edx = in_edx;
        t53 = ((XI_AT(-24) FsConfig_setConfigValue(0x43u, (uint32_t)eax - 1u, out_eax, out_ecx, out_edx)), (*out_eax));
        t54 = (*out_edx);
        eax = t53;
        edx = t54;
    }
L_1019b4ed:;
E_1019b4ed:;
    t67 = ((uint32_t)eax & 0xffff0000u) | ((struct o_1019b200_1 *)self)->f_40;
    eax = t67;
    loc_14 = t67;
    goto L_1019b51a;
L_1019b4f5:;
E_1019b4f5:;
    if (((int32_t)((struct o_1019b200_1 *)self)->f_24) >= 5)
    {
        eax = ((struct o_1019b200_1 *)self)->f_24;
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_1019b200_1 *)self)->f_24;
    E_1019b4fd:;
        ((struct o_1019b200_1 *)self)->f_24 = (uint32_t)((uint32_t)eax + 1u);
        *out_ecx = self;
        *out_edx = in_edx;
        t50 = ((XI_AT(-24) FsConfig_setConfigValue(0x43u, (uint32_t)eax + 1u, out_eax, out_ecx, out_edx)), (*out_eax));
        t51 = (*out_ecx);
        t52 = (*out_edx);
        eax = t50;
        ecx = t51;
        edx = t52;
    }
L_1019b50c:;
E_1019b50c:;
    t63 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1019b200_1 *)self)->f_40;
    loc_14 = t63;
    goto L_1019b51a;
L_1019b514:;
E_1019b514:;
    t58 = ((uint32_t)in_edx & 0xffff0000u) | ((struct o_1019b200_1 *)self)->f_40;
    eax = ((uint32_t)((int16_t)arg1)) - 1u;
    edx = t58;
    loc_14 = t58;
    goto L_1019b51a;
}

#undef CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp
#undef CTkMenuCtrlData_SetCursol
#undef StringPageDestroyAll
#undef CTkMenuMng_CreateDrawMenu
#undef menu_holdtime_fn_10210e30
#undef fn_10312031
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_keylayou_fn_1019b200(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a19) menu_keylayou_fn_1019b200(((a0) == 0x1019b212u ? 1u : (a0) == 0x1019b21bu ? 2u : (a0) == 0x1019b224u ? 3u : (a0) == 0x1019b233u ? 4u : (a0) == 0x1019b242u ? 5u : (a0) == 0x1019b249u ? 6u : (a0) == 0x1019b252u ? 7u : (a0) == 0x1019b263u ? 8u : (a0) == 0x1019b275u ? 9u : (a0) == 0x1019b27eu ? 10u : (a0) == 0x1019b28fu ? 11u : (a0) == 0x1019b2a1u ? 12u : (a0) == 0x1019b2b3u ? 13u : (a0) == 0x1019b2bau ? 14u : (a0) == 0x1019b2d9u ? 15u : (a0) == 0x1019b2f1u ? 16u : (a0) == 0x1019b309u ? 17u : (a0) == 0x1019b344u ? 18u : (a0) == 0x1019b358u ? 19u : (a0) == 0x1019b36du ? 20u : (a0) == 0x1019b381u ? 21u : (a0) == 0x1019b396u ? 22u : (a0) == 0x1019b3a0u ? 23u : (a0) == 0x1019b3b5u ? 24u : (a0) == 0x1019b3b9u ? 25u : (a0) == 0x1019b3c8u ? 26u : (a0) == 0x1019b3cfu ? 27u : (a0) == 0x1019b3dfu ? 28u : (a0) == 0x1019b3eau ? 29u : (a0) == 0x1019b404u ? 30u : (a0) == 0x1019b410u ? 31u : (a0) == 0x1019b42au ? 32u : (a0) == 0x1019b42fu ? 33u : (a0) == 0x1019b43eu ? 34u : (a0) == 0x1019b445u ? 35u : (a0) == 0x1019b453u ? 36u : (a0) == 0x1019b46du ? 37u : (a0) == 0x1019b474u ? 38u : (a0) == 0x1019b48eu ? 39u : (a0) == 0x1019b496u ? 40u : (a0) == 0x1019b4adu ? 41u : (a0) == 0x1019b4b2u ? 42u : (a0) == 0x1019b4bdu ? 43u : (a0) == 0x1019b4c4u ? 44u : (a0) == 0x1019b4d7u ? 45u : (a0) == 0x1019b4deu ? 46u : (a0) == 0x1019b4edu ? 47u : (a0) == 0x1019b4f5u ? 48u : (a0) == 0x1019b4fdu ? 49u : (a0) == 0x1019b50cu ? 50u : (a0) == 0x1019b514u ? 51u : (a0) == 0x1019b51au ? 52u : (a0) == 0x1019b52bu ? 53u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
