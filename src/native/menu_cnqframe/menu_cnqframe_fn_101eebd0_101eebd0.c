/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eebd0 */
#define XI_TYPED
#include "menu_cnqframe_fn_101eebd0_101eebd0.h"
#include "YmMenuShape_Draw_1011fb60.h"

/* not converted yet: CTkMenuCtrlData_SetCursolLocate */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_SetCursolLocate_1011ac70.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_SetCursolLocate(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (CTkMenuCtrlData_SetCursolLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define CTkMenuCtrlData_SetCursolLocate(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (CTkMenuCtrlData_SetCursolLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void CTkMenuCtrlData_SetCursolLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_SetCursolLocate(sp, ...) (CTkMenuCtrlData_SetCursolLocate)(__VA_ARGS__)
#endif
/* not converted yet: YmMenuShape_ExtraDraw */
#ifdef XI_JUDGE32
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#ifdef XI_STACK
#define YmMenuShape_ExtraDraw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) ((uintptr_t)(uint32_t)(YmMenuShape_ExtraDraw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (a20), (a21), (uint32_t)(uintptr_t)(a22), (a23), (a24), (a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32)))
#else
#define YmMenuShape_ExtraDraw(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32) ((uintptr_t)(uint32_t)(YmMenuShape_ExtraDraw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a20), (a21), (uint32_t)(uintptr_t)(a22), (a23), (a24), (a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27), (uint32_t *)(uintptr_t)(a28), (uint32_t *)(uintptr_t)(a29), (uint32_t *)(uintptr_t)(a30), (uint32_t *)(uintptr_t)(a31), (uint32_t *)(uintptr_t)(a32)))
#endif
#else
extern uintptr_t YmMenuShape_ExtraDraw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, float, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmMenuShape_ExtraDraw(sp, ...) (YmMenuShape_ExtraDraw)(__VA_ARGS__)
#endif
/* not converted yet: CTkHelp_SetHelpString */
#ifdef XI_JUDGE32
#include "CTkHelp_SetHelpString_1013a320.h"
#ifdef XI_STACK
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CTkHelp_SetHelpString(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkHelp_SetHelpString(sp, ...) (CTkHelp_SetHelpString)(__VA_ARGS__)
#endif
/* not converted yet: TargetMenu_SetText */
#ifdef XI_JUDGE32
#include "TargetMenu_SetText_10150ce0.h"
#ifdef XI_STACK
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t TargetMenu_SetText(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define TargetMenu_SetText(sp, ...) (TargetMenu_SetText)(__VA_ARGS__)
#endif
/* not converted yet: menu_cnqframe_fn_101ee7b0 */
#ifdef XI_JUDGE32
#include "menu_cnqframe_fn_101ee7b0_101ee7b0.h"
#ifdef XI_STACK
#define menu_cnqframe_fn_101ee7b0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(menu_cnqframe_fn_101ee7b0)((a0), (struct menu_cnqframe *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define menu_cnqframe_fn_101ee7b0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(menu_cnqframe_fn_101ee7b0)((a0), (struct menu_cnqframe *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (a14), (a15), (a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t menu_cnqframe_fn_101ee7b0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_cnqframe_fn_101ee7b0(sp, ...) (menu_cnqframe_fn_101ee7b0)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void menu_cnqframe_fn_101eebd0(uint32_t pnx_entry, uintptr_t self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    struct o_100013c0_t3 l_1c;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double d12;
    double d18;
    double d21;
    double d27;
    double d30;
    double d34;
    double d38;
    double d8;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_4;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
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
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uint32_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eebec;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eec04;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eec12;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eec1e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eec58;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eec7f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eec85;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eec99;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eec9e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eecd7;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eecfe;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eed02;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eed09;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eed17;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eed23;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eed2f;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eed59;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eed70;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eed7f;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eed93;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eed98;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eedc1;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eedd8;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eede5;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eedea;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eedf7;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eee10;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eee27;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eee35;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eee41;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eee43;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eee53;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eee62;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eee6a;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eee6c;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eee7c;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eee88;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eee94;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eee96;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eeea6;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eeeb5;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_ebx = l_10;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_ebx = l_10;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eeebd;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eeec0;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eeec9;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eeecf;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eeeff;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eef09;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eef13;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eef2d;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eef38;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eef3e;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eef42;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eef45;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eef50;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eef5b;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eef6a;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eef6e;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eef72;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            in_edi = l_c;
            in_esi = l_8;
            loc_4 = l_4.f_0;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_101eef80;
        default:
            break;
    }
    t1 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    XI_CALL_AT(-12, (uintptr_t)((struct o_100108b0_v485 *)(*((uintptr_t *)((struct o_10002be0_v0 *)g_1045666c)->f_c)))->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)(*((uintptr_t *)((struct o_10002be0_v0 *)g_1045666c)->f_c)), (uintptr_t)0u, 4u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
E_101eebec:;
    t2 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    t3 = *((uintptr_t *)t2);
    XI_CALL_AT(-12, (uintptr_t)((struct o_100108b0_v485 *)t3)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 4u, (uintptr_t)t2, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
    t4 = (*out_ecx);
    ecx = t4;
E_101eec04:;
    if (((struct o_101eebd0_1 *)self)->f_90 == 0)
    {
        loc_4 = self;
    }
    else
    {
        edi = ((struct o_101eebd0_1 *)self)->f_90;
    E_101eec12:;
        if (((struct o_101eebd0_1 *)self)->f_a6_2 != 0u)
        {
            ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_101eebd0_1 *)self)->f_a6_2;
        E_101eec85:;
            if ((0xffu - ((uint8_t)ecx)) <= 0xa0u)
            {
                eax = 0xffu - ((uint8_t)ecx);
            }
            else
            {
            E_101eec99:;
                eax = 0xa0u;
            }
        E_101eec9e:;
            t15 = ((uint32_t)eax << 0x18u) | 0x404040u;
            t16 = *(uint32_t *)&((struct o_101eebd0_1 *)self)->f_58;
            t17 = ((uint32_t)((int16_t)((struct o_101eebd0_1 *)self)->f_56)) - ((uint32_t)((int16_t)((struct o_101eebd0_1 *)self)->f_7e));
            d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t17)) - ((double)((struct o_101eebd0_1 *)self)->f_28)) * ((double)((struct o_101eebd0_1 *)self)->f_58)) + ((double)g_10329a08));
            xi_fpush(pnx_st, pnx_top, d18);
            t19 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            eax = t19;
            loc_1c = t15;
            loc_20 = t16;
            loc_24 = t16;
        E_101eecd7:;
            t20 = ((uint32_t)((int16_t)((struct o_101eebd0_1 *)self)->f_54)) - ((uint32_t)((int16_t)((struct o_101eebd0_1 *)self)->f_7c));
            *out_edx = t20;
            d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t20)) - ((double)((struct o_101eebd0_1 *)self)->f_24)) * ((double)((struct o_101eebd0_1 *)self)->f_58)) + ((double)g_10329a08));
            xi_fpush(pnx_st, pnx_top, d21);
            t22 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t23 = (*out_edx);
            edx = t23;
            loc_4 = t20;
            loc_28 = (uint32_t)((int16_t)eax);
            eax = t22;
        E_101eecfe:;
            loc_14 = 0x44u;
            loc_2c = (uint32_t)((int16_t)eax);
            eax = (uint32_t)((int16_t)eax);
        }
        else
        {
        E_101eec1e:;
            t5 = ((struct o_101eebd0_1 *)self)->f_ac;
            t6 = *(uint32_t *)&((struct o_101eebd0_1 *)self)->f_58;
            t7 = ((uint32_t)((int16_t)((struct o_101eebd0_1 *)self)->f_56)) - ((uint32_t)((int16_t)((struct o_101eebd0_1 *)self)->f_7e));
            d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t7)) - ((double)((struct o_101eebd0_1 *)self)->f_28)) * ((double)((struct o_101eebd0_1 *)self)->f_58)) + ((double)g_10329a08));
            xi_fpush(pnx_st, pnx_top, d8);
            t9 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            eax = t9;
            loc_14 = t5;
            loc_20 = t6;
            loc_24 = t6;
        E_101eec58:;
            t10 = ((uint32_t)((int16_t)((struct o_101eebd0_1 *)self)->f_54)) - ((uint32_t)((int16_t)((struct o_101eebd0_1 *)self)->f_7c));
            *out_edx = (uint32_t)((int16_t)((struct o_101eebd0_1 *)self)->f_7c);
            t11 = ((struct o_101eebd0_1 *)self)->f_7c;
            d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t10)) - ((double)((struct o_101eebd0_1 *)self)->f_24)) * ((double)((struct o_101eebd0_1 *)self)->f_58)) + ((double)g_10329a08));
            xi_fpush(pnx_st, pnx_top, d12);
            t13 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t14 = (*out_edx);
            edx = t14;
            loc_4 = t10;
            loc_28 = (uint32_t)((int16_t)eax);
            eax = t13;
        E_101eec7f:;
            loc_1c = 0xa0404040u;
            loc_2c = (uint32_t)((int16_t)eax);
        }
    E_101eed02:;
        {
            pnx_callee_eax = (*out_eax);
            YmMenuShape_ExtraDraw(-48, 0x0u, edi, loc_20, loc_1c, loc_14, 0u, loc_2c, loc_28, loc_24, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), xi_as_f32((uint32_t)loc_24), xi_as_f32((uint32_t)loc_20), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t24 = (*out_ecx);
        ecx = t24;
    }
