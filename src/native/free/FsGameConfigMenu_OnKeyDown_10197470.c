/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10197470 */
#define XI_TYPED
#include "FsGameConfigMenu_OnKeyDown_10197470.h"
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
uintptr_t FsGameConfigMenu_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uint32_t arg2, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_14;
    uintptr_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    struct o_10197470_v444 *t14;
    struct o_10197470_v444 *t15;
    uintptr_t t16;
    uint32_t t17;
    struct o_10197470_v444 *t18;
    struct o_10197470_v444 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    struct o_10197470_v444 *t22;
    struct o_10197470_v444 *t23;
    uintptr_t t24;
    uint32_t t25;
    struct o_10197470_v444 *t26;
    struct o_10197470_v444 *t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    struct o_10197470_v444 *t30;
    struct o_10197470_v444 *t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uint32_t t41;
    struct o_10197470_v444 *t42;
    struct o_10197470_v444 *t43;
    uint32_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    struct o_10197470_v444 *t54;
    struct o_10197470_v444 *t55;
    uint32_t t56;
    uintptr_t t57;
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
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    struct o_10197470_v444 *t79;
    uint32_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197480;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019748b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197496;
        case 4:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101974a0;
        case 5:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101974a7;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101974b6;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101974bc;
        case 8:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101974cb;
        case 9:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101974d2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101974db;
        case 11:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101974e4;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101974ed;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101974f6;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019751e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197546;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019756e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197596;
        case 18:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101975be;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101975ca;
        case 20:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101975d3;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101975df;
        case 22:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101975e8;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101975f4;
        case 24:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101975fd;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197609;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197612;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019761c;
        case 28:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019762b;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197632;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019763d;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197659;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197664;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197670;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019767c;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197684;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019768b;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197690;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197693;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019769a;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101976a4;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101976ab;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101976b1;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101976b6;
        case 44:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101976c1;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101976c8;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101976d3;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101976ef;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101976fa;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197706;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197712;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019771e;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019772a;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197735;
        case 54:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197744;
        case 55:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019774b;
        case 56:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019774f;
        case 57:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197757;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019775b;
        case 59:
            eax = (*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197763;
        case 60:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197767;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019776d;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197772;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197775;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019778e;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197795;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019779d;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101977a5;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101977b4;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101977b8;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101977c0;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101977cf;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101977d3;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101977db;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101977de;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101977ea;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101977f2;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101977fa;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197802;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197811;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197815;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019781d;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019782c;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197830;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_10197838;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_14 = l_14;
            loc_10 = l_10;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1019783b;
        default:
            break;
    }
E_10197470:;
    if (((struct o_10197470_1 *)self)->f_20 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((struct o_10197470_1 *)self)->f_20;
        ecx = self;
        goto L_10197612;
    }
    eax = (in_eax & 0xffffff00u) | ((struct o_10197470_1 *)self)->f_20;
E_10197480:;
    if (((struct o_10197470_1 *)self)->f_21 != 0u)
    {
        ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_10197470_1 *)self)->f_21));
        goto L_10197612;
    }
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_10197470_1 *)self)->f_21));
E_1019748b:;
    if (((struct o_10197470_1 *)self)->f_48 != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10197470_1 *)self)->f_48;
        goto L_10197612;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10197470_1 *)self)->f_48;
E_10197496:;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_101974bc;
    }
E_101974a0:;
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_101976ab;
    }
E_101974a7:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 6u;
    *out_edx = in_edx;
    t1 = (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037a6b8), 0u, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101974b6:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101974bc:;
E_101974bc:;
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 0xau)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_101976ab;
    }
E_101974cb:;
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_101974d2;
        case 1:
            goto L_101974e4;
        case 2:
            goto L_101974f6;
        case 3:
            goto L_1019751e;
        case 4:
            goto L_10197546;
        case 5:
            goto L_1019756e;
        case 6:
            goto L_10197596;
        case 7:
            goto L_101975be;
        case 8:
            goto L_101975d3;
        case 9:
            goto L_101975e8;
        case 10:
            goto L_101975fd;
        default:
            XI_TRAP(0x1974cbu, "switch");
    }
    return 0;
