/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028e9a0 */
#define XI_TYPED
#include "SqsnScene_float_math_large_routine_1028e9a0.h"
#include "M4fTransform_1027ef40.h"

uintptr_t SqsnScene_float_math_large_routine(uint32_t pnx_entry, struct o_1028e9a0_1 *arg2, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, struct o_10142b80_13 *machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(float *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(float *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(float *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(float *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(float *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(float *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    float l_30;
    float l_2c;
    float l_28;
    float l_24;
    float l_20;
    struct o_10005a40_v6653 l_1c;
    float l_18;
    float l_14;
    float l_10;
    float l_c;
    float l_8;
    float l_4;
#endif
    double d15;
    double d16;
    double d18;
    double d19;
    double d21;
    double d22;
    double d24;
    double d25;
    double d27;
    double d28;
    double d30;
    double d31;
    double d33;
    double d35;
    double d37;
    double d39;
    double d41;
    double d42;
    double d44;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_34;
    uint32_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_40;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t17;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t23;
    uint32_t t26;
    uint32_t t29;
    struct o_1028e9a0_12 *t3;
    uint32_t t32;
    uint32_t t34;
    uint32_t t36;
    uint32_t t38;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t43;
    uint32_t t45;
    uint32_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c.f_0;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            *out_ebx = l_34.f_0;
            *out_esi = l_38.f_0;
            goto E_1028ea1b;
        case 2:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c.f_0;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            goto E_1028ea1d;
        case 3:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c.f_0;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            goto E_1028ea2e;
        case 4:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c.f_0;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            goto E_1028ea30;
        case 5:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028ea7d;
        case 6:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028ea87;
        case 7:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1028ea98;
        case 8:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_18 = *(uint32_t *)&l_18;
            goto E_1028eaa0;
        case 9:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_18 = *(uint32_t *)&l_18;
            goto E_1028eaaf;
        case 10:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_18 = *(uint32_t *)&l_18;
            goto E_1028eab9;
        case 11:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_18 = *(uint32_t *)&l_18;
            goto E_1028eaca;
        case 12:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            goto E_1028ead2;
        case 13:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            goto E_1028eae1;
        case 14:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            goto E_1028eaeb;
        case 15:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            goto E_1028eafc;
        case 16:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            goto E_1028eb04;
        case 17:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            goto E_1028eb13;
        case 18:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            goto E_1028eb1d;
        case 19:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            goto E_1028eb2e;
        case 20:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            goto E_1028eb36;
        case 21:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            goto E_1028eb45;
        case 22:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            goto E_1028eb4f;
        case 23:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            goto E_1028eb60;
        case 24:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            goto E_1028eb68;
        case 25:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            goto E_1028eb77;
        case 26:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            goto E_1028eb81;
        case 27:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            goto E_1028eb92;
        case 28:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c.f_0;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            goto E_1028eb9a;
        case 29:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c.f_0;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            goto E_1028ebae;
        case 30:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c.f_0;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            goto E_1028ebc5;
        case 31:
            eax = (uint32_t)(*out_eax);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = *(uint32_t *)&l_20;
            loc_1c = *(uint32_t *)&l_1c.f_0;
            loc_18 = *(uint32_t *)&l_18;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            goto E_1028ebc7;
        default:
            break;
    }
    l_34.f_0 = in_ebx;
    l_38.f_0 = in_esi;
    t1 = ((struct o_1028e9a0_12 *)arg_0x4)->f_48->f_28->f_0 + 0x14u;
    l_3c.f_0 = t1;
    t2 = ((struct o_1028e9a0_12 *)arg_0x4)->f_48->f_28->f_4;
    l_40.f_0 = t2;
    l_44.f_0 = (uintptr_t)(&l_30);
    t3 = ((struct o_1028e9a0_12 *)arg_0x4);
    M4fTransform((struct o_10003890_v392 *)(&l_30), (struct o_1016c160_1 *)t2, (struct o_10003890_v392 *)t1, pnx_st, pnx_top, pnx_fcw);
    t4 = t3->f_48->f_28->f_0 + 0x20u;
    l_48.f_0 = t4;
    t5 = t3->f_48->f_28->f_4;
    l_4c.f_0 = t5;
    l_50.f_0 = (uintptr_t)(&l_c);
    M4fTransform((struct o_10003890_v392 *)(&l_c), (struct o_1016c160_1 *)t5, (struct o_10003890_v392 *)t4, pnx_st, pnx_top, pnx_fcw);
    t6 = *(uint32_t *)&l_30;
    *(uint32_t *)&l_18 = t6;
    *(uint32_t *)&l_24 = t6;
    t7 = *(uint32_t *)&l_2c;
    *(uint32_t *)&l_14 = t7;
    t8 = *(uint32_t *)&l_28;
    *(uint32_t *)&l_10 = t8;
    *(uint32_t *)&l_20 = t7;
    *(uint32_t *)&l_1c.f_0 = t8;
    t9 = t3->f_44;
    arg_0x4 = 0u;
    if (((int32_t)t9) <= 0)
    {
        ebp = (uint32_t)in_ebp;
        edi = (uint32_t)in_edi;
        loc_34 = in_ebx;
        loc_38 = in_esi;
        loc_18 = t6;
        loc_24 = t6;
        loc_14 = t7;
        loc_10 = t8;
        loc_20 = t7;
        loc_1c = t8;
    }
    else
    {
        ebx = (uintptr_t)t3;
        loc_18 = t6;
        loc_24 = t6;
        loc_14 = t7;
        loc_10 = t8;
        loc_20 = t7;
        loc_1c = t8;
    E_1028ea1b:;
        l_3c.f_0 = in_ebp;
        l_40.f_0 = in_edi;
        esi = 0u;
        loc_34 = in_ebx;
        loc_38 = in_esi;
        loc_3c = in_ebp;
        loc_40 = in_edi;
    L_1028ea1d:;
    E_1028ea1d:;
        if (((int32_t)(*(uint32_t *)(esi + ((struct o_1028e9a0_v196 *)ebx)->f_48 + 4))) > 0)
        {
            eax = ((struct o_1028e9a0_v196 *)ebx)->f_48;
        E_1028ea2e:;
            ebp = 0u;
            edi = 0u;
        L_1028ea30:;
        E_1028ea30:;
            t10 = (*(uint32_t *)(edi + *(uintptr_t *)(eax + esi + 40))) + 0x14u;
            l_44.f_0 = t10;
            t11 = *(uint32_t *)(edi + *(uintptr_t *)(eax + esi + 40) + 4);
            l_48.f_0 = t11;
            l_4c.f_0 = (uintptr_t)(&l_30);
            M4fTransform((struct o_10003890_v392 *)(&l_30), (struct o_1016c160_1 *)t11, (struct o_10003890_v392 *)t10, pnx_st, pnx_top, pnx_fcw);
            t12 = (*(uint32_t *)(edi + *(uintptr_t *)(esi + ((struct o_1028e9a0_v196 *)ebx)->f_48 + 40))) + 0x20u;
            l_50.f_0 = t12;
            t13 = *(uintptr_t *)(edi + *(uintptr_t *)(esi + ((struct o_1028e9a0_v196 *)ebx)->f_48 + 40) + 4);
            l_54.f_0 = t13;
            l_58.f_0 = (uintptr_t)(&l_c);
            *out_eax = (uintptr_t)(&l_c);
            t14 = M4fTransform((struct o_10003890_v392 *)(&l_c), (struct o_1016c160_1 *)t13, (struct o_10003890_v392 *)t12, pnx_st, pnx_top, pnx_fcw);
            d15 = (double)l_30;
            d16 = (double)l_24;
            if (!(d15 < d16))
            {
                eax = ((uint32_t)t14 & 0xffff0000u) | ((uint16_t)xi_fsw(d15, d16, (*pnx_top), 0u, in_fswx));
            E_1028ea87:;
                d18 = (double)l_30;
                d19 = (double)l_18;
                if ((xi_fsw(d18, d19, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d18, d19, (*pnx_top), 0u, in_fswx) & 0x4100u;
                    loc_24 = *(uint32_t *)&l_24;
                    loc_18 = *(uint32_t *)&l_18;
                }
                else
                {
                    eax = xi_fsw(d18, d19, (*pnx_top), 0u, in_fswx) & 0x4100u;
                E_1028ea98:;
                    t20 = *(uint32_t *)&l_30;
                    *(uint32_t *)&l_18 = t20;
                    loc_24 = *(uint32_t *)&l_24;
                    loc_18 = t20;
                }
            }
            else
            {
                eax = ((uint32_t)t14 & 0xffff0000u) | ((uint16_t)xi_fsw(d15, d16, (*pnx_top), 0u, in_fswx));
            E_1028ea7d:;
                t17 = *(uint32_t *)&l_30;
                *(uint32_t *)&l_24 = t17;
                loc_24 = t17;
                loc_18 = *(uint32_t *)&l_18;
            }
        E_1028eaa0:;
            d21 = (double)l_2c;
            d22 = (double)l_20;
            if (!(d21 < d22))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d21, d22, (*pnx_top), 0u, in_fswx));
            E_1028eab9:;
                d24 = (double)l_2c;
                d25 = (double)l_14;
                if ((xi_fsw(d24, d25, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d24, d25, (*pnx_top), 0u, in_fswx) & 0x4100u;
                    loc_20 = *(uint32_t *)&l_20;
                    loc_14 = *(uint32_t *)&l_14;
                }
                else
                {
                    eax = xi_fsw(d24, d25, (*pnx_top), 0u, in_fswx) & 0x4100u;
                E_1028eaca:;
                    t26 = *(uint32_t *)&l_2c;
                    *(uint32_t *)&l_14 = t26;
                    loc_20 = *(uint32_t *)&l_20;
                    loc_14 = t26;
                }
            }
            else
            {
            E_1028eaaf:;
                t23 = *(uint32_t *)&l_2c;
                *(uint32_t *)&l_20 = t23;
                eax = t23;
                loc_20 = t23;
                loc_14 = *(uint32_t *)&l_14;
            }
        E_1028ead2:;
            d27 = (double)l_28;
            d28 = (double)l_1c.f_0;
            if (!(d27 < d28))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d27, d28, (*pnx_top), 0u, in_fswx));
            E_1028eaeb:;
                d30 = (double)l_28;
                d31 = (double)l_10;
                if ((xi_fsw(d30, d31, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d30, d31, (*pnx_top), 0u, in_fswx) & 0x4100u;
                    loc_10 = *(uint32_t *)&l_10;
                }
                else
                {
                E_1028eafc:;
                    t32 = *(uint32_t *)&l_28;
                    *(uint32_t *)&l_10 = t32;
                    eax = t32;
                    loc_10 = t32;
                }
            }
            else
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d27, d28, (*pnx_top), 0u, in_fswx));
            E_1028eae1:;
                t29 = *(uint32_t *)&l_28;
                *(uint32_t *)&l_24 = t29;
                loc_24 = t29;
                loc_10 = *(uint32_t *)&l_10;
            }
        E_1028eb04:;
            d33 = (double)l_c;
            if (!(d33 < cow_bits2f(loc_24)))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d33, cow_bits2f(loc_24), (*pnx_top), 0u, in_fswx));
            E_1028eb1d:;
                d35 = (double)l_c;
                if ((xi_fsw(d35, cow_bits2f(loc_18), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d35, cow_bits2f(loc_18), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d35, cow_bits2f(loc_18), (*pnx_top), 0u, in_fswx) & 0x4100u;
                E_1028eb2e:;
                    t36 = *(uint32_t *)&l_c;
                    *(uint32_t *)&l_18 = t36;
                    loc_18 = t36;
                }
            }
            else
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d33, cow_bits2f(loc_24), (*pnx_top), 0u, in_fswx));
            E_1028eb13:;
                t34 = *(uint32_t *)&l_c;
                *(uint32_t *)&l_24 = t34;
                loc_24 = t34;
            }
        E_1028eb36:;
            d37 = (double)l_8;
            if (!(d37 < cow_bits2f(loc_20)))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d37, cow_bits2f(loc_20), (*pnx_top), 0u, in_fswx));
            E_1028eb4f:;
                d39 = (double)l_8;
                if ((xi_fsw(d39, cow_bits2f(loc_14), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d39, cow_bits2f(loc_14), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d39, cow_bits2f(loc_14), (*pnx_top), 0u, in_fswx) & 0x4100u;
                E_1028eb60:;
                    t40 = *(uint32_t *)&l_8;
                    *(uint32_t *)&l_14 = t40;
                    loc_14 = t40;
                }
            }
            else
            {
            E_1028eb45:;
                t38 = *(uint32_t *)&l_8;
                *(uint32_t *)&l_20 = t38;
                eax = t38;
                loc_20 = t38;
            }
        E_1028eb68:;
            d41 = (double)l_4;
            d42 = (double)l_1c.f_0;
            if (!(d41 < d42))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d41, d42, (*pnx_top), 0u, in_fswx));
            E_1028eb81:;
                d44 = (double)l_4;
                if ((xi_fsw(d44, cow_bits2f(loc_10), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    loc_1c = *(uint32_t *)&l_1c.f_0;
                }
                else
                {
                E_1028eb92:;
                    t45 = *(uint32_t *)&l_4;
                    *(uint32_t *)&l_10 = t45;
                    loc_10 = t45;
                    loc_1c = *(uint32_t *)&l_1c.f_0;
                }
            }
            else
            {
            E_1028eb77:;
                t43 = *(uint32_t *)&l_4;
                *(uint32_t *)&l_1c.f_0 = t43;
                loc_1c = t43;
            }
        E_1028eb9a:;
            if (((int32_t)(((uint32_t)ebp) + 1u)) < ((int32_t)(*(uint32_t *)(esi + ((struct o_1028e9a0_v196 *)ebx)->f_48 + 4))))
            {
                eax = ((struct o_1028e9a0_v196 *)ebx)->f_48;
                ebp = ((uint32_t)ebp) + 1u;
                edi = (uint32_t)edi + 0x90u;
                loc_34 = l_34.f_0;
                loc_38 = l_38.f_0;
                loc_3c = l_3c.f_0;
                loc_40 = l_40.f_0;
                goto L_1028ea30;
            }
            loc_34 = l_34.f_0;
            loc_38 = l_38.f_0;
            loc_3c = l_3c.f_0;
            loc_40 = l_40.f_0;
        }
    E_1028ebae:;
        t46 = (uint32_t)arg_0x4 + 1u;
        t47 = arg_0x4;
        t48 = ((struct o_1028e9a0_v196 *)ebx)->f_44;
        arg_0x4 = t46;
        if (((int32_t)((uint32_t)t47 + 1u)) < ((int32_t)t48))
        {
            esi = (uint32_t)esi + 0x2cu;
            goto L_1028ea1d;
        }
    E_1028ebc5:;
        ebp = loc_3c;
        edi = loc_40;
    }