E_101eed09:;
    if (((struct o_101eebd0_1 *)self)->f_8c != 0)
    {
    E_101eed17:;
        if (((int16_t)((struct o_101eebd0_1 *)self)->f_78) <= 0)
        {
            goto L_101eedf7;
        }
        edi = 0u;
    L_101eed23:;
    E_101eed23:;
        if (((struct o_101eebd0_1 *)self)->f_a6_2 != 0u)
        {
            ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_101eebd0_1 *)self)->f_a6_2;
        E_101eed7f:;
            if ((0xffu - ((uint8_t)ecx)) <= 0xa0u)
            {
                eax = 0xffu - ((uint8_t)ecx);
            }
            else
            {
            E_101eed93:;
                eax = 0xa0u;
            }
        E_101eed98:;
            t32 = ((uint32_t)eax << 0x18u) | 0x404040u;
            t33 = *(uint32_t *)&((struct o_101eebd0_1 *)self)->f_58;
            *out_ecx = t33;
            *out_edx = t33;
            d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (-((double)((struct o_101eebd0_1 *)self)->f_28)) * ((double)((struct o_101eebd0_1 *)self)->f_58)) + ((double)g_10329a08));
            xi_fpush(pnx_st, pnx_top, d34);
            t35 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t36 = (*out_ecx);
            t37 = (uint32_t)(*out_edx);
            eax = t35;
            ecx = t36;
            edx = t37;
            loc_1c = t32;
            loc_20 = t33;
            loc_24 = t33;
        E_101eedc1:;
            d38 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (-((double)((struct o_101eebd0_1 *)self)->f_24)) * ((double)((struct o_101eebd0_1 *)self)->f_58)) + ((double)g_10329a08));
            xi_fpush(pnx_st, pnx_top, d38);
            t39 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            loc_28 = (uint32_t)((int16_t)eax);
            eax = t39;
        E_101eedd8:;
            ecx = ((struct o_101eebd0_1 *)self)->f_8c[(int32_t)((uint32_t)edi)];
            edx = (uintptr_t)((struct o_101eebd0_1 *)self)->f_8c;
            loc_14 = 0x44u;
            loc_2c = (uint32_t)((int16_t)eax);
        }
        else
        {
        E_101eed2f:;
            t25 = ((struct o_101eebd0_1 *)self)->f_ac;
            t26 = *(uint32_t *)&((struct o_101eebd0_1 *)self)->f_58;
            *out_edx = t26;
            d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (-((double)((struct o_101eebd0_1 *)self)->f_28)) * ((double)((struct o_101eebd0_1 *)self)->f_58)) + ((double)g_10329a08));
            xi_fpush(pnx_st, pnx_top, d27);
            t28 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t29 = (uint32_t)(*out_edx);
            eax = t28;
            edx = t29;
            loc_14 = t25;
            loc_20 = t26;
            loc_24 = t26;
        E_101eed59:;
            d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (-((double)((struct o_101eebd0_1 *)self)->f_24)) * ((double)((struct o_101eebd0_1 *)self)->f_58)) + ((double)g_10329a08));
            xi_fpush(pnx_st, pnx_top, d30);
            t31 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            loc_28 = (uint32_t)((int16_t)eax);
            eax = t31;
        E_101eed70:;
            ecx = ((struct o_101eebd0_1 *)self)->f_8c[(int32_t)((uint32_t)edi)];
            edx = (uint32_t)((int16_t)eax);
            loc_1c = 0xa0404040u;
            loc_2c = (uint32_t)((int16_t)eax);
            eax = (uintptr_t)((struct o_101eebd0_1 *)self)->f_8c;
        }
    E_101eede5:;
        {
            pnx_callee_eax = (*out_eax);
            YmMenuShape_ExtraDraw(-48, 0x0u, ecx, loc_20, loc_1c, loc_14, 0u, loc_2c, loc_28, loc_24, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), xi_as_f32((uint32_t)loc_24), xi_as_f32((uint32_t)loc_20), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t40 = (*out_ecx);
        ecx = t40;
    E_101eedea:;
        if (((int32_t)((uint32_t)edi + 1u)) < ((int16_t)((struct o_101eebd0_1 *)self)->f_78))
        {
            edi = (uint32_t)edi + 1u;
            goto L_101eed23;
        }
    }
