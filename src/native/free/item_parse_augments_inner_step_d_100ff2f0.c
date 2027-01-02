/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ff2f0 */
#define XI_TYPED
#include "item_parse_augments_inner_step_d_100ff2f0.h"
#include "item_parse_augments_inner_step_d_shared_step_100ff980.h"
#include "item_parse_augments_inner_step_d_shared_step_a_100ff920.h"

uint32_t item_parse_augments_inner_step_d(uint32_t pnx_entry, struct o_100ff2f0_1 *arg1, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_ebp, struct o_100ff2f0_7 *machine_ebx, uintptr_t machine_edi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    uint32_t l_8;
    struct o_10004ed0_0 l_4;
#endif
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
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
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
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
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ff318;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ff31d;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ff33a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ff344;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ff3cc;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ff3d5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ff3f0;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ff3f9;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ff414;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ff41d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ff438;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ff441;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100ff45c;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_1c = l_1c.f_0;
            goto E_100ff493;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100ff4b8;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100ff4ba;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100ff4e0;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_1c = l_1c.f_0;
            goto E_100ff5cf;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100ff5f6;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100ff600;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100ff606;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100ff630;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_100ff63b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_100ff640;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_100ff68a;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_100ff690;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_1c = l_1c.f_0;
            goto E_100ff6ff;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100ff71b;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100ff71e;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100ff733;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_100ff746;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_100ff74f;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_100ff751;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100ff779;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100ff78f;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100ff795;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100ff7a7;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100ff7b6;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100ff7d6;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100ff7f6;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100ff819;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_1c = l_1c.f_0;
            goto E_100ff83a;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100ff84f;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100ff858;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_100ff861;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_100ff867;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_100ff87a;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_1c = l_1c.f_0;
            goto E_100ff894;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_1c = l_1c.f_0;
            goto E_100ff89d;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_1c = l_1c.f_0;
            goto E_100ff8a4;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_24 = l_24.f_0;
            loc_1c = l_1c.f_0;
            goto E_100ff8c5;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_4.f_0 = 5u;
    l_8 = 0u;
    if (((int32_t)((struct o_100ff2f0_10 *)arg_0x8)->f_20c) < 1)
    {
        eax = ((struct o_100ff2f0_10 *)arg_0x8)->f_20c;
        edi = (uintptr_t)((struct o_100ff2f0_10 *)arg_0x8);
    }
    else
    {
        eax = ((struct o_100ff2f0_10 *)arg_0x8)->f_20c;
        edi = (uintptr_t)((struct o_100ff2f0_10 *)arg_0x8);
    E_100ff318:;
        if (((int32_t)eax) <= 16)
        {
        E_100ff31d:;
            l_1c.f_0 = 1u;
            l_20.f_0 = 1u;
            l_24.f_0 = (uint32_t)((uint32_t)eax + 0x67eu);
            l_28.f_0 = (uintptr_t)(&l_4);
            l_2c.f_0 = (uintptr_t)(&l_8);
            l_30.f_0 = (uintptr_t)arg1;
            *out_eax = (uintptr_t)(&l_4);
            t1 = item_parse_augments_inner_step_d_shared_step_a((uint32_t)eax + 0x67eu, 1u, 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
            eax = t1;
        }
    }
E_100ff33a:;
    if (((struct o_10023bd0_v525 *)edi)->f_2 != 0u)
    {
    E_100ff3cc:;
        if (((struct o_1005e360_v2 *)edi)->f_a == 0u)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1005e360_v2 *)edi)->f_a;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1005e360_v2 *)edi)->f_a;
        E_100ff3d5:;
            l_1c.f_0 = 1u;
            l_20.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
            l_24.f_0 = 0x1eu;
            l_28.f_0 = (uintptr_t)(&l_4);
            l_2c.f_0 = (uintptr_t)(&l_8);
            l_30.f_0 = (uintptr_t)arg1;
            *out_eax = (uintptr_t)(&l_4);
            t7 = item_parse_augments_inner_step_d_shared_step_a(0x1eu, (uint32_t)((int16_t)eax), 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
            eax = t7;
        }
    E_100ff3f0:;
        if (((struct o_100dc0e0_v17 *)edi)->f_c == 0u)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100dc0e0_v17 *)edi)->f_c;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100dc0e0_v17 *)edi)->f_c;
        E_100ff3f9:;
            l_1c.f_0 = 1u;
            l_20.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
            l_24.f_0 = 0x1eu;
            l_28.f_0 = (uintptr_t)(&l_4);
            l_2c.f_0 = (uintptr_t)(&l_8);
            l_30.f_0 = (uintptr_t)arg1;
            *out_eax = (uintptr_t)(&l_4);
            t8 = item_parse_augments_inner_step_d_shared_step_a(0x1eu, (uint32_t)((int16_t)eax), 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
            eax = t8;
        }
    E_100ff414:;
        if (((struct o_10057fb0_v31784 *)edi)->f_e == 0u)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10057fb0_v31784 *)edi)->f_e;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_10057fb0_v31784 *)edi)->f_e;
        E_100ff41d:;
            l_1c.f_0 = 1u;
            l_20.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
            l_24.f_0 = 0x2eu;
            l_28.f_0 = (uintptr_t)(&l_4);
            l_2c.f_0 = (uintptr_t)(&l_8);
            l_30.f_0 = (uintptr_t)arg1;
            *out_eax = (uintptr_t)(&l_4);
            t9 = item_parse_augments_inner_step_d_shared_step_a(0x2eu, (uint32_t)((int16_t)eax), 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
            eax = t9;
        }
    E_100ff438:;
        if (((struct o_100224d0_v1241 *)edi)->f_10 != 0u)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100224d0_v1241 *)edi)->f_10;
        E_100ff441:;
            l_1c.f_0 = 1u;
            l_20.f_0 = (uint32_t)((uint32_t)((int16_t)eax));
            l_24.f_0 = 0x2eu;
            l_28.f_0 = (uintptr_t)(&l_4);
            l_2c.f_0 = (uintptr_t)(&l_8);
            l_30.f_0 = (uintptr_t)arg1;
            item_parse_augments_inner_step_d_shared_step_a(0x2eu, (uint32_t)((int16_t)eax), 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
        }
    }
    else
    {
    E_100ff344:;
        l_1c.f_0 = 1u;
        t2 = (uint32_t)((int16_t)((struct o_100ff2f0_v342 *)edi)->f_a);
        l_20.f_0 = t2;
        l_24.f_0 = 0x1eu;
        l_28.f_0 = (uintptr_t)(&l_4);
        l_2c.f_0 = (uintptr_t)(&l_8);
        l_30.f_0 = (uintptr_t)arg1;
        item_parse_augments_inner_step_d_shared_step_a(0x1eu, t2, 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
        l_34.f_0 = 1u;
        t3 = (uint32_t)((int16_t)((struct o_100ff2f0_v342 *)edi)->f_c);
        l_38.f_0 = t3;
        l_3c.f_0 = 0x1eu;
        l_40.f_0 = (uintptr_t)(&l_4);
        l_44.f_0 = (uintptr_t)(&l_8);
        l_48.f_0 = (uintptr_t)arg1;
        item_parse_augments_inner_step_d_shared_step_a(0x1eu, t3, 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
        l_4c.f_0 = 1u;
        t4 = (uint32_t)((int16_t)((struct o_100ff2f0_v342 *)edi)->f_e);
        l_50.f_0 = t4;
        l_54.f_0 = 0x2eu;
        l_58.f_0 = (uintptr_t)(&l_4);
        l_5c.f_0 = (uintptr_t)(&l_8);
        l_60.f_0 = (uintptr_t)arg1;
        item_parse_augments_inner_step_d_shared_step_a(0x2eu, t4, 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
        l_1c.f_0 = 1u;
        t5 = (uint32_t)((int16_t)((struct o_100ff2f0_v342 *)edi)->f_12);
        l_20.f_0 = t5;
        l_24.f_0 = 0x1fu;
        l_28.f_0 = (uintptr_t)(&l_4);
        l_2c.f_0 = (uintptr_t)(&l_8);
        l_30.f_0 = (uintptr_t)arg1;
        item_parse_augments_inner_step_d_shared_step_a(0x1fu, t5, 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
        l_34.f_0 = 1u;
        t6 = (uint32_t)((int16_t)((struct o_100ff2f0_v342 *)edi)->f_10);
        l_38.f_0 = t6;
        l_3c.f_0 = 0x2eu;
        l_40.f_0 = (uintptr_t)(&l_4);
        l_44.f_0 = (uintptr_t)(&l_8);
        l_48.f_0 = (uintptr_t)arg1;
        item_parse_augments_inner_step_d_shared_step_a(0x2eu, t6, 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    }
E_100ff45c:;
    l_1c.f_0 = 1u;
    t10 = (uint32_t)((int16_t)((struct o_100ff2f0_v370 *)edi)->f_14);
    l_20.f_0 = t10;
    l_24.f_0 = 9u;
    l_28.f_0 = (uintptr_t)(&l_4);
    l_2c.f_0 = (uintptr_t)(&l_8);
    l_30.f_0 = (uintptr_t)arg1;
    item_parse_augments_inner_step_d_shared_step_a(9u, t10, 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    l_34.f_0 = 1u;
    t11 = (uint32_t)((int16_t)((struct o_100ff2f0_v370 *)edi)->f_16);
    l_38.f_0 = t11;
    l_3c.f_0 = 0xau;
    l_40.f_0 = (uintptr_t)(&l_4);
    l_44.f_0 = (uintptr_t)(&l_8);
    l_48.f_0 = (uintptr_t)arg1;
    item_parse_augments_inner_step_d_shared_step_a(0xau, t11, 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    ebx = 0u;
L_100ff493:;
E_100ff493:;
    l_1c.f_0 = 1u;
    t12 = (uint32_t)((int8_t)(*(uint8_t *)(ebx + edi + 24)));
    l_20.f_0 = t12;
    l_24.f_0 = (uint32_t)((uint32_t)ebx + 0xbu);
    l_28.f_0 = (uintptr_t)(&l_4);
    l_2c.f_0 = (uintptr_t)(&l_8);
    l_30.f_0 = (uintptr_t)arg1;
    item_parse_augments_inner_step_d_shared_step_a((uint32_t)ebx + 0xbu, t12, 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    if (((int32_t)((uint32_t)ebx + 1u)) < 7)
    {
        ebx = (uint32_t)ebx + 1u;
        goto L_100ff493;
    }
E_100ff4b8:;
    eax = 0u;
L_100ff4ba:;
E_100ff4ba:;
    l_1c.f_0 = 1u;
    t13 = (uint32_t)((int8_t)(*(uint8_t *)(eax + edi + 32)));
    l_20.f_0 = t13;
    l_24.f_0 = (uint32_t)((uint32_t)eax + 1u);
    l_28.f_0 = (uintptr_t)(&l_4);
    l_2c.f_0 = (uintptr_t)(&l_8);
    l_30.f_0 = (uintptr_t)arg1;
    item_parse_augments_inner_step_d_shared_step_a((uint32_t)eax + 1u, t13, 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    if (((int32_t)((uint32_t)eax + 1u)) < 8)
    {
        eax = (uint32_t)eax + 1u;
        goto L_100ff4ba;
    }
E_100ff4e0:;
    l_1c.f_0 = 1u;
    t14 = (uint32_t)((int8_t)((struct o_100ff2f0_v404 *)edi)->f_28);
    l_20.f_0 = t14;
    l_24.f_0 = 0x12u;
    l_28.f_0 = (uintptr_t)(&l_4);
    l_2c.f_0 = (uintptr_t)(&l_8);
    l_30.f_0 = (uintptr_t)arg1;
    item_parse_augments_inner_step_d_shared_step_a(0x12u, t14, 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    l_34.f_0 = 1u;
    t15 = (uint32_t)((int8_t)((struct o_100ff2f0_v404 *)edi)->f_2b);
    l_38.f_0 = t15;
    l_3c.f_0 = 0x13u;
    l_40.f_0 = (uintptr_t)(&l_4);
    l_44.f_0 = (uintptr_t)(&l_8);
    l_48.f_0 = (uintptr_t)arg1;
    item_parse_augments_inner_step_d_shared_step_a(0x13u, t15, 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    l_4c.f_0 = 3u;
    t16 = (uint32_t)((int8_t)((struct o_100ff2f0_v404 *)edi)->f_2a);
    l_50.f_0 = t16;
    l_54.f_0 = 0x14u;
    l_58.f_0 = (uintptr_t)(&l_4);
    l_5c.f_0 = (uintptr_t)(&l_8);
    l_60.f_0 = (uintptr_t)arg1;
    item_parse_augments_inner_step_d_shared_step_a(0x14u, t16, 3u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    l_1c.f_0 = 3u;
    t17 = (uint32_t)((int8_t)((struct o_100ff2f0_v404 *)edi)->f_2d);
    l_20.f_0 = t17;
    l_24.f_0 = 0x15u;
    l_28.f_0 = (uintptr_t)(&l_4);
    l_2c.f_0 = (uintptr_t)(&l_8);
    l_30.f_0 = (uintptr_t)arg1;
    item_parse_augments_inner_step_d_shared_step_a(0x15u, t17, 3u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    l_34.f_0 = 1u;
    t18 = (uint32_t)((int16_t)((struct o_100ff2f0_v404 *)edi)->f_2e);
    l_38.f_0 = t18;
    l_3c.f_0 = 0x16u;
    l_40.f_0 = (uintptr_t)(&l_4);
    l_44.f_0 = (uintptr_t)(&l_8);
    l_48.f_0 = (uintptr_t)arg1;
    item_parse_augments_inner_step_d_shared_step_a(0x16u, t18, 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    l_4c.f_0 = 1u;
    t19 = (uint32_t)((int16_t)((struct o_100ff2f0_v404 *)edi)->f_30);
    l_50.f_0 = t19;
    l_54.f_0 = 0x17u;
    l_58.f_0 = (uintptr_t)(&l_4);
    l_5c.f_0 = (uintptr_t)(&l_8);
    l_60.f_0 = (uintptr_t)arg1;
    item_parse_augments_inner_step_d_shared_step_a(0x17u, t19, 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    l_1c.f_0 = 3u;
    t20 = (uint32_t)((int8_t)((struct o_100ff2f0_v404 *)edi)->f_35);
    l_20.f_0 = t20;
    l_24.f_0 = 0x18u;
    l_28.f_0 = (uintptr_t)(&l_4);
    l_2c.f_0 = (uintptr_t)(&l_8);
    l_30.f_0 = (uintptr_t)arg1;
    item_parse_augments_inner_step_d_shared_step_a(0x18u, t20, 3u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    l_34.f_0 = 1u;
    t21 = (uint32_t)((int16_t)((struct o_100ff2f0_v404 *)edi)->f_32);
    l_38.f_0 = t21;
    l_3c.f_0 = 0x19u;
    l_40.f_0 = (uintptr_t)(&l_4);
    l_44.f_0 = (uintptr_t)(&l_8);
    l_48.f_0 = (uintptr_t)arg1;
    item_parse_augments_inner_step_d_shared_step_a(0x19u, t21, 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    l_4c.f_0 = 1u;
    t22 = (uint32_t)((int8_t)((struct o_100ff2f0_v404 *)edi)->f_34);
    l_50.f_0 = t22;
    l_54.f_0 = 0x20u;
    l_58.f_0 = (uintptr_t)(&l_4);
    l_5c.f_0 = (uintptr_t)(&l_8);
    l_60.f_0 = (uintptr_t)arg1;
    item_parse_augments_inner_step_d_shared_step_a(0x20u, t22, 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    ebx = 0x80u;
L_100ff5cf:;
E_100ff5cf:;
    l_1c.f_0 = 5u;
    t23 = (uint32_t)((int8_t)(*(uint8_t *)(ebx + edi - 72)));
    l_20.f_0 = t23;
    l_24.f_0 = ebx;
    l_28.f_0 = (uintptr_t)(&l_4);
    l_2c.f_0 = (uintptr_t)(&l_8);
    l_30.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)(&l_4);
    item_parse_augments_inner_step_d_shared_step_a(ebx, t23, 5u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    t24 = (*out_ecx);
    if (((int32_t)((uint32_t)ebx - 0x7fu)) < 128)
    {
        ebx = (uint32_t)ebx + 1u;
        goto L_100ff5cf;
    }
    ecx = t24;
E_100ff5f6:;
    if (((int32_t)((struct o_100ff2f0_v471 *)edi)->f_c0) > 0)
    {
    E_100ff600:;
        ebx = (uint32_t)edi + 0xc4u;
        ebp = 0u;
    L_100ff606:;
    E_100ff606:;
        l_1c.f_0 = 5u;
        t25 = ((struct o_100ff2f0_v473 *)ebx)->f_4;
        l_20.f_0 = t25;
        l_24.f_0 = ((struct o_100ff2f0_v473 *)ebx)->f_0;
        l_28.f_0 = (uintptr_t)(&l_4);
        l_2c.f_0 = (uintptr_t)(&l_8);
        l_30.f_0 = (uintptr_t)arg1;
        *out_ecx = (uintptr_t)(&l_8);
        item_parse_augments_inner_step_d_shared_step_a(((struct o_100ff2f0_v473 *)ebx)->f_0, t25, 5u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
        t26 = (*out_ecx);
        if (((int32_t)(ebp + 1u)) < ((int32_t)((struct o_100ff2f0_v471 *)edi)->f_c0))
        {
            ebx = (uintptr_t)((((struct o_100ff2f0_v473 *)ebx) + (1)));
            ebp = ebp + 1u;
            goto L_100ff606;
        }
        ecx = t26;
    }
E_100ff630:;
    ebx = (uint32_t)edi + 0x1ccu;
    ebp = 5u;
L_100ff63b:;
E_100ff63b:;
    if (((uintptr_t *)ebx)[0] != 0)
    {
    E_100ff640:;
        l_1c.f_0 = (uintptr_t)(&l_4);
        l_20.f_0 = (uintptr_t)(&l_8);
        l_24.f_0 = (uintptr_t)arg1;
        item_parse_augments_inner_step_d_shared_step((struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4));
        l_28.f_0 = 2u;
        l_2c.f_0 = 1u;
        t27 = (uint32_t)((uintptr_t *)ebx)[-1] + 0x280u;
        l_30.f_0 = t27;
        l_34.f_0 = (uintptr_t)(&l_4);
        l_38.f_0 = (uintptr_t)(&l_8);
        l_3c.f_0 = (uintptr_t)arg1;
        item_parse_augments_inner_step_d_shared_step_a(t27, 1u, 2u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
        l_40.f_0 = 2u;
        t28 = ((uintptr_t *)ebx)[1];
        l_44.f_0 = t28;
        l_48.f_0 = *((uintptr_t *)ebx);
        l_4c.f_0 = (uintptr_t)(&l_4);
        l_50.f_0 = (uintptr_t)(&l_8);
        l_54.f_0 = (uintptr_t)arg1;
        *out_ecx = (uintptr_t)(&l_8);
        item_parse_augments_inner_step_d_shared_step_a(*((uintptr_t *)ebx), t28, 2u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
        t29 = (*out_ecx);
        ecx = t29;
    }
E_100ff68a:;
    if (ebp != 1u)
    {
        ebx = (uint32_t)ebx + 0xcu;
        ebp = ebp - 1u;
        goto L_100ff63b;
    }
E_100ff690:;
    l_1c.f_0 = 2u;
    t30 = (uint32_t)((int8_t)((struct o_100ff2f0_v510 *)edi)->f_36);
    l_20.f_0 = t30;
    l_24.f_0 = 0x500u;
    l_28.f_0 = (uintptr_t)(&l_4);
    l_2c.f_0 = (uintptr_t)(&l_8);
    l_30.f_0 = (uintptr_t)arg1;
    item_parse_augments_inner_step_d_shared_step_a(0x500u, t30, 2u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    l_34.f_0 = 3u;
    t31 = (uint32_t)((int8_t)((struct o_100ff2f0_v510 *)edi)->f_37);
    l_38.f_0 = t31;
    l_3c.f_0 = 0x501u;
    l_40.f_0 = (uintptr_t)(&l_4);
    l_44.f_0 = (uintptr_t)(&l_8);
    l_48.f_0 = (uintptr_t)arg1;
    item_parse_augments_inner_step_d_shared_step_a(0x501u, t31, 3u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    l_4c.f_0 = 5u;
    t32 = ((struct o_100ff2f0_v510 *)edi)->f_1c6;
    l_50.f_0 = t32;
    t33 = ((struct o_100ff2f0_v510 *)edi)->f_1c4;
    l_54.f_0 = t33;
    l_58.f_0 = (uintptr_t)(&l_4);
    l_5c.f_0 = (uintptr_t)(&l_8);
    l_60.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)(&l_4);
    *out_edx = (uintptr_t)(&l_8);
    item_parse_augments_inner_step_d_shared_step_a(t33, t32, 5u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (((struct o_100ff2f0_v510 *)edi)->f_204 == 0u)
    {
        ecx = t34;
        goto L_100ff894;
    }
    edx = t35;
E_100ff6ff:;
    l_1c.f_0 = (uintptr_t)(&l_4);
    l_20.f_0 = (uintptr_t)(&l_8);
    l_24.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)(&l_8);
    item_parse_augments_inner_step_d_shared_step((struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4));
    t36 = (*out_ecx);
    if (((struct o_100ff2f0_v537 *)edi)->f_204 == 1u)
    {
        eax = ((struct o_100ff2f0_v537 *)edi)->f_204 - 1u;
        goto L_100ff733;
    }
    eax = ((struct o_100ff2f0_v537 *)edi)->f_204 - 1u;
    ecx = t36;
E_100ff71b:;
    if (eax != 1u)
    {
        goto L_100ff74f;
    }
E_100ff71e:;
    l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    l_24.f_0 = 0x87u;
    l_28.f_0 = (uintptr_t)(&l_4);
    l_2c.f_0 = (uintptr_t)(&l_8);
    eax = (uintptr_t)(&l_8);
    edx = (uintptr_t)(&l_4);
    loc_24 = 0x87u;
L_100ff746:;
E_100ff746:;
    l_30.f_0 = (uintptr_t)arg1;
    item_parse_augments_inner_step_d_shared_step_a(loc_24, 1u, 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
L_100ff74f:;
E_100ff74f:;
    ebx = 0u;
L_100ff751:;
E_100ff751:;
    l_1c.f_0 = 1u;
    t37 = (uint32_t)((int8_t)(*(uint8_t *)(ebx + edi + 184)));
    l_20.f_0 = t37;
    l_24.f_0 = (uint32_t)((uint32_t)ebx + 0xbu);
    l_28.f_0 = (uintptr_t)(&l_4);
    l_2c.f_0 = (uintptr_t)(&l_8);
    l_30.f_0 = (uintptr_t)arg1;
    *out_ecx = (uint32_t)ebx + 0xbu;
    item_parse_augments_inner_step_d_shared_step_a((uint32_t)ebx + 0xbu, t37, 1u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    t38 = (uint32_t)(*out_ecx);
    if (((int32_t)((uint32_t)ebx + 1u)) < 7)
    {
        ebx = (uint32_t)ebx + 1u;
        goto L_100ff751;
    }
    ecx = t38;
E_100ff779:;
    t39 = ((struct o_100ff2f0_v560 *)edi)->f_208;
    arg_0x8 = 0u;
    if (((int32_t)t39) <= 0)
    {
        goto L_100ff894;
    }
E_100ff78f:;
    ebx = (uint32_t)edi + 0x214u;
L_100ff795:;
E_100ff795:;
    if (((uint32_t)((uintptr_t *)ebx)[-1] - 0x81u) > 0x2cu)
    {
        eax = ((uintptr_t *)ebx)[-1];
        goto L_100ff861;
    }
    eax = ((uintptr_t *)ebx)[-1];
    ebp = (uint32_t)((uintptr_t *)ebx)[-1] - 0x81u;
E_100ff7a7:;
    switch (ebp)
    {
        case 0:
            goto L_100ff7b6;
        case 1:
            goto L_100ff7d6;
        case 2:
            goto L_100ff7f6;
        case 3:
            goto L_100ff819;
        case 43:
            goto L_100ff84f;
        case 44:
            goto L_100ff858;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            goto L_100ff861;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100ff733:;
E_100ff733:;
    l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    l_24.f_0 = 0x80u;
    l_28.f_0 = (uintptr_t)(&l_4);
    l_2c.f_0 = (uintptr_t)(&l_8);
    ecx = (uintptr_t)(&l_4);
    edx = (uintptr_t)(&l_8);
    loc_24 = 0x80u;
    goto L_100ff746;
L_100ff7b6:;
E_100ff7b6:;
    l_1c.f_0 = 2u;
    l_20.f_0 = ((uintptr_t *)ebx)[0];
    l_24.f_0 = 0x12u;
    l_28.f_0 = (uintptr_t)(&l_4);
    l_2c.f_0 = (uintptr_t)(&l_8);
    l_30.f_0 = (uintptr_t)arg1;
    item_parse_augments_inner_step_d_shared_step_a(0x12u, ((uintptr_t *)ebx)[0], 2u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    l_34.f_0 = 2u;
    l_38.f_0 = ((uintptr_t *)ebx)[0];
    l_3c.f_0 = 0x14u;
    edx = ((uintptr_t *)ebx)[0];
    loc_34 = 2u;
    loc_38 = ((uintptr_t *)ebx)[0];
    loc_3c = 0x14u;
L_100ff83a:;
E_100ff83a:;
    l_40.f_0 = (uintptr_t)(&l_4);
    l_44.f_0 = (uintptr_t)(&l_8);
    l_48.f_0 = (uintptr_t)arg1;
    item_parse_augments_inner_step_d_shared_step_a(loc_3c, loc_38, loc_34, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
L_100ff87a:;
E_100ff87a:;
    t41 = (uint32_t)arg_0x8 + 1u;
    t42 = ((struct o_100ff2f0_v560 *)edi)->f_208;
    t43 = arg_0x8;
    arg_0x8 = t41;
    if (((int32_t)((uint32_t)t43 + 1u)) < ((int32_t)t42))
    {
        ebx = (uint32_t)ebx + 8u;
        goto L_100ff795;
    }
    ecx = t42;
L_100ff894:;
E_100ff894:;
    if (((struct o_10023bd0_v525 *)edi)->f_2 != 0u)
    {
        edi = ((uint32_t)edi & 0xffff0000u) | ((struct o_10023bd0_v525 *)edi)->f_2;
    E_100ff89d:;
        if (((uint16_t)edi) < 0x8000u)
        {
        E_100ff8a4:;
            l_1c.f_0 = 5u;
            l_20.f_0 = (uint32_t)((uint16_t)edi);
            l_24.f_0 = 0x7ffu;
            l_28.f_0 = (uintptr_t)(&l_4);
            l_2c.f_0 = (uintptr_t)(&l_8);
            l_30.f_0 = (uintptr_t)arg1;
            item_parse_augments_inner_step_d_shared_step_a(0x7ffu, (uint16_t)edi, 5u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
        }
    }
E_100ff8c5:;
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    return l_8;
L_100ff7d6:;
E_100ff7d6:;
    l_1c.f_0 = 2u;
    l_20.f_0 = ((uintptr_t *)ebx)[0];
    l_24.f_0 = 0x13u;
    l_28.f_0 = (uintptr_t)(&l_4);
    l_2c.f_0 = (uintptr_t)(&l_8);
    l_30.f_0 = (uintptr_t)arg1;
    item_parse_augments_inner_step_d_shared_step_a(0x13u, ((uintptr_t *)ebx)[0], 2u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    l_34.f_0 = 2u;
    l_38.f_0 = ((uintptr_t *)ebx)[0];
    l_3c.f_0 = 0x15u;
    edx = ((uintptr_t *)ebx)[0];
    loc_34 = 2u;
    loc_38 = ((uintptr_t *)ebx)[0];
    loc_3c = 0x15u;
    goto L_100ff83a;
L_100ff7f6:;
E_100ff7f6:;
    l_1c.f_0 = 4u;
    l_20.f_0 = ((uintptr_t *)ebx)[0];
    l_24.f_0 = 0x18u;
    l_28.f_0 = (uintptr_t)(&l_4);
    l_2c.f_0 = (uintptr_t)(&l_8);
    l_30.f_0 = (uintptr_t)arg1;
    item_parse_augments_inner_step_d_shared_step_a(0x18u, ((uintptr_t *)ebx)[0], 4u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    l_34.f_0 = 4u;
    l_38.f_0 = ((uintptr_t *)ebx)[0];
    l_3c.f_0 = 0x85u;
    edx = ((uintptr_t *)ebx)[0];
    loc_34 = 4u;
    loc_38 = ((uintptr_t *)ebx)[0];
    loc_3c = 0x85u;
    goto L_100ff83a;
L_100ff819:;
E_100ff819:;
    l_1c.f_0 = 2u;
    l_20.f_0 = ((uintptr_t *)ebx)[0];
    l_24.f_0 = 0x8fu;
    l_28.f_0 = (uintptr_t)(&l_4);
    l_2c.f_0 = (uintptr_t)(&l_8);
    l_30.f_0 = (uintptr_t)arg1;
    item_parse_augments_inner_step_d_shared_step_a(0x8fu, ((uintptr_t *)ebx)[0], 2u, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    l_34.f_0 = 2u;
    l_38.f_0 = ((uintptr_t *)ebx)[0];
    l_3c.f_0 = 0x1au;
    edx = ((uintptr_t *)ebx)[0];
    loc_34 = 2u;
    loc_38 = ((uintptr_t *)ebx)[0];
    loc_3c = 0x1au;
    goto L_100ff83a;
L_100ff84f:;
E_100ff84f:;
    l_1c.f_0 = 2u;
    l_20.f_0 = ((uintptr_t *)ebx)[0];
    l_24.f_0 = 0x34u;
    edx = ((uintptr_t *)ebx)[0];
    loc_1c = 2u;
    loc_20 = ((uintptr_t *)ebx)[0];
    loc_24 = 0x34u;
L_100ff867:;
E_100ff867:;
    l_28.f_0 = (uintptr_t)(&l_4);
    l_2c.f_0 = (uintptr_t)(&l_8);
    l_30.f_0 = (uintptr_t)arg1;
    item_parse_augments_inner_step_d_shared_step_a(loc_24, loc_20, loc_1c, (struct o_100ff920_3 *)arg1, &l_8, (uintptr_t *)(&l_4), (*out_eax));
    goto L_100ff87a;
L_100ff858:;
E_100ff858:;
    l_1c.f_0 = 2u;
    l_20.f_0 = ((uintptr_t *)ebx)[0];
    l_24.f_0 = 0x35u;
    edx = ((uintptr_t *)ebx)[0];
    loc_1c = 2u;
    loc_20 = ((uintptr_t *)ebx)[0];
    loc_24 = 0x35u;
    goto L_100ff867;
L_100ff861:;
E_100ff861:;
    l_1c.f_0 = 5u;
    l_20.f_0 = ((uintptr_t *)ebx)[0];
    l_24.f_0 = eax;
    edx = ((uintptr_t *)ebx)[0];
    loc_1c = 5u;
    loc_20 = ((uintptr_t *)ebx)[0];
    loc_24 = eax;
    goto L_100ff867;
    return 0u;
}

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
#undef l_58
#undef l_5c
#undef l_60
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_parse_augments_inner_step_d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a9) item_parse_augments_inner_step_d(((a0) == 0x100ff318u ? 1u : (a0) == 0x100ff31du ? 2u : (a0) == 0x100ff33au ? 3u : (a0) == 0x100ff344u ? 4u : (a0) == 0x100ff3ccu ? 5u : (a0) == 0x100ff3d5u ? 6u : (a0) == 0x100ff3f0u ? 7u : (a0) == 0x100ff3f9u ? 8u : (a0) == 0x100ff414u ? 9u : (a0) == 0x100ff41du ? 10u : (a0) == 0x100ff438u ? 11u : (a0) == 0x100ff441u ? 12u : (a0) == 0x100ff45cu ? 13u : (a0) == 0x100ff493u ? 14u : (a0) == 0x100ff4b8u ? 15u : (a0) == 0x100ff4bau ? 16u : (a0) == 0x100ff4e0u ? 17u : (a0) == 0x100ff5cfu ? 18u : (a0) == 0x100ff5f6u ? 19u : (a0) == 0x100ff600u ? 20u : (a0) == 0x100ff606u ? 21u : (a0) == 0x100ff630u ? 22u : (a0) == 0x100ff63bu ? 23u : (a0) == 0x100ff640u ? 24u : (a0) == 0x100ff68au ? 25u : (a0) == 0x100ff690u ? 26u : (a0) == 0x100ff6ffu ? 27u : (a0) == 0x100ff71bu ? 28u : (a0) == 0x100ff71eu ? 29u : (a0) == 0x100ff733u ? 30u : (a0) == 0x100ff746u ? 31u : (a0) == 0x100ff74fu ? 32u : (a0) == 0x100ff751u ? 33u : (a0) == 0x100ff779u ? 34u : (a0) == 0x100ff78fu ? 35u : (a0) == 0x100ff795u ? 36u : (a0) == 0x100ff7a7u ? 37u : (a0) == 0x100ff7b6u ? 38u : (a0) == 0x100ff7d6u ? 39u : (a0) == 0x100ff7f6u ? 40u : (a0) == 0x100ff819u ? 41u : (a0) == 0x100ff83au ? 42u : (a0) == 0x100ff84fu ? 43u : (a0) == 0x100ff858u ? 44u : (a0) == 0x100ff861u ? 45u : (a0) == 0x100ff867u ? 46u : (a0) == 0x100ff87au ? 47u : (a0) == 0x100ff894u ? 48u : (a0) == 0x100ff89du ? 49u : (a0) == 0x100ff8a4u ? 50u : (a0) == 0x100ff8c5u ? 51u : 0u), (struct o_100ff2f0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_100ff2f0_7 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
