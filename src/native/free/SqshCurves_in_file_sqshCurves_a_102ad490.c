/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ad490 */
#define XI_TYPED
#include "SqshCurves_in_file_sqshCurves_a_102ad490.h"
#include "SqVec_Dot_10274890.h"
#include "SqVec_LerpFactor_10274a40.h"
#include "SqVec_Normalize_10274910.h"
#include "SqVec_Sub_102749e0.h"
#include "SqshCurves_in_file_sqshCurves_a_inner_step_102748f0.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uintptr_t SqshCurves_in_file_sqshCurves_a(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, struct o_102ad490_12 *arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_55 (*(uint8_t *)(uintptr_t)(xi_my + (-85)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    uint8_t l_55;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6146 l_50;
    struct o_10005a40_v6732 l_4c;
    uint32_t l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6146 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d13;
    double d14;
    double d39;
    double d43;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uint32_t loc_48;
    uintptr_t loc_4c;
    uintptr_t loc_50;
    uintptr_t loc_54;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t loc_64;
    uintptr_t loc_68;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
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
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_ebp = l_60.f_0;
            *out_ebp = l_60.f_0;
            *out_edi = l_64.f_0;
            goto E_102ad4a5;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_ebp = l_60.f_0;
            *out_ebp = l_60.f_0;
            *out_edi = l_64.f_0;
            goto E_102ad4b0;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_ebp = l_60.f_0;
            loc_40 = l_40.f_0;
            *out_ebp = l_60.f_0;
            *out_edi = l_64.f_0;
            goto E_102ad4bb;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_68 = l_68.f_0;
            goto E_102ad4cf;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_102ad4d9;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_ebp = l_60.f_0;
            loc_40 = l_40.f_0;
            *out_ebp = l_60.f_0;
            *out_edi = l_64.f_0;
            goto E_102ad4e3;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_ebp = l_60.f_0;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            *out_ebp = l_60.f_0;
            *out_edi = l_64.f_0;
            goto E_102ad4ee;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_68 = l_68.f_0;
            goto E_102ad502;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_102ad50c;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_64.f_0;
            goto E_102ad516;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_64.f_0;
            goto E_102ad52b;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_64.f_0;
            goto E_102ad53e;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_64.f_0;
            goto E_102ad54d;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_64.f_0;
            goto E_102ad552;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_ebp = l_60.f_0;
            in_ebx = l_5c.f_0;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            *out_ebp = l_60.f_0;
            *out_ebx = l_5c.f_0;
            *out_edi = l_64.f_0;
            goto E_102ad565;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_48 = l_48;
            goto E_102ad568;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_40 = l_40.f_0;
            goto E_102ad56c;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_40 = l_40.f_0;
            goto E_102ad57a;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ad58e;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ad598;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_40 = l_40.f_0;
            goto E_102ad5a0;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_40 = l_40.f_0;
            goto E_102ad5a5;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ad5b9;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ad5c3;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_40 = l_40.f_0;
            goto E_102ad5cb;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ad5e5;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ad5f9;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            goto E_102ad61b;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_44 = l_44.f_0;
            goto E_102ad61f;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ad64a;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ad65e;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ad669;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ad67b;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ad690;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ad6a3;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102ad6ac;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_102ad6b9;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ad6c9;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ad6cf;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ad6d2;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ad6d7;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ad6e9;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ad6f4;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ad704;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            goto E_102ad73b;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            goto E_102ad73f;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            goto E_102ad743;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            goto E_102ad744;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = l_54.f_0;
            loc_48 = l_48;
            goto E_102ad756;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_ebp = l_60.f_0;
            *out_ebp = l_60.f_0;
            *out_edi = l_64.f_0;
            goto E_102ad75e;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_68 = l_68.f_0;
            goto E_102ad772;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_102ad781;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102ad490_20 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_50 = l_50.f_0;
            loc_48 = l_48;
            loc_40 = l_40.f_0;
            goto E_102ad784;
        default:
            break;
    }
    l_5c.f_0 = in_ebx;
    l_60.f_0 = in_ebp;
    l_64.f_0 = in_edi;
    if (arg_0x4->f_34 == 0)
    {
        eax = (uintptr_t)arg_0x4->f_34;
        ecx = (uintptr_t)arg_0x4;
        edx = in_edx;
        goto L_102ad75e;
    }
    eax = (uintptr_t)arg_0x4->f_34;
    ecx = (uintptr_t)arg_0x4;