L_101eedf7:;
E_101eedf7:;
    t41 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    *out_edx = *((uintptr_t *)t41);
    t42 = *((uintptr_t *)t41);
    XI_CALL_AT(-16, (uintptr_t)((struct o_100108b0_v485 *)t42)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)g_1045666c, (uintptr_t)0u, 4u, (uintptr_t)t41, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
    t43 = (*out_edx);
    edx = t43;
E_101eee10:;
    t44 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    *out_eax = t44;
    *out_edx = edx;
    t45 = *((uintptr_t *)t44);
    t46 = XI_CALL_AT(-16, (uintptr_t)((struct o_100108b0_v485 *)t45)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t45, (uintptr_t)0u, 4u, (uintptr_t)t44, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)1u);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
E_101eee27:;
    if (((struct o_101eebd0_1 *)self)->f_a6_2 != 0u)
    {
        zf = ((struct o_101eebd0_1 *)self)->f_a6_2 == 0u;
    }
    else
    {
    E_101eee35:;
        if (((int8_t)((struct o_101eebd0_1 *)self)->f_a1_1) <= 0)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101eebd0_1 *)self)->f_a1_1;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101eebd0_1 *)self)->f_a1_1;
        E_101eee41:;
            ebx = 0u;
            edi = 0u;
        L_101eee43:;
        E_101eee43:;
            t49 = ebx + (uint32_t)((struct o_101eebd0_1 *)self)->f_9c;
            *out_edx = t49;
            menu_cnqframe_fn_101ee7b0(-24, 0x0u, self, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), t49, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t50 = (*out_ecx);
            t51 = (*out_edx);
            ecx = t50;
            edx = t51;
        E_101eee53:;
            if (((int32_t)((uint32_t)edi + 1u)) < ((int8_t)((struct o_101eebd0_1 *)self)->f_a1_1))
            {
                eax = (uint32_t)((int8_t)((struct o_101eebd0_1 *)self)->f_a1_1);
                ebx = ebx + 0x20u;
                edi = (uint32_t)edi + 1u;
                goto L_101eee43;
            }
            eax = (uint32_t)((int8_t)((struct o_101eebd0_1 *)self)->f_a1_1);
        }
    E_101eee62:;
        if (((int16_t)((struct o_101eebd0_1 *)self)->f_7a) > 0)
        {
        E_101eee6a:;
            ebx = 0u;
            edi = 0u;
        L_101eee6c:;
        E_101eee6c:;
            t52 = ebx + (uint32_t)((struct o_101eebd0_1 *)self)->f_94;
            *out_eax = eax;
            t53 = menu_cnqframe_fn_101ee7b0(-24, 0x0u, self, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), t52, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t54 = (*out_ecx);
            eax = t53;
            ecx = t54;
        E_101eee7c:;
            if (((int32_t)((uint32_t)edi + 1u)) < ((int16_t)((struct o_101eebd0_1 *)self)->f_7a))
            {
                edx = (uint32_t)((int16_t)((struct o_101eebd0_1 *)self)->f_7a);
                ebx = ebx + 0x20u;
                edi = (uint32_t)edi + 1u;
                goto L_101eee6c;
            }
            edx = (uint32_t)((int16_t)((struct o_101eebd0_1 *)self)->f_7a);
        }
    E_101eee88:;
        if (((int8_t)((struct o_101eebd0_1 *)self)->f_a0_1) <= 0)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101eebd0_1 *)self)->f_a0_1;
        }
        else
        {
        E_101eee94:;
            ebx = 0u;
            edi = 0u;
        L_101eee96:;
        E_101eee96:;
            t55 = ebx + (uint32_t)((struct o_101eebd0_1 *)self)->f_98;
            *out_eax = t55;
            *out_edx = edx;
            t56 = menu_cnqframe_fn_101ee7b0(-24, 0x0u, self, (*out_eax), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), t55, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            t57 = (*out_edx);
            eax = t56;
            edx = t57;
        E_101eeea6:;
            if (((int32_t)((uint32_t)edi + 1u)) < ((int8_t)((struct o_101eebd0_1 *)self)->f_a0_1))
            {
                ebx = ebx + 0x20u;
                edi = (uint32_t)edi + 1u;
                goto L_101eee96;
            }
            ecx = (uint32_t)((int8_t)((struct o_101eebd0_1 *)self)->f_a0_1);
        }
    E_101eeeb5:;
        zf = ((struct o_101eebd0_1 *)self)->f_a6_2 == 0u;
    }