L_101974d2:;
E_101974d2:;
    *out_edx = in_edx;
    t34 = ((XI_AT(-24) FsConfig_setConfigValue(7u, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
E_101974db:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101974e4:;
E_101974e4:;
    *out_edx = in_edx;
    t32 = ((XI_AT(-24) FsConfig_setConfigValue(7u, 1u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_101974ed:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101974f6:;
E_101974f6:;
    t28 = ((struct o_10197470_1 *)self)->f_40;
    ((struct o_10197470_1 *)self)->f_20 = (uint8_t)1u;
    ((struct o_10197470_1 *)self)->f_24 = t28;
    t29 = (uint32_t)((int16_t)((struct o_10197470_1 *)self)->f_8->f_4c);
    t30 = ((struct o_10197470_1 *)self)->f_8;
    ((struct o_10197470_1 *)self)->f_28_4 = t29;
    t30->f_62 = (uint8_t)0u;
    t31 = ((struct o_10197470_1 *)self)->f_8;
    t31->f_85 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uintptr_t)t31;
    return (uintptr_t)t30;
L_1019751e:;
E_1019751e:;
    t24 = ((struct o_10197470_1 *)self)->f_44;
    ((struct o_10197470_1 *)self)->f_21 = (uint8_t)1u;
    ((struct o_10197470_1 *)self)->f_24 = t24;
    t25 = (uint32_t)((int16_t)((struct o_10197470_1 *)self)->f_8->f_4c);
    t26 = ((struct o_10197470_1 *)self)->f_8;
    ((struct o_10197470_1 *)self)->f_28_4 = t25;
    t26->f_62 = (uint8_t)0u;
    t27 = ((struct o_10197470_1 *)self)->f_8;
    t27->f_85 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uintptr_t)t27;
    return (uintptr_t)t26;
L_10197546:;
E_10197546:;
    t20 = ((struct o_10197470_1 *)self)->f_4c;
    ((struct o_10197470_1 *)self)->f_48 = (uint8_t)1u;
    ((struct o_10197470_1 *)self)->f_24 = t20;
    t21 = (uint32_t)((int16_t)((struct o_10197470_1 *)self)->f_8->f_4c);
    t22 = ((struct o_10197470_1 *)self)->f_8;
    ((struct o_10197470_1 *)self)->f_28_4 = t21;
    t22->f_62 = (uint8_t)0u;
    t23 = ((struct o_10197470_1 *)self)->f_8;
    t23->f_85 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uintptr_t)t23;
    return (uintptr_t)t22;
L_1019756e:;
E_1019756e:;
    t16 = ((struct o_10197470_1 *)self)->f_50;
    ((struct o_10197470_1 *)self)->f_48 = (uint8_t)2u;
    ((struct o_10197470_1 *)self)->f_24 = t16;
    t17 = (uint32_t)((int16_t)((struct o_10197470_1 *)self)->f_8->f_4c);
    t18 = ((struct o_10197470_1 *)self)->f_8;
    ((struct o_10197470_1 *)self)->f_28_4 = t17;
    t18->f_62 = (uint8_t)0u;
    t19 = ((struct o_10197470_1 *)self)->f_8;
    t19->f_85 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uintptr_t)t19;
    return (uintptr_t)t18;
L_10197596:;
E_10197596:;
    t12 = ((struct o_10197470_1 *)self)->f_54;
    ((struct o_10197470_1 *)self)->f_48 = (uint8_t)3u;
    ((struct o_10197470_1 *)self)->f_24 = t12;
    t13 = (uint32_t)((int16_t)((struct o_10197470_1 *)self)->f_8->f_4c);
    t14 = ((struct o_10197470_1 *)self)->f_8;
    ((struct o_10197470_1 *)self)->f_28_4 = t13;
    t14->f_62 = (uint8_t)0u;
    t15 = ((struct o_10197470_1 *)self)->f_8;
    t15->f_85 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uintptr_t)t15;
    return (uintptr_t)t14;
L_101975be:;
E_101975be:;
    *out_edx = in_edx;
    t10 = ((XI_AT(-24) FsConfig_setConfigValue(0x9au, 1u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_101975ca:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101975d3:;
E_101975d3:;
    *out_edx = in_edx;
    t8 = ((XI_AT(-24) FsConfig_setConfigValue(0x9au, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_101975df:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101975e8:;
E_101975e8:;
    *out_edx = in_edx;
    t6 = ((XI_AT(-24) FsConfig_setConfigValue(0xcau, 0u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_101975f4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101975fd:;
E_101975fd:;
    *out_edx = in_edx;
    t4 = ((XI_AT(-24) FsConfig_setConfigValue(0xcau, 1u, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_10197609:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10197612:;
E_10197612:;
    if (((uint8_t)eax) != 1u)
    {
        goto L_101976b1;
    }
E_1019761c:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 5u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_101976ab;
    }
E_1019762b:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 4:
            ;
        case 5:
            goto L_10197632;
        case 3:
            goto L_10197659;
        case 2:
            goto L_1019767c;
        case 0:
            ;
        case 1:
            ;
        case 6:
            ;
        case 7:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = in_edx;
            goto L_101977de;
        default:
            XI_TRAP(0x19762bu, "switch");
    }
    return 0;
L_10197632:;
E_10197632:;
    t40 = ((struct o_10197470_1 *)self)->f_24;
    t41 = ((XI_AT(-24) FsConfig_setConfigValue(9u, t40, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    eax = t41;
E_1019763d:;
    t42 = ((struct o_10197470_1 *)self)->f_8;
    ((struct o_10197470_1 *)self)->f_20 = (uint8_t)0u;
    t42->f_62 = (uint8_t)1u;
    t43 = ((struct o_10197470_1 *)self)->f_8;
    t43->f_85 = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uintptr_t)t43;
    return eax;
L_10197659:;
E_10197659:;
    if (((int32_t)((struct o_10197470_1 *)self)->f_24) <= 0)
    {
        eax = ((struct o_10197470_1 *)self)->f_24;
        edx = in_edx;
        goto L_1019783b;
    }
    eax = ((struct o_10197470_1 *)self)->f_24;
E_10197664:;
    ((struct o_10197470_1 *)self)->f_24 = (uint32_t)((uint32_t)eax - 1u);
    *out_edx = in_edx;
    t37 = ((XI_AT(-24) FsConfig_setConfigValue(9u, (uint32_t)eax - 1u, out_eax, out_ecx, out_edx)), (*out_eax));
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
E_10197670:;
    t39 = ((uint32_t)eax & 0xffff0000u) | ((struct o_10197470_1 *)self)->f_28_2;
    eax = t39;
    loc_14 = t39;
L_1019769a:;
E_1019769a:;
    t81 = (uintptr_t)((struct o_10197470_1 *)self)->f_8;
    *out_ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    *out_edx = edx;
    t82 = CTkMenuCtrlData_SetCursol(-24, 0x0u, t81, loc_14, 0u, in_df, eax, in_ebp, in_ebx, edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, in_esi, loc_14, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t83 = (*out_edx);
    eax = t82;
    edx = t83;
    edi = t81;
E_101976a4:;
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = edx;
    t84 = CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(-16, 0x0u, edi, in_af, in_cf, in_df, in_ebp, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t85 = (*out_edx);
    eax = t84;
    edx = t85;
L_101976ab:;
E_101976ab:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1019767c:;
E_1019767c:;
    if (((int32_t)((struct o_10197470_1 *)self)->f_24) >= 100)
    {
        eax = ((struct o_10197470_1 *)self)->f_24;
        edx = in_edx;
        goto L_10197693;
    }
    eax = ((struct o_10197470_1 *)self)->f_24;
E_10197684:;
    ((struct o_10197470_1 *)self)->f_24 = (uint32_t)((uint32_t)eax + 1u);
    loc_10 = (uint32_t)eax + 1u;
    eax = (uint32_t)eax + 1u;
    loc_14 = 9u;
L_1019768b:;
E_1019768b:;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t46 = ((XI_AT(-24) FsConfig_setConfigValue(loc_14, loc_10, out_eax, out_ecx, out_edx)), (*out_eax));
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
E_10197690:;
L_10197693:;
E_10197693:;
    t80 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10197470_1 *)self)->f_28_2;
    loc_14 = t80;
    goto L_1019769a;
L_101976b1:;
E_101976b1:;
    t44 = ((struct o_10197470_1 *)self)->f_21;
    if (((uint8_t)t44) != 1u)
    {
        goto L_1019772a;
    }
E_101976b6:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 5u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 1u;
        edx = in_edx;
        goto L_101976ab;
    }
E_101976c1:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 4:
            ;
        case 5:
            goto L_101976c8;
        case 3:
            goto L_101976ef;
        case 2:
            goto L_10197712;
        case 0:
            ;
        case 1:
            eax = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = in_edx;
            goto L_101977de;
        default:
            XI_TRAP(0x1976c1u, "switch");
    }
    return 0;
L_101976c8:;
E_101976c8:;
    t52 = ((struct o_10197470_1 *)self)->f_24;
    t53 = ((XI_AT(-24) FsConfig_setConfigValue(0xau, t52, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    eax = t53;
E_101976d3:;
    t54 = ((struct o_10197470_1 *)self)->f_8;
    ((struct o_10197470_1 *)self)->f_21 = (uint8_t)0u;
    t54->f_62 = (uint8_t)1u;
    t55 = ((struct o_10197470_1 *)self)->f_8;
    t55->f_85 = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uintptr_t)t55;
    return eax;
L_101976ef:;
E_101976ef:;
    if (((int32_t)((struct o_10197470_1 *)self)->f_24) <= 0)
    {
        eax = ((struct o_10197470_1 *)self)->f_24;
        edx = in_edx;
        goto L_1019783b;
    }
    eax = ((struct o_10197470_1 *)self)->f_24;
E_101976fa:;
    ((struct o_10197470_1 *)self)->f_24 = (uint32_t)((uint32_t)eax - 1u);
    *out_edx = in_edx;
    t49 = ((XI_AT(-24) FsConfig_setConfigValue(0xau, (uint32_t)eax - 1u, out_eax, out_ecx, out_edx)), (*out_eax));
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_10197706:;
    t51 = ((uint32_t)eax & 0xffff0000u) | ((struct o_10197470_1 *)self)->f_28_2;
    eax = t51;
    loc_14 = t51;
    goto L_1019769a;
L_10197712:;
E_10197712:;
    if (((int32_t)((struct o_10197470_1 *)self)->f_24) >= 100)
    {
        eax = ((struct o_10197470_1 *)self)->f_24;
        edx = in_edx;
        goto L_10197693;
    }
    eax = ((struct o_10197470_1 *)self)->f_24;
E_1019771e:;
    ((struct o_10197470_1 *)self)->f_24 = (uint32_t)((uint32_t)eax + 1u);
    loc_10 = (uint32_t)eax + 1u;
    eax = (uint32_t)eax + 1u;
    loc_14 = 0xau;
    goto L_1019768b;
L_1019772a:;
E_1019772a:;
    if (((int8_t)((struct o_10197470_1 *)self)->f_48) <= 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10197470_1 *)self)->f_48;
        edx = in_edx;
        goto L_101976ab;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10197470_1 *)self)->f_48;
E_10197735:;
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 5u)
    {
        edx = in_edx;
        goto L_101976ab;
    }
E_10197744:;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 0:
            ;
        case 1:
            ecx = ((uint32_t)((int16_t)arg1)) - 1u;
            edx = in_edx;
            goto L_10197693;
        case 4:
            ;
        case 5:
            goto L_1019774b;
        case 3:
            goto L_1019778e;
        case 2:
            goto L_101977ea;
        default:
            XI_TRAP(0x197744u, "switch");
    }
    return 0;
L_1019774b:;
E_1019774b:;
    if (((uint8_t)eax) != 1u)
    {
        goto L_10197757;
    }
E_1019774f:;
    t75 = ((struct o_10197470_1 *)self)->f_24;
    eax = t75;
    ecx = ((uint32_t)((int16_t)arg1)) - 1u;
    edx = in_edx;
    loc_10 = t75;
    loc_14 = 0x37u;
L_1019776d:;
E_1019776d:;
    *out_edx = edx;
    ((XI_AT(-24) FsConfig_setConfigValue(loc_14, loc_10, out_eax, out_ecx, out_edx)), 0u);
    t78 = (*out_edx);
    edx = t78;
E_10197772:;
L_10197775:;
E_10197775:;
    t79 = ((struct o_10197470_1 *)self)->f_8;
    ((struct o_10197470_1 *)self)->f_48 = (uint8_t)0u;
    t79->f_62 = (uint8_t)1u;
    ((struct o_10197470_1 *)self)->f_8->f_85 = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uintptr_t)t79;
L_10197757:;
E_10197757:;
    if (((uint8_t)eax) != 2u)
    {
        goto L_10197763;
    }
E_1019775b:;
    t76 = ((struct o_10197470_1 *)self)->f_24;
    ecx = t76;
    edx = in_edx;
    loc_10 = t76;
    loc_14 = 0x38u;
    goto L_1019776d;
L_10197763:;
E_10197763:;
    if (((uint8_t)eax) != 3u)
    {
        edx = in_edx;
        goto L_10197775;
    }
E_10197767:;
    t77 = ((struct o_10197470_1 *)self)->f_24;
    ecx = ((uint32_t)((int16_t)arg1)) - 1u;
    edx = t77;
    loc_10 = t77;
    loc_14 = 0x39u;
    goto L_1019776d;
L_1019778e:;
E_1019778e:;
    if (((int32_t)((struct o_10197470_1 *)self)->f_24) <= 0)
    {
        edx = in_edx;
        goto L_101977de;
    }
    ecx = ((struct o_10197470_1 *)self)->f_24;
E_10197795:;
    ((struct o_10197470_1 *)self)->f_24 = (uint32_t)((uint32_t)ecx - 1u);
    if (((uint8_t)eax) != 1u)
    {
        ecx = (uint32_t)ecx - 1u;
        goto L_101977b4;
    }
    ecx = (uint32_t)ecx - 1u;
E_1019779d:;
    *out_edx = in_edx;
    t66 = ((XI_AT(-24) FsConfig_setConfigValue(0x37u, ecx, out_eax, out_ecx, out_edx)), (*out_eax));
    t67 = (*out_edx);
    eax = t66;
    edx = t67;
E_101977a5:;
    t68 = ((uint32_t)edx & 0xffff0000u) | ((struct o_10197470_1 *)self)->f_28_2;
    edx = t68;
    loc_14 = t68;
    goto L_1019769a;
L_101977b4:;
E_101977b4:;
    if (((uint8_t)eax) != 2u)
    {
        goto L_101977cf;
    }
E_101977b8:;
    *out_edx = in_edx;
    t69 = ((XI_AT(-24) FsConfig_setConfigValue(0x38u, ecx, out_eax, out_ecx, out_edx)), (*out_eax));
    t70 = (*out_edx);
    eax = t69;
    edx = t70;
E_101977c0:;
    t71 = ((uint32_t)edx & 0xffff0000u) | ((struct o_10197470_1 *)self)->f_28_2;
    edx = t71;
    loc_14 = t71;
    goto L_1019769a;
L_101977cf:;
E_101977cf:;
    if (((uint8_t)eax) != 3u)
    {
        edx = in_edx;
    }
    else
    {
    E_101977d3:;
        *out_edx = in_edx;
        t72 = ((XI_AT(-24) FsConfig_setConfigValue(0x39u, ecx, out_eax, out_ecx, out_edx)), (*out_eax));
        t73 = (*out_edx);
        eax = t72;
        edx = t73;
    E_101977db:;
    }
L_101977de:;
E_101977de:;
    t74 = ((uint32_t)edx & 0xffff0000u) | ((struct o_10197470_1 *)self)->f_28_2;
    edx = t74;
    loc_14 = t74;
    goto L_1019769a;
L_101977ea:;
E_101977ea:;
    if (((int32_t)((struct o_10197470_1 *)self)->f_24) >= 100)
    {
        edx = in_edx;
        goto L_1019783b;
    }
    ecx = ((struct o_10197470_1 *)self)->f_24;
E_101977f2:;
    ((struct o_10197470_1 *)self)->f_24 = (uint32_t)((uint32_t)ecx + 1u);
    if (((uint8_t)eax) != 1u)
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_10197811;
    }
    ecx = (uint32_t)ecx + 1u;
E_101977fa:;
    *out_edx = in_edx;
    t57 = ((XI_AT(-24) FsConfig_setConfigValue(0x37u, ecx, out_eax, out_ecx, out_edx)), (*out_eax));
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
E_10197802:;
    t59 = ((uint32_t)eax & 0xffff0000u) | ((struct o_10197470_1 *)self)->f_28_2;
    eax = t59;
    loc_14 = t59;
    goto L_1019769a;
L_10197811:;
E_10197811:;
    if (((uint8_t)eax) != 2u)
    {
        goto L_1019782c;
    }
E_10197815:;
    *out_edx = in_edx;
    t60 = ((XI_AT(-24) FsConfig_setConfigValue(0x38u, ecx, out_eax, out_ecx, out_edx)), (*out_eax));
    t61 = (*out_edx);
    eax = t60;
    edx = t61;
E_1019781d:;
    t62 = ((uint32_t)eax & 0xffff0000u) | ((struct o_10197470_1 *)self)->f_28_2;
    eax = t62;
    loc_14 = t62;
    goto L_1019769a;
L_1019782c:;
E_1019782c:;
    if (((uint8_t)eax) != 3u)
    {
        edx = in_edx;
    }
    else
    {
    E_10197830:;
        *out_edx = in_edx;
        t63 = ((XI_AT(-24) FsConfig_setConfigValue(0x39u, ecx, out_eax, out_ecx, out_edx)), (*out_eax));
        t64 = (*out_edx);
        eax = t63;
        edx = t64;
    E_10197838:;
    }
L_1019783b:;
E_1019783b:;
    t65 = ((uint32_t)eax & 0xffff0000u) | ((struct o_10197470_1 *)self)->f_28_2;
    eax = t65;
    loc_14 = t65;
    goto L_1019769a;
}

#undef CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp
#undef CTkMenuCtrlData_SetCursol
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsGameConfigMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uint32_t)(uintptr_t)(XI_SP(a21) FsGameConfigMenu_OnKeyDown(((a0) == 0x10197480u ? 1u : (a0) == 0x1019748bu ? 2u : (a0) == 0x10197496u ? 3u : (a0) == 0x101974a0u ? 4u : (a0) == 0x101974a7u ? 5u : (a0) == 0x101974b6u ? 6u : (a0) == 0x101974bcu ? 7u : (a0) == 0x101974cbu ? 8u : (a0) == 0x101974d2u ? 9u : (a0) == 0x101974dbu ? 10u : (a0) == 0x101974e4u ? 11u : (a0) == 0x101974edu ? 12u : (a0) == 0x101974f6u ? 13u : (a0) == 0x1019751eu ? 14u : (a0) == 0x10197546u ? 15u : (a0) == 0x1019756eu ? 16u : (a0) == 0x10197596u ? 17u : (a0) == 0x101975beu ? 18u : (a0) == 0x101975cau ? 19u : (a0) == 0x101975d3u ? 20u : (a0) == 0x101975dfu ? 21u : (a0) == 0x101975e8u ? 22u : (a0) == 0x101975f4u ? 23u : (a0) == 0x101975fdu ? 24u : (a0) == 0x10197609u ? 25u : (a0) == 0x10197612u ? 26u : (a0) == 0x1019761cu ? 27u : (a0) == 0x1019762bu ? 28u : (a0) == 0x10197632u ? 29u : (a0) == 0x1019763du ? 30u : (a0) == 0x10197659u ? 31u : (a0) == 0x10197664u ? 32u : (a0) == 0x10197670u ? 33u : (a0) == 0x1019767cu ? 34u : (a0) == 0x10197684u ? 35u : (a0) == 0x1019768bu ? 36u : (a0) == 0x10197690u ? 37u : (a0) == 0x10197693u ? 38u : (a0) == 0x1019769au ? 39u : (a0) == 0x101976a4u ? 40u : (a0) == 0x101976abu ? 41u : (a0) == 0x101976b1u ? 42u : (a0) == 0x101976b6u ? 43u : (a0) == 0x101976c1u ? 44u : (a0) == 0x101976c8u ? 45u : (a0) == 0x101976d3u ? 46u : (a0) == 0x101976efu ? 47u : (a0) == 0x101976fau ? 48u : (a0) == 0x10197706u ? 49u : (a0) == 0x10197712u ? 50u : (a0) == 0x1019771eu ? 51u : (a0) == 0x1019772au ? 52u : (a0) == 0x10197735u ? 53u : (a0) == 0x10197744u ? 54u : (a0) == 0x1019774bu ? 55u : (a0) == 0x1019774fu ? 56u : (a0) == 0x10197757u ? 57u : (a0) == 0x1019775bu ? 58u : (a0) == 0x10197763u ? 59u : (a0) == 0x10197767u ? 60u : (a0) == 0x1019776du ? 61u : (a0) == 0x10197772u ? 62u : (a0) == 0x10197775u ? 63u : (a0) == 0x1019778eu ? 64u : (a0) == 0x10197795u ? 65u : (a0) == 0x1019779du ? 66u : (a0) == 0x101977a5u ? 67u : (a0) == 0x101977b4u ? 68u : (a0) == 0x101977b8u ? 69u : (a0) == 0x101977c0u ? 70u : (a0) == 0x101977cfu ? 71u : (a0) == 0x101977d3u ? 72u : (a0) == 0x101977dbu ? 73u : (a0) == 0x101977deu ? 74u : (a0) == 0x101977eau ? 75u : (a0) == 0x101977f2u ? 76u : (a0) == 0x101977fau ? 77u : (a0) == 0x10197802u ? 78u : (a0) == 0x10197811u ? 79u : (a0) == 0x10197815u ? 80u : (a0) == 0x1019781du ? 81u : (a0) == 0x1019782cu ? 82u : (a0) == 0x10197830u ? 83u : (a0) == 0x10197838u ? 84u : (a0) == 0x1019783bu ? 85u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27))))