E_1028ebc7:;
    arg2->f_4 = loc_20;
    arg2->f_0 = (float)((float)cow_bits2f(loc_24));
    arg2->f_8 = loc_1c;
    arg2->f_c = loc_18;
    arg2->f_10 = loc_14;
    arg2->f_14 = loc_10;
    *out_ebx = loc_34;
    *out_esi = loc_38;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = loc_14;
    return (uintptr_t)arg2;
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_float_math_large_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a11) SqsnScene_float_math_large_routine(((a0) == 0x1028ea1bu ? 1u : (a0) == 0x1028ea1du ? 2u : (a0) == 0x1028ea2eu ? 3u : (a0) == 0x1028ea30u ? 4u : (a0) == 0x1028ea7du ? 5u : (a0) == 0x1028ea87u ? 6u : (a0) == 0x1028ea98u ? 7u : (a0) == 0x1028eaa0u ? 8u : (a0) == 0x1028eaafu ? 9u : (a0) == 0x1028eab9u ? 10u : (a0) == 0x1028eacau ? 11u : (a0) == 0x1028ead2u ? 12u : (a0) == 0x1028eae1u ? 13u : (a0) == 0x1028eaebu ? 14u : (a0) == 0x1028eafcu ? 15u : (a0) == 0x1028eb04u ? 16u : (a0) == 0x1028eb13u ? 17u : (a0) == 0x1028eb1du ? 18u : (a0) == 0x1028eb2eu ? 19u : (a0) == 0x1028eb36u ? 20u : (a0) == 0x1028eb45u ? 21u : (a0) == 0x1028eb4fu ? 22u : (a0) == 0x1028eb60u ? 23u : (a0) == 0x1028eb68u ? 24u : (a0) == 0x1028eb77u ? 25u : (a0) == 0x1028eb81u ? 26u : (a0) == 0x1028eb92u ? 27u : (a0) == 0x1028eb9au ? 28u : (a0) == 0x1028ebaeu ? 29u : (a0) == 0x1028ebc5u ? 30u : (a0) == 0x1028ebc7u ? 31u : 0u), (struct o_1028e9a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (struct o_10142b80_13 *)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