E_101eeebd:;
    if (zf)
    {
    E_101eeec0:;
        if (((int16_t)((struct o_101eebd0_1 *)self)->f_16) < 0)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101eebd0_1 *)self)->f_16;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_101eebd0_1 *)self)->f_16;
        E_101eeec9:;
            if (((int16_t)eax) < ((int16_t)((struct o_101eebd0_1 *)self)->f_74))
            {
            E_101eeecf:;
                t58 = ((uint32_t)((int16_t)((struct o_101eebd0_1 *)self)->f_1a)) + ((uint32_t)((int16_t)((struct o_101eebd0_1 *)self)->f_1e));
                t59 = ((uint32_t)((int16_t)((struct o_101eebd0_1 *)self)->f_18)) + ((uint32_t)((int16_t)((struct o_101eebd0_1 *)self)->f_1c));
                *out_eax = ((struct o_101eebd0_1 *)self)->f_84;
                *out_edx = (uint32_t)((int16_t)eax);
                t60 = ((struct o_101eebd0_1 *)self)->f_84;
                t61 = (uintptr_t)((struct o_101ee5f0_r **)((struct o_101eebd0_1 *)self)->f_84)[(int32_t)((uint32_t)((int16_t)eax))];
                {
                    pnx_callee_eax = (*out_eax);
                    t62 = (XI_AT(-36) YmMenuShape_Draw(0u, t61, 0u, t59, t58, 0x80808080u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t63 = (*out_ecx);
                t64 = (*out_edx);
                eax = t62;
                ecx = t63;
                edx = t64;
            }
        }
    }
E_101eeeff:;
    if (((struct o_101eebd0_1 *)self)->f_a6_2 == 0u)
    {
    E_101eef09:;
        if (((struct o_101eebd0_1 *)self)->f_a3_1 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101eebd0_1 *)self)->f_a3_1;
        E_101eef13:;
            t65 = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(((struct o_101eebd0_1 *)self)->f_1a + ((struct o_101eebd0_1 *)self)->f_1e));
            t66 = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((struct o_101eebd0_1 *)self)->f_18 + ((struct o_101eebd0_1 *)self)->f_1c));
            *out_edx = t66;
            CTkMenuCtrlData_SetCursolLocate(-24, (uintptr_t)((struct o_101eebd0_1 *)self)->f_8, t66, t65, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx, &pnx_callee_esi);
            t67 = (*out_edx);
            edx = t67;
        }
    }