E_102ad4a5:;
    if (((struct o_10028cd0_v255 *)eax)->f_14 == 0u)
    {
        edx = ((struct o_10028cd0_v255 *)eax)->f_14;
        goto L_102ad75e;
    }
    edx = ((struct o_10028cd0_v255 *)eax)->f_14;
E_102ad4b0:;
    t1 = ((struct o_102ad490_v380 *)eax)->f_54;
    l_40.f_0 = t1;
    if (((struct o_102ad490_v380 *)eax)->f_54 != 0)
    {
        edi = t1;
        loc_40 = t1;
        goto L_102ad4e3;
    }
E_102ad4bb:;
    l_68.f_0 = 0x123u;
    l_6c.f_0 = (uintptr_t)(&g_103bef68);
    l_70.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_6c.f_0 = (uintptr_t)(&g_103bef68);
        l_68.f_0 = 0x123u;
        t2 = sq_debug_printf(-116, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_102ad4cf:;
    l_74.f_0 = (uintptr_t)(&g_103bf050);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_70.f_0 = (uintptr_t)(&g_103b379c);
        t5 = sq_debug_printf(-120, (uintptr_t)(&g_103bf050), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf050));
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_102ad4d9:;
    *out_ebx = l_5c.f_0;
    *out_esi = in_esi;
    *out_edi = l_64.f_0;
    *out_ebp = l_60.f_0;
    *out_edx = edx;
    return eax;
L_102ad4e3:;
E_102ad4e3:;
    t7 = ((struct o_102ad490_v406 *)eax)->f_58;
    l_50.f_0 = t7;
    if (((struct o_102ad490_v406 *)eax)->f_58 != 0)
    {
        eax = t7;
        loc_50 = t7;
        goto L_102ad516;
    }
    eax = t7;
E_102ad4ee:;
    l_68.f_0 = 0x127u;
    l_6c.f_0 = (uintptr_t)(&g_103bef68);
    l_70.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_6c.f_0 = (uintptr_t)(&g_103bef68);
        l_68.f_0 = 0x127u;
        t8 = sq_debug_printf(-116, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_102ad502:;
    l_74.f_0 = (uintptr_t)(&g_103bf03c);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_70.f_0 = (uintptr_t)(&g_103b379c);
        t11 = sq_debug_printf(-120, (uintptr_t)(&g_103bf03c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf03c));
    }
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_102ad50c:;
    *out_ebx = l_5c.f_0;
    *out_esi = in_esi;
    *out_edi = l_64.f_0;
    *out_ebp = l_60.f_0;
    *out_edx = edx;
    return eax;
L_102ad516:;
E_102ad516:;
    d13 = (double)xi_as_f32((uint32_t)arg_0x8);
    if (d13 <= g_1032a108)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d13, g_1032a108, (*pnx_top), 0u, in_fswx));
        loc_5c = in_ebx;
        loc_60 = in_ebp;
        loc_64 = in_edi;
        goto L_102ad784;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d13, g_1032a108, (*pnx_top), 0u, in_fswx));
