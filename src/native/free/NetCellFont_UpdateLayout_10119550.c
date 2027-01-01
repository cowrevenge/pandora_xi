/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119550 */
#define XI_TYPED
#include "NetCellFont_UpdateLayout_10119550.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMenuMng_CTkMenuMng_GetWinCoefficient_101601d0.h"
#include "MenuPanels_SetPair_10234a90.h"
#include "menu_button_kind_is_clickable_10119870.h"

/* not converted yet: ShapeMng_FindShape */
#ifdef XI_JUDGE32
#include "ShapeMng_FindShape_10120450.h"
#ifdef XI_STACK
#define ShapeMng_FindShape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(ShapeMng_FindShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define ShapeMng_FindShape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(ShapeMng_FindShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t ShapeMng_FindShape(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define ShapeMng_FindShape(sp, ...) (ShapeMng_FindShape)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t NetCellFont_UpdateLayout(uint32_t pnx_entry, struct o_10119550_1 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10119550_1 *machine_esi, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint8_t *)(uintptr_t)(xi_my + (-16)))
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10010020_4 l_40;
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    uintptr_t l_34;
    struct o_10010020_4 l_30;
    uintptr_t l_2c;
    struct o_10014390_v713 l_28;
    uint32_t l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uint8_t l_10;
    struct o_10001e70_v187 a_4;
    a_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d13;
    double d26;
    double d31;
    double d40;
    double d44;
    double d45;
    double d49;
    double d50;
    double d54;
    double d8;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_24;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    struct o_n18182 **t25;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t5;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t55;
    uint32_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    struct o_n18182 **t7;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34;
            in_ebp = l_30.f_0;
            *out_ebp = l_30.f_0;
            *out_edi = l_38.f_0;
            *out_esi = l_34;
            goto E_10119566;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34;
            in_ebp = l_30.f_0;
            in_ebx = l_2c;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c;
            *out_edi = l_38.f_0;
            *out_esi = l_34;
            goto E_10119575;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34;
            in_ebp = l_30.f_0;
            in_ebx = l_2c;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c;
            *out_edi = l_38.f_0;
            *out_esi = l_34;
            goto E_1011958d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34;
            in_ebp = l_30.f_0;
            in_ebx = l_2c;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c;
            *out_edi = l_38.f_0;
            *out_esi = l_34;
            goto E_101195da;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34;
            in_ebp = l_30.f_0;
            in_ebx = l_2c;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c;
            *out_edi = l_38.f_0;
            *out_esi = l_34;
            goto E_10119602;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34;
            in_ebp = l_30.f_0;
            in_ebx = l_2c;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c;
            *out_edi = l_38.f_0;
            *out_esi = l_34;
            goto E_10119606;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_38.f_0;
            in_esi = l_34;
            in_ebp = l_30.f_0;
            in_ebx = l_2c;
            *out_ebp = l_30.f_0;
            *out_ebx = l_2c;
            *out_edi = l_38.f_0;
            *out_esi = l_34;
            goto E_10119653;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            goto E_1011966c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10119680;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            goto E_10119684;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_24 = l_24;
            goto E_101196bd;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            goto E_101196df;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            goto E_10119707;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            goto E_1011970c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10119727;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10119734;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10119737;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1011973d;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            goto E_10119741;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            goto E_10119749;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            goto E_1011974c;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            goto E_1011974f;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            goto E_10119756;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            goto E_1011975f;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            goto E_10119764;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            x0 = xi_st(pnx_st, pnx_top, 0);
            goto E_10119773;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            goto E_10119785;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            goto E_1011978e;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            goto E_10119799;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_24 = l_24;
            goto E_1011979c;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_24 = l_24;
            goto E_101197a6;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_24 = l_24;
            goto E_101197af;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_24 = l_24;
            goto E_101197c4;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_24 = l_24;
            goto E_101197c8;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_24 = l_24;
            goto E_101197d3;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_24 = l_24;
            goto E_101197d8;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_24 = l_24;
            goto E_101197eb;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_24 = l_24;
            goto E_10119819;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_24 = l_24;
            goto E_1011982b;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_24 = l_24;
            goto E_10119832;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_24 = l_24;
            goto E_1011983f;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_30 = l_30.f_0;
            loc_2c = l_2c;
            loc_24 = l_24;
            goto E_1011985d;
        default:
            break;
    }
    l_2c = in_ebx;
    l_30.f_0 = in_ebp;
    l_34 = in_esi;
    l_38.f_0 = in_edi;
    if (self->f_30 == 0)
    {
        eax = (uintptr_t)self->f_30;
        loc_2c = in_ebx;
        loc_30 = in_ebp;
        loc_34 = in_esi;
        loc_38 = in_edi;
    }
    else
    {
        eax = (uintptr_t)self->f_30;
    E_10119566:;
        if (self->f_4 != 0)
        {
            goto L_10119602;
        }
    E_10119575:;
        t1 = *((uintptr_t *)eax);
        t2 = ((struct o_101193d0_t3 *)(*((uintptr_t *)eax)))->f_a;
        self->f_22 = (uint16_t)((uint16_t)t2);
        t3 = *((uintptr_t *)eax);
        t4 = ((struct o_101193d0_t3 *)(*((uintptr_t *)eax)))->f_c;
        self->f_24 = (uint16_t)((uint16_t)t4);
        if (((uint8_t)arg1) == 0u)
        {
            eax = t3;
            ecx = ((uint32_t)t1 & 0xffff0000u) | t4;
            edx = ((uint32_t)in_edx & 0xffff0000u) | t2;
        }
        else
        {
        E_1011958d:;
            l_3c.f_0 = (uintptr_t)(&l_28);
            l_40.f_0 = (uintptr_t)(&a_4);
            *out_eax = (uintptr_t)(&a_4);
            t5 = (uint32_t)CTkMenuMng_CTkMenuMng_GetWinCoefficient((struct o_101601d0_0 *)(&g_10621838), (uintptr_t)(&l_28), (uintptr_t)(&a_4), pnx_st, pnx_top, pnx_fcw, out_edx);
            t6 = (uint32_t)((int16_t)(*self->f_30)->f_a);
            l_24 = t6;
            *out_edx = t6;
            t7 = self->f_30;
            d8 = xi_fr(pnx_fcw, ((double)((int32_t)t6)) * ((double)xi_as_f32((uint32_t)arg1)));
            xi_fpush(pnx_st, pnx_top, d8);
            t9 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t10 = (uint32_t)(*out_edx);
            self->f_22 = (uint16_t)((uint16_t)t9);
            t11 = (uint32_t)((int16_t)(*t7)->f_c);
            l_24 = t11;
            *out_ecx = t11;
            *out_edx = t10;
            t12 = (uintptr_t)(*t7);
            d13 = xi_fr(pnx_fcw, ((double)((int32_t)t11)) * ((double)l_28.f_0));
            xi_fpush(pnx_st, pnx_top, d13);
            t14 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            t15 = (uint32_t)(*out_ecx);
            t16 = (uint32_t)(*out_edx);
            self->f_24 = (uint16_t)((uint16_t)t14);
            eax = t14;
            ecx = t15;
            edx = t16;
        }
    E_101195da:;
        l_3c.f_0 = 0xcu;
        *out_eax = eax;
        {
            l_38.f_0 = in_edi;
            l_34 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t17 = (XI_AT(-64) Allocator_Generic(XI_ROOM(0xcu), &pnx_callee_eax, out_ecx, out_edx));
        }
        self->f_4 = t17;
        if (t17 == 0)
        {
            eax = t17;
            loc_2c = in_ebx;
            loc_30 = in_ebp;
            loc_34 = in_esi;
            loc_38 = in_edi;
            goto L_1011985d;
        }
        eax = t17;
        t18 = (uint32_t)((int16_t)self->f_24);
        l_3c.f_0 = t18;
        t19 = (uint32_t)((int16_t)self->f_22);
        l_40.f_0 = t19;
        *out_eax = eax;
        *out_edx = t18;
        {
            pnx_callee_eax = (*out_eax);
            t20 = (MenuPanels_SetPair((struct o_10234a90_0 *)eax, t19, t18, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t21 = (uint32_t)(*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
        loc_2c = l_2c;
        loc_30 = l_30.f_0;
        loc_34 = l_34;
        loc_38 = l_38.f_0;
    L_10119666:;
        if (((int16_t)self->f_26) <= 0)
        {
            *(uint32_t *)&self->f_10 = 0x3f800000u;
            *(uint32_t *)&self->f_14 = 0x3f800000u;
            if (((uint8_t)arg1) != 0u)
            {
            E_101196df:;
                l_3c.f_0 = (uintptr_t)(&l_28);
                l_40.f_0 = (uintptr_t)(&a_4);
                *out_eax = (uintptr_t)(&a_4);
                *out_edx = (uintptr_t)(&l_28);
                t46 = CTkMenuMng_CTkMenuMng_GetWinCoefficient((struct o_101601d0_0 *)(&g_10621838), (uintptr_t)(&l_28), (uintptr_t)(&a_4), pnx_st, pnx_top, pnx_fcw, out_edx);
                t47 = (*out_ecx);
                t48 = (*out_edx);
                d49 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg1)) * ((double)self->f_10));
                self->f_10 = (float)((float)d49);
                d50 = xi_fr(pnx_fcw, ((double)l_28.f_0) * ((double)self->f_14));
                self->f_14 = (float)((float)d50);
                eax = t46;
                ecx = t47;
                edx = t48;
                loc_2c = l_2c;
                loc_30 = l_30.f_0;
                loc_34 = l_34;
                loc_38 = l_38.f_0;
            }
        E_10119707:;
            if (((int32_t)self->f_48) > 0)
            {
            E_1011970c:;
                *out_ecx = ecx;
                *out_edx = edx;
                t51 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
                t52 = (*out_ecx);
                t53 = (*out_edx);
                d54 = xi_fpop(pnx_st, pnx_top);
                xi_fpush(pnx_st, pnx_top, d54);
                t55 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                t56 = self->f_48 - ((uint32_t)((int16_t)t55));
                self->f_48 = t56;
                if (((int32_t)t56) > 0)
                {
                    loc_2c = l_2c;
                    loc_30 = l_30.f_0;
                    loc_34 = l_34;
                    loc_38 = l_38.f_0;
                }
                else
                {
                E_10119727:;
                    self->f_48 = 0u;
                    if (self->f_44 == 2u)
                    {
                    E_1011973d:;
                        self->f_44 = (uint8_t)1u;
                        loc_2c = l_2c;
                        loc_30 = l_30.f_0;
                        loc_34 = l_34;
                        loc_38 = l_38.f_0;
                    }
                    else
                    {
                        eax = self->f_44 - 2u;
                    E_10119734:;
                        if (eax != 1u)
                        {
                            loc_2c = l_2c;
                            loc_30 = l_30.f_0;
                            loc_34 = l_34;
                            loc_38 = l_38.f_0;
                        }
                        else
                        {
                        E_10119737:;
                            self->f_44 = (uint8_t)0u;
                            loc_2c = l_2c;
                            loc_30 = l_30.f_0;
                            loc_34 = l_34;
                            loc_38 = l_38.f_0;
                        }
                    }
                }
            }
        E_10119741:;
            if (self->f_44 == 1u)
            {
            E_10119799:;
                *(uint32_t *)&self->f_c = 0u;
            }
            else
            {
                eax = self->f_44 - 1u;
            E_10119749:;
                if (eax == 1u)
                {
                    eax = (uint32_t)eax - 1u;
                    goto L_1011978e;
                }
                eax = (uint32_t)eax - 1u;
            E_1011974c:;
                if (eax == 1u)
                {
                    eax = (uint32_t)eax - 1u;
                    goto L_10119764;
                }
                eax = (uint32_t)eax - 1u;
            E_1011974f:;
                if (self->f_4c == 0u)
                {
                E_1011975f:;
                    *(uint32_t *)&self->f_c = 0x3f800000u;
                }
                else
                {
                E_10119756:;
                    *(uint32_t *)&self->f_c = 0x3f147ae1u;
                }
            }
        }
        else
        {
        E_1011966c:;
            *out_ecx = ecx;
            *out_edx = edx;
            t37 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t38 = (*out_ecx);
            t39 = (*out_edx);
            d40 = xi_fpop(pnx_st, pnx_top);
            xi_fpush(pnx_st, pnx_top, d40);
            t41 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            self->f_26 = (uint16_t)((uint16_t)(self->f_26 - ((uint16_t)t41)));
            if (((int16_t)self->f_26) < 0)
            {
            E_10119680:;
                self->f_26 = (uint16_t)0u;
            }
        E_10119684:;
            t42 = (uint32_t)g_1036c190.f_0_4 - ((uint32_t)((int16_t)self->f_26));
            l_24 = t42;
            t43 = self->f_26;
            d44 = xi_fr(pnx_fcw, ((double)((int32_t)t42)) / ((double)((int32_t)g_1036c190.f_0_4)));
            self->f_c = (float)((float)d44);
            self->f_14 = (float)((float)d44);
            self->f_10 = (float)((float)d44);
            d45 = (double)self->f_c;
            if ((xi_fsw(d45, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                loc_2c = l_2c;
                loc_30 = l_30.f_0;
                loc_34 = l_34;
                loc_38 = l_38.f_0;
            }
            else
            {
            E_101196bd:;
                *(uint32_t *)&self->f_c = 0x3f800000u;
                *(uint32_t *)&self->f_14 = 0x3f800000u;
                *(uint32_t *)&self->f_10 = 0x3f800000u;
                loc_2c = l_2c;
                loc_30 = l_30.f_0;
                loc_34 = l_34;
                loc_38 = l_38.f_0;
            }
        }
    L_1011979c:;
    E_1011979c:;
        if (self->f_38 != self->f_34)
        {
            eax = self->f_34;
            ecx = self->f_38;
            goto L_101197af;
        }
        eax = self->f_34;
        ecx = self->f_38;
    E_101197a6:;
        if (self->f_8 != 0u)
        {
            goto L_1011985d;
        }
    L_101197af:;
    E_101197af:;
        self->f_38 = eax;
        if ((*self->f_30)->f_14 == 0u)
        {
            eax = (uintptr_t)self->f_30;
        }
        else
        {
            eax = (uintptr_t)self->f_30;
            ecx = ((uint32_t)ecx & 0xffffff00u) | (*self->f_30)->f_14;
            edx = (uintptr_t)(*self->f_30);
        E_101197c4:;
            l_24 = 0u;
            ebx = 0u;
            loc_24 = 0u;
        L_101197c8:;
        E_101197c8:;
            if ((loc_24 + ((struct o_1000be50_v51 *)eax)->f_4) == 0u)
            {
                goto L_1011983f;
            }
            edi = loc_24 + ((struct o_1000be50_v51 *)eax)->f_4;
        E_101197d3:;
            if ((*((uint16_t *)edi)) == 0u)
            {
                goto L_101197eb;
            }
        E_101197d8:;
            t57 = self->f_34;
            l_3c.f_0 = t57;
            *out_eax = t57;
            {
                pnx_callee_eax = (*out_eax);
                t58 = (menu_button_kind_is_clickable(t57, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            }
            if (((uint32_t)((int16_t)(*((uint16_t *)edi)))) != t58)
            {
                loc_24 = l_24;
                loc_2c = l_2c;
                loc_30 = l_30.f_0;
                loc_34 = l_34;
                loc_38 = l_38.f_0;
                goto L_1011983f;
            }
            loc_24 = l_24;
            loc_2c = l_2c;
            loc_30 = l_30.f_0;
            loc_34 = l_34;
            loc_38 = l_38.f_0;
        L_101197eb:;
        E_101197eb:;
            t59 = ((struct o_10119550_v356 *)edi)->f_2;
            l_10 = (uint8_t)0u;
            t60 = ((struct o_10119550_v356 *)edi)->f_4;
            l_20.f_0 = t60;
            t61 = ((struct o_10119550_v356 *)edi)->f_8;
            l_1c.f_0 = t61;
            t62 = ((struct o_10119550_v356 *)edi)->f_c;
            l_18.f_0 = t62;
            t63 = ((struct o_10119550_v356 *)edi)->f_10;
            l_14.f_0 = t63;
            if (((struct o_10119550_v356 *)edi)->f_18 != 0)
            {
                eax = ((struct o_10119550_v356 *)edi)->f_18;
                ebp = t59;
            }
            else
            {
                eax = ((struct o_10119550_v356 *)edi)->f_18;
                ebp = t59;
            E_10119819:;
                l_3c.f_0 = (uintptr_t)(&l_20);
                *out_eax = eax;
                t64 = ((uint32_t)ShapeMng_FindShape(-64, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&l_20), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                ((struct o_100013c0_v172 *)edi)->f_18 = t64;
                eax = t64;
                loc_24 = l_24;
                loc_2c = l_2c;
                loc_30 = l_30.f_0;
                loc_34 = l_34;
                loc_38 = l_38.f_0;
            }
        E_1011982b:;
            if (((struct o_100013c0_v172 *)edi)->f_18 == 0u)
            {
                goto L_1011985d;
            }
            edi = ((struct o_100013c0_v172 *)edi)->f_18;
        E_10119832:;
            t65 = (*((uint32_t **)edi))[(int32_t)((uint32_t)((int16_t)ebp))];
            self->f_8 = t65;
        L_1011983f:;
        E_1011983f:;
            l_24 = (uint32_t)(loc_24 + 0x1cu);
            if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)(*self->f_30)->f_14))
            {
                eax = (uintptr_t)self->f_30;
                ecx = (uintptr_t)(*self->f_30);
                edx = (*self->f_30)->f_14;
                ebx = (uint32_t)ebx + 1u;
                loc_24 = loc_24 + 0x1cu;
                goto L_101197c8;
            }
            eax = (uintptr_t)self->f_30;
        }
    }
L_1011985d:;
E_1011985d:;
    *out_ebx = loc_2c;
    *out_esi = loc_34;
    *out_edi = loc_38;
    *out_ebp = loc_30;
    return eax;
L_10119602:;
E_10119602:;
    if (((uint8_t)arg1) != 0u)
    {
    E_10119606:;
        l_3c.f_0 = (uintptr_t)(&l_28);
        l_40.f_0 = (uintptr_t)(&a_4);
        *out_eax = (uintptr_t)(&a_4);
        t23 = (uint32_t)CTkMenuMng_CTkMenuMng_GetWinCoefficient((struct o_101601d0_0 *)(&g_10621838), (uintptr_t)(&l_28), (uintptr_t)(&a_4), pnx_st, pnx_top, pnx_fcw, out_edx);
        t24 = (uint32_t)((int16_t)(*self->f_30)->f_a);
        l_24 = t24;
        *out_edx = t24;
        t25 = self->f_30;
        d26 = xi_fr(pnx_fcw, ((double)((int32_t)t24)) * ((double)xi_as_f32((uint32_t)arg1)));
        xi_fpush(pnx_st, pnx_top, d26);
        t27 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t28 = (uint32_t)(*out_edx);
        self->f_22 = (uint16_t)((uint16_t)t27);
        t29 = (uint32_t)((int16_t)(*t25)->f_c);
        l_24 = t29;
        t30 = (uintptr_t)(*t25);
        d31 = xi_fr(pnx_fcw, ((double)((int32_t)t29)) * ((double)l_28.f_0));
        xi_fpush(pnx_st, pnx_top, d31);
        t32 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        self->f_24 = (uint16_t)((uint16_t)t32);
    }
E_10119653:;
    t33 = (uint32_t)((int16_t)self->f_22);
    t34 = self->f_4;
    ((struct o_1001b4e0_0 *)t34)->f_0 = t33;
    t35 = (uint32_t)((int16_t)self->f_24);
    t36 = self->f_4;
    ((struct o_1001b4e0_0 *)t36)->f_4 = t35;
    eax = t34;
    ecx = t35;
    edx = t36;
    loc_2c = in_ebx;
    loc_30 = in_ebp;
    loc_34 = in_esi;
    loc_38 = in_edi;
    goto L_10119666;
L_10119764:;
E_10119764:;
    x0 = xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, ((double)((int32_t)self->f_48)) * ((double)g_1032a3e0)));
L_10119773:;
E_10119773:;
    self->f_c = (float)((float)x0);
    if ((xi_fsw(x0, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
    E_10119785:;
        *(uint32_t *)&self->f_c = 0x3f666666u;
    }
    goto L_1011979c;
L_1011978e:;
E_1011978e:;
    x0 = xi_fr(pnx_fcw, ((double)((int32_t)self->f_48)) * ((double)g_1032a3e0));
    goto L_10119773;
    return 0u;
}

#undef ShapeMng_FindShape
#undef free_ftol_10311c6c
#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_UpdateLayout(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a13) NetCellFont_UpdateLayout(((a0) == 0x10119566u ? 1u : (a0) == 0x10119575u ? 2u : (a0) == 0x1011958du ? 3u : (a0) == 0x101195dau ? 4u : (a0) == 0x10119602u ? 5u : (a0) == 0x10119606u ? 6u : (a0) == 0x10119653u ? 7u : (a0) == 0x1011966cu ? 8u : (a0) == 0x10119680u ? 9u : (a0) == 0x10119684u ? 10u : (a0) == 0x101196bdu ? 11u : (a0) == 0x101196dfu ? 12u : (a0) == 0x10119707u ? 13u : (a0) == 0x1011970cu ? 14u : (a0) == 0x10119727u ? 15u : (a0) == 0x10119734u ? 16u : (a0) == 0x10119737u ? 17u : (a0) == 0x1011973du ? 18u : (a0) == 0x10119741u ? 19u : (a0) == 0x10119749u ? 20u : (a0) == 0x1011974cu ? 21u : (a0) == 0x1011974fu ? 22u : (a0) == 0x10119756u ? 23u : (a0) == 0x1011975fu ? 24u : (a0) == 0x10119764u ? 25u : (a0) == 0x10119773u ? 26u : (a0) == 0x10119785u ? 27u : (a0) == 0x1011978eu ? 28u : (a0) == 0x10119799u ? 29u : (a0) == 0x1011979cu ? 30u : (a0) == 0x101197a6u ? 31u : (a0) == 0x101197afu ? 32u : (a0) == 0x101197c4u ? 33u : (a0) == 0x101197c8u ? 34u : (a0) == 0x101197d3u ? 35u : (a0) == 0x101197d8u ? 36u : (a0) == 0x101197ebu ? 37u : (a0) == 0x10119819u ? 38u : (a0) == 0x1011982bu ? 39u : (a0) == 0x10119832u ? 40u : (a0) == 0x1011983fu ? 41u : (a0) == 0x1011985du ? 42u : 0u), (struct o_10119550_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_10119550_1 *)(uintptr_t)(a12), (a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