E_101eef2d:;
    if (((struct o_101eebd0_1 *)self)->f_b4 != 0xffffffffu)
    {
        eax = ((struct o_101eebd0_1 *)self)->f_b4;
        goto L_101eef3e;
    }
    eax = ((struct o_101eebd0_1 *)self)->f_b4;
E_101eef38:;
    loc_14 = 0u;
L_101eef45:;
E_101eef45:;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = g_105781f8;
        t68 = ((uint32_t)CTkHelp_SetHelpString(-24, (*out_eax), loc_14, 2u, out_ecx, out_edx));
    }
    t69 = (*out_edx);
    eax = t68;
    edx = t69;
L_101eef50:;
E_101eef50:;
    if (((struct o_101eebd0_1 *)self)->f_b8 != 0xffffffffu)
    {
        esi = ((struct o_101eebd0_1 *)self)->f_b8;
        goto L_101eef6e;
    }
E_101eef5b:;
    ((uint32_t)TargetMenu_SetText(-24, g_1057847c, 0u, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
E_101eef6a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_101eef3e:;
E_101eef3e:;
    if (eax == 0)
    {
        goto L_101eef50;
    }
E_101eef42:;
    loc_14 = eax;
    goto L_101eef45;
L_101eef6e:;
E_101eef6e:;
    if (esi != 0)
    {
    E_101eef72:;
        ((uint32_t)TargetMenu_SetText(-24, g_1057847c, esi, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
    }
E_101eef80:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef CTkMenuCtrlData_SetCursolLocate
#undef YmMenuShape_ExtraDraw
#undef CTkHelp_SetHelpString
#undef TargetMenu_SetText
#undef menu_cnqframe_fn_101ee7b0
#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_cnqframe_fn_101eebd0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a11) menu_cnqframe_fn_101eebd0(((a0) == 0x101eebecu ? 1u : (a0) == 0x101eec04u ? 2u : (a0) == 0x101eec12u ? 3u : (a0) == 0x101eec1eu ? 4u : (a0) == 0x101eec58u ? 5u : (a0) == 0x101eec7fu ? 6u : (a0) == 0x101eec85u ? 7u : (a0) == 0x101eec99u ? 8u : (a0) == 0x101eec9eu ? 9u : (a0) == 0x101eecd7u ? 10u : (a0) == 0x101eecfeu ? 11u : (a0) == 0x101eed02u ? 12u : (a0) == 0x101eed09u ? 13u : (a0) == 0x101eed17u ? 14u : (a0) == 0x101eed23u ? 15u : (a0) == 0x101eed2fu ? 16u : (a0) == 0x101eed59u ? 17u : (a0) == 0x101eed70u ? 18u : (a0) == 0x101eed7fu ? 19u : (a0) == 0x101eed93u ? 20u : (a0) == 0x101eed98u ? 21u : (a0) == 0x101eedc1u ? 22u : (a0) == 0x101eedd8u ? 23u : (a0) == 0x101eede5u ? 24u : (a0) == 0x101eedeau ? 25u : (a0) == 0x101eedf7u ? 26u : (a0) == 0x101eee10u ? 27u : (a0) == 0x101eee27u ? 28u : (a0) == 0x101eee35u ? 29u : (a0) == 0x101eee41u ? 30u : (a0) == 0x101eee43u ? 31u : (a0) == 0x101eee53u ? 32u : (a0) == 0x101eee62u ? 33u : (a0) == 0x101eee6au ? 34u : (a0) == 0x101eee6cu ? 35u : (a0) == 0x101eee7cu ? 36u : (a0) == 0x101eee88u ? 37u : (a0) == 0x101eee94u ? 38u : (a0) == 0x101eee96u ? 39u : (a0) == 0x101eeea6u ? 40u : (a0) == 0x101eeeb5u ? 41u : (a0) == 0x101eeebdu ? 42u : (a0) == 0x101eeec0u ? 43u : (a0) == 0x101eeec9u ? 44u : (a0) == 0x101eeecfu ? 45u : (a0) == 0x101eeeffu ? 46u : (a0) == 0x101eef09u ? 47u : (a0) == 0x101eef13u ? 48u : (a0) == 0x101eef2du ? 49u : (a0) == 0x101eef38u ? 50u : (a0) == 0x101eef3eu ? 51u : (a0) == 0x101eef42u ? 52u : (a0) == 0x101eef45u ? 53u : (a0) == 0x101eef50u ? 54u : (a0) == 0x101eef5bu ? 55u : (a0) == 0x101eef6au ? 56u : (a0) == 0x101eef6eu ? 57u : (a0) == 0x101eef72u ? 58u : (a0) == 0x101eef80u ? 59u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