E_102ad52b:;
    d14 = (double)xi_as_f32((uint32_t)arg_0x8);
    if ((xi_fsw(d14, g_1032a100, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
    E_102ad54d:;
        l_55 = (uint8_t)0xffu;
    }
    else
    {
    E_102ad53e:;
        arg_0x8 = 0x3f800000u;
        l_55 = (uint8_t)0u;
    }
E_102ad552:;
    l_48 = 0u;
    if (((int32_t)((struct o_102ad490_v444 *)ecx)->f_44) <= 0)
    {
        eax = ((struct o_102ad490_v444 *)ecx)->f_44;
        loc_5c = in_ebx;
        loc_60 = in_ebp;
        loc_64 = in_edi;
        goto L_102ad784;
    }
E_102ad565:;
    l_68.f_0 = in_esi;
    ebx = 0u;
    ebp = 0u;
    loc_5c = in_ebx;
    loc_60 = in_ebp;
    loc_64 = in_edi;
    loc_48 = 0u;
    loc_68 = in_esi;
L_102ad56c:;
E_102ad56c:;
    t15 = ((struct o_102ad490_20 *)ecx)->f_48[(int32_t)ebx];
    l_4c.f_0 = t15;
    if (((struct o_102ad490_20 *)ecx)->f_48[(int32_t)ebx] != 0)
    {
        eax = (uintptr_t)((struct o_102ad490_20 *)ecx)->f_48;
        esi = t15;
        loc_4c = t15;
    E_102ad5a0:;
        if (esi != 1u)
        {
        E_102ad5cb:;
            t24 = (ebp * 0xcu) + (uint32_t)edi;
            l_6c.f_0 = t24;
            t25 = ((ebp * 0xcu) + (uint32_t)edi) + 0xcu;
            l_70.f_0 = t25;
            l_74.f_0 = (uintptr_t)(&l_24);
            SqVec_Sub((struct o_10003890_v392 *)(&l_24), (struct o_10003890_v392 *)t25, (struct o_10003890_v392 *)t24);
        E_102ad5e5:;
            if (((int32_t)((uint32_t)esi - 1u)) <= 1)
            {
                eax = (uint32_t)esi - 1u;
                ebp = ebp + 1u;
            }
            else
            {
                ebp = ebp + 1u;
            E_102ad5f9:;
                t26 = (ebp * 0xcu) + (uint32_t)edi;
                l_54.f_0 = t26;
                t27 = l_50.f_0;
                l_44.f_0 = (uint32_t)((uint32_t)edi - (uint32_t)t27);
                eax = (uint32_t)edi - (uint32_t)t27;
                ebx = 1u;
                esi = ((ebp * 0xcu) + (uint32_t)l_50.f_0) + 4u;
                loc_54 = t26;
                loc_44 = (uint32_t)edi - (uint32_t)t27;
            L_102ad61f:;
            E_102ad61f:;
                t28 = ((struct o_102ad490_v486 *)esi)[-1].f_0_4;
                l_c.f_0 = t28;
                l_8.f_0 = ((struct o_102ad490_v486 *)esi)->f_0_4;
                t29 = ((struct o_102ad490_v486 *)esi)[1].f_0_4;
                l_4.f_0 = t29;
                l_6c.f_0 = loc_54;
                t30 = (uintptr_t)(&(((struct o_102ad490_v486 *)esi) + (2))->a_0_1[(int32_t)((uint32_t)eax)]);
                l_70.f_0 = t30;
                l_74.f_0 = (uintptr_t)(&l_30);
                SqVec_Sub((struct o_10003890_v392 *)(&l_30), (struct o_10003890_v392 *)t30, (struct o_10003890_v392 *)loc_54);
                edi = (uintptr_t)((((struct o_102ad490_v486 *)esi) + (-1)));
            E_102ad64a:;
                l_78.f_0 = (uintptr_t)(&l_30);
                l_7c.f_0 = (uintptr_t)(&l_24);
                l_80.f_0 = (uintptr_t)(&l_3c);
                *out_eax = (uintptr_t)(&l_24);
                t31 = SqVec_Sub((struct o_10003890_v392 *)(&l_3c), (struct o_10003890_v392 *)(&l_24), (struct o_10003890_v392 *)(&l_30));
                eax = t31;
            E_102ad65e:;
                if (l_55 != 0u)
                {
                E_102ad67b:;
                    t34 = arg_0x8;
                    l_6c.f_0 = t34;
                    l_70.f_0 = (uintptr_t)(&l_3c);
                    l_74.f_0 = edi;
                    l_78.f_0 = (uintptr_t)(&l_18);
                    SqVec_LerpFactor((struct o_10003890_v392 *)(&l_18), (struct o_10003890_v392 *)edi, (struct o_10003890_v392 *)(&l_3c), xi_as_f32((uint32_t)t34), pnx_st, pnx_top, pnx_fcw);
                E_102ad690:;
                    t35 = l_18.f_0;
                    ((struct o_100013c0_t3 *)edi)->f_0 = t35;
                    t36 = l_14.f_0;
                    *((uint32_t *)esi) = t36;
                    eax = t36;
                    ecx = l_10.f_0;
                    edx = t35;
                }
                else
                {
                E_102ad669:;
                    t32 = l_3c.f_0;
                    ((struct o_100013c0_t3 *)edi)->f_0 = t32;
                    t33 = l_38.f_0;
                    *((uint32_t *)esi) = t33;
                    eax = t33;
                    ecx = l_34.f_0;
                    edx = t32;
                }
            E_102ad6a3:;
                l_6c.f_0 = edi;
                ((struct o_10025330_0 *)esi)->f_4 = ecx;
                *out_eax = eax;
                *out_ecx = ecx;
                t37 = (uint32_t)SqVec_Normalize((struct o_10003890_v392 *)l_6c.f_0, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
                t38 = (*out_ecx);
                d39 = xi_fpop(pnx_st, pnx_top);
                eax = t37;
                ecx = t38;
                x0 = d39;
            E_102ad6ac:;
                l_70.f_0 = (uintptr_t)(&l_c);
                l_74.f_0 = edi;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = (uintptr_t)(&l_c);
                t40 = SqVec_Dot((struct o_10003890_v392 *)edi, (struct o_10003890_v392 *)(&l_c), pnx_st, pnx_top, pnx_fcw);
                t41 = (*out_ecx);
                t42 = (*out_edx);
                d43 = xi_fpop(pnx_st, pnx_top);
                eax = t40;
                ecx = t41;
                edx = t42;
                x0 = d43;
            E_102ad6b9:;
                if (x0 < ((double)g_103295d8))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
                E_102ad6c9:;
                    l_6c.f_0 = (uintptr_t)((struct o_10003640_1 *)edi);
                    {
                        pnx_callee_eax = (*out_eax);
                        (SqshCurves_in_file_sqshCurves_a_inner_step((struct o_10003890_v392 *)((struct o_10003640_1 *)edi), &pnx_callee_eax), pnx_callee_eax);
                    }
                E_102ad6cf:;
                }
            E_102ad6d2:;
                if (ebx != 1u)
                {
                E_102ad6e9:;
                    if (ebx == ((uint32_t)l_4c.f_0 - 2u))
                    {
                    E_102ad6f4:;
                        t46 = (uint32_t)((struct o_102ad490_v543 *)esi)->f_4;
                        t47 = ((struct o_102ad490_v543 *)esi)->f_0;
                        ((struct o_102ad490_v543 *)esi)->f_8 = ((struct o_100013c0_t3 *)edi)->f_0;
                        ((struct o_102ad490_v543 *)esi)->f_c = t47;
                        ((struct o_102ad490_v543 *)esi)->f_10 = t46;
                    }
                }
                else
                {
                E_102ad6d7:;
                    t44 = ((struct o_102ad490_v551 *)esi)->f_0;
                    t45 = (uint32_t)((struct o_102ad490_v551 *)esi)->f_4;
                    ((struct o_n23349 *)((unsigned char *)((struct o_102ad490_v551 *)esi) - 16))->f_0 = ((struct o_100013c0_t3 *)edi)->f_0;
                    ((struct o_n23350 *)((unsigned char *)((struct o_102ad490_v551 *)esi) - 12))->f_0 = t44;
                    ((struct o_n23351 *)((unsigned char *)((struct o_102ad490_v551 *)esi) - 8))->f_0 = t45;
                }
            E_102ad704:;
                t48 = l_28.f_0;
                l_1c.f_0 = t48;
                t49 = l_30.f_0;
                l_24.f_0 = t49;
                t50 = l_54.f_0 + 0xcu;
                l_54.f_0 = t50;
                t51 = l_2c.f_0;
                l_20.f_0 = t51;
                if (((int32_t)(ebx + 1u)) < ((int32_t)((uint32_t)l_4c.f_0 - 1u)))
                {
                    ebx = ebx + 1u;
                    ebp = ebp + 1u;
                    esi = (uint32_t)esi + 0xcu;
                    loc_54 = t50;
                    goto L_102ad61b;
                }
                eax = (uint32_t)l_4c.f_0 - 1u;
                ebp = ebp + 1u;
            E_102ad73b:;
                edi = l_40.f_0;
            }
        E_102ad73f:;
            ebx = l_48;
        }
        else
        {
        E_102ad5a5:;
            l_6c.f_0 = 0x13au;
            l_70.f_0 = (uintptr_t)(&g_103bef68);
            l_74.f_0 = (uintptr_t)(&g_103b27fc);
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_70.f_0 = (uintptr_t)(&g_103bef68);
                l_6c.f_0 = 0x13au;
                t20 = sq_debug_printf(-120, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
            }
            t21 = (*out_ecx);
            t22 = (*out_edx);
            eax = t20;
            ecx = t21;
            edx = t22;
        E_102ad5b9:;
            l_78.f_0 = (uintptr_t)(&g_103bf0ac);
            *out_ebx = ebx;
            *out_eax = eax;
            {
                l_74.f_0 = (uintptr_t)(&g_103b27fc);
                t23 = sq_debug_printf(-124, (uintptr_t)(&g_103bf0ac), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf0ac));
            }
            eax = t23;
        E_102ad5c3:;
        }
    E_102ad743:;
        ebp = ebp + 1u;
    }
    else
    {
        eax = (uintptr_t)((struct o_102ad490_20 *)ecx)->f_48;
    E_102ad57a:;
        l_6c.f_0 = 0x137u;
        l_70.f_0 = (uintptr_t)(&g_103bef68);
        l_74.f_0 = (uintptr_t)(&g_103b27fc);
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_70.f_0 = (uintptr_t)(&g_103bef68);
            l_6c.f_0 = 0x137u;
            t16 = sq_debug_printf(-120, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
        }
        t17 = (*out_ecx);
        t18 = (*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
    E_102ad58e:;
        l_78.f_0 = (uintptr_t)(&g_103bf0c4);
        *out_ebx = ebx;
        *out_eax = eax;
        {
            l_74.f_0 = (uintptr_t)(&g_103b27fc);
            t19 = sq_debug_printf(-124, (uintptr_t)(&g_103bf0c4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bf0c4));
        }
        eax = t19;
    E_102ad598:;
    }
E_102ad744:;
    l_48 = (uint32_t)(ebx + 1u);
    if (((int32_t)(ebx + 1u)) < ((int32_t)arg_0x4->f_44))
    {
        edx = (uintptr_t)arg_0x4;
        loc_48 = ebx + 1u;
        ebx = ebx + 1u;
        goto L_102ad568;
    }
    edx = (uintptr_t)arg_0x4;
E_102ad756:;
    *out_ebx = l_5c.f_0;
    *out_esi = l_68.f_0;
    *out_edi = l_64.f_0;
    *out_ebp = l_60.f_0;
    *out_edx = edx;
    return eax;
L_102ad568:;
E_102ad568:;
    ecx = (uintptr_t)arg_0x4;
    loc_5c = l_5c.f_0;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    loc_40 = l_40.f_0;
    loc_50 = l_50.f_0;
    loc_68 = l_68.f_0;
    goto L_102ad56c;
L_102ad61b:;
E_102ad61b:;
    eax = l_44.f_0;
    loc_44 = l_44.f_0;
    goto L_102ad61f;
L_102ad75e:;
E_102ad75e:;
    l_68.f_0 = 0x119u;
    l_6c.f_0 = (uintptr_t)(&g_103bef68);
    l_70.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_6c.f_0 = (uintptr_t)(&g_103bef68);
        l_68.f_0 = 0x119u;
        t52 = sq_debug_printf(-116, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
E_102ad772:;
    l_74.f_0 = (uintptr_t)(&g_103bf090);
    l_78.f_0 = (uintptr_t)(&g_103beaa4);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_74.f_0 = (uintptr_t)(&g_103bf090);
        t55 = sq_debug_printf(-124, (uintptr_t)(&g_103beaa4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103beaa4));
    }
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
E_102ad781:;
    loc_5c = l_5c.f_0;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
L_102ad784:;
E_102ad784:;
    *out_ebx = loc_5c;
    *out_esi = in_esi;
    *out_edi = loc_64;
    *out_ebp = loc_60;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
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
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_55
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshCurves_in_file_sqshCurves_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a11) SqshCurves_in_file_sqshCurves_a(((a0) == 0x102ad4a5u ? 1u : (a0) == 0x102ad4b0u ? 2u : (a0) == 0x102ad4bbu ? 3u : (a0) == 0x102ad4cfu ? 4u : (a0) == 0x102ad4d9u ? 5u : (a0) == 0x102ad4e3u ? 6u : (a0) == 0x102ad4eeu ? 7u : (a0) == 0x102ad502u ? 8u : (a0) == 0x102ad50cu ? 9u : (a0) == 0x102ad516u ? 10u : (a0) == 0x102ad52bu ? 11u : (a0) == 0x102ad53eu ? 12u : (a0) == 0x102ad54du ? 13u : (a0) == 0x102ad552u ? 14u : (a0) == 0x102ad565u ? 15u : (a0) == 0x102ad568u ? 16u : (a0) == 0x102ad56cu ? 17u : (a0) == 0x102ad57au ? 18u : (a0) == 0x102ad58eu ? 19u : (a0) == 0x102ad598u ? 20u : (a0) == 0x102ad5a0u ? 21u : (a0) == 0x102ad5a5u ? 22u : (a0) == 0x102ad5b9u ? 23u : (a0) == 0x102ad5c3u ? 24u : (a0) == 0x102ad5cbu ? 25u : (a0) == 0x102ad5e5u ? 26u : (a0) == 0x102ad5f9u ? 27u : (a0) == 0x102ad61bu ? 28u : (a0) == 0x102ad61fu ? 29u : (a0) == 0x102ad64au ? 30u : (a0) == 0x102ad65eu ? 31u : (a0) == 0x102ad669u ? 32u : (a0) == 0x102ad67bu ? 33u : (a0) == 0x102ad690u ? 34u : (a0) == 0x102ad6a3u ? 35u : (a0) == 0x102ad6acu ? 36u : (a0) == 0x102ad6b9u ? 37u : (a0) == 0x102ad6c9u ? 38u : (a0) == 0x102ad6cfu ? 39u : (a0) == 0x102ad6d2u ? 40u : (a0) == 0x102ad6d7u ? 41u : (a0) == 0x102ad6e9u ? 42u : (a0) == 0x102ad6f4u ? 43u : (a0) == 0x102ad704u ? 44u : (a0) == 0x102ad73bu ? 45u : (a0) == 0x102ad73fu ? 46u : (a0) == 0x102ad743u ? 47u : (a0) == 0x102ad744u ? 48u : (a0) == 0x102ad756u ? 49u : (a0) == 0x102ad75eu ? 50u : (a0) == 0x102ad772u ? 51u : (a0) == 0x102ad781u ? 52u : (a0) == 0x102ad784u ? 53u : 0u), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_102ad490_12 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
