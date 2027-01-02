/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ab880 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_in_file_sqshTriStrip_b_102ab880.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "game_in_file_sqshTriStrip_a_102abdc0.h"
#include "game_in_file_sqshTriStrip_b_inner_step_102abcf0.h"
#include "game_in_file_sqshTriStrip_b_inner_step_a_102abb10.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"

void game_in_file_sqshTriStrip_b(uint32_t pnx_entry, struct o_102ab880_1 *arg1, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t **)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t **)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_102ab880_v381 **)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_102ab880_v435 **)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c ((uint32_t *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    uintptr_t *l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6146 l_28;
    uintptr_t *l_24;
    struct o_102ab880_v381 *l_20;
    struct o_102ab880_v435 *l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    uint32_t l_c[3];
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_40;
    int64_t q10;
    uintptr_t t1;
    uintptr_t *t11;
    struct o_10001520_v178 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t *t16;
    struct o_10001520_v178 *t17;
    uintptr_t *t18;
    struct o_102ab880_v381 *t19;
    uintptr_t t2;
    struct o_102ab880_v432 *t20;
    uintptr_t t21;
    struct o_102ab880_v435 *t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_102ab880_v468 *t25;
    struct o_102ab880_v435 *t26;
    struct o_102ab880_v432 *t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t *t3;
    uintptr_t t30;
    struct o_102ab880_v512 *t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t *t6;
    uintptr_t t7;
    uintptr_t *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_40.f_0;
            in_esi = l_3c.f_0;
            in_ebp = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_28 = l_28.f_0;
            loc_10 = (uint32_t)l_10.f_0;
            *out_ebp = l_38.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_40.f_0;
            *out_esi = l_3c.f_0;
            goto E_102ab8b0;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102ab8c2;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_10 = (uint32_t)l_10.f_0;
            goto E_102ab8cc;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102ab8de;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            goto E_102ab8fb;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_30 = (uintptr_t)l_30;
            goto E_102ab908;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_30 = (uintptr_t)l_30;
            goto E_102ab914;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            loc_30 = (uintptr_t)l_30;
            goto E_102ab922;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102ab928;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102ab92c;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102ab93e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102ab954;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102ab964;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ab96d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ab97c;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ab996;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_102ab9ab;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102ab9ad;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102ab9c2;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102ab9c8;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ab9da;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ab9e9;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102aba03;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_102aba16;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102aba1e;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102aba26;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102aba49;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102aba4f;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102aba5a;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102aba62;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102aba7d;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102aba80;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102aba87;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = (uintptr_t)l_30;
            loc_2c = l_2c.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_20 = (uintptr_t)l_20;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102aba8c;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102abaa3;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102abaac;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102abab7;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102abaca;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102abad3;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102abad8;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102abaec;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102abafc;
        default:
            break;
    }
    l_34.f_0 = in_ebx;
    l_38.f_0 = in_ebp;
    l_3c.f_0 = in_esi;
    l_40.f_0 = in_edi;
    l_20 = (struct o_102ab880_v381 *)(intptr_t)2u;
    t1 = arg1->f_34->f_14;
    l_28.f_0 = t1;
    t2 = arg1->f_44;
    l_10.f_0 = t2;
    if (arg1->f_58 != 0)
    {
        eax = t2;
        ecx = (uintptr_t)arg1->f_58;
        edx = in_edx;
        ebp = (uintptr_t)arg1->f_48;
        edi = t1;
        loc_34 = in_ebx;
        loc_38 = in_ebp;
        loc_3c = in_esi;
        loc_40 = in_edi;
        loc_20 = 2u;
        loc_28 = t1;
        loc_10 = (uint32_t)t2;
    }
    else
    {
        eax = t2;
        ecx = (uintptr_t)arg1->f_58;
        ebp = (uintptr_t)arg1->f_48;
        edi = t1;
        loc_28 = t1;
        loc_10 = (uint32_t)t2;
    E_102ab8b0:;
        l_44.f_0 = 0x386u;
        l_48.f_0 = (uintptr_t)(&g_103be980);
        l_4c.f_0 = 0xcu;
        l_50.f_0 = eax;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = in_edx;
        {
            l_40.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            t3 = ((XI_AT(-84) SqMem_AllocZeroed(eax, 0xcu, (uintptr_t)(&g_103be980), 0x386u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((uintptr_t *)pnx_callee_eax));
        }
        t4 = (*out_ecx);
        t5 = (uint32_t)(*out_edx);
        eax = (uintptr_t)t3;
        ecx = t4;
        edx = t5;
    E_102ab8c2:;
        arg1->f_58 = (struct o_102ab880_v468 *)((uintptr_t *)eax);
        eax = l_10.f_0;
        loc_34 = l_34.f_0;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_20 = (uintptr_t)l_20;
        loc_28 = l_28.f_0;
        loc_10 = (uint32_t)l_10.f_0;
    }
E_102ab8cc:;
    l_44.f_0 = 0x387u;
    l_48.f_0 = (uintptr_t)(&g_103be980);
    l_4c.f_0 = 4u;
    l_50.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_40.f_0 = loc_40;
        pnx_callee_eax = (*out_eax);
        t6 = ((XI_AT(-84) SqMem_AllocZeroed(eax, 4u, (uintptr_t)(&g_103be980), 0x387u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((uintptr_t *)pnx_callee_eax));
    }
    t7 = (*out_edx);
    eax = (uintptr_t)t6;
    edx = t7;
E_102ab8de:;
    l_54.f_0 = 0x390u;
    l_58.f_0 = (uintptr_t)(&g_103be980);
    l_5c.f_0 = (uint32_t)((uint32_t)edi * 4u);
    l_60.f_0 = 1u;
    l_1c = (struct o_102ab880_v435 *)eax;
    *out_eax = eax;
    {
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = l_40.f_0;
        pnx_callee_eax = (*out_eax);
        t8 = ((uintptr_t *)(XI_AT(-100) sqMemPoolAlloc(0u, 0x390u, 1u, (uint32_t)edi * 4u, (uintptr_t)(&g_103be980), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    eax = (uintptr_t)t8;
E_102ab8fb:;
    l_30 = ((uintptr_t *)eax);
    if (((int32_t)edi) <= 0)
    {
        edx = (uintptr_t)((uintptr_t *)eax);
        loc_30 = (uintptr_t)((uintptr_t *)eax);
    }
    else
    {
        edx = (uintptr_t)((uintptr_t *)eax);
        loc_30 = (uintptr_t)((uintptr_t *)eax);
    E_102ab908:;
        t9 = edi;
        edi = (uintptr_t)((uintptr_t *)edx);
        eax = 0u;
        ecx = t9;
        while (ecx)
        {
            ((uintptr_t *)edi)[0] = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        edi = l_28.f_0;
        loc_30 = (uintptr_t)l_30;
    }
E_102ab914:;
    if (((struct o_102ab880_v362 *)ebp)->f_0 != 0)
    {
        eax = ((struct o_102ab880_v362 *)ebp)->f_0;
        ebp = (uintptr_t)(&((struct o_102ab880_v362 *)ebp)->a_4[0]);
    E_102ab922:;
        l_14.f_0 = eax;
        esi = 0u;
        loc_14 = eax;
        loc_20 = (uintptr_t)l_20;
    L_102ab92c:;
    E_102ab92c:;
        l_2c.f_0 = *((uintptr_t *)ebp);
        l_24 = ((uintptr_t *)ebp) + (1);
        if (((int32_t)(*((uintptr_t *)ebp))) <= 0)
        {
            ecx = *((uintptr_t *)ebp);
            loc_24 = (uintptr_t)(((uintptr_t *)ebp) + (1));
            ebp = (uintptr_t)(((uintptr_t *)ebp) + (1));
            goto L_102ab9ad;
        }
        ecx = *((uintptr_t *)ebp);
        loc_2c = *((uintptr_t *)ebp);
        loc_24 = (uintptr_t)(((uintptr_t *)ebp) + (1));
        ebp = (uintptr_t)(((uintptr_t *)ebp) + (1));
    E_102ab93e:;
        q10 = (int64_t)cow_muls(0x55555556u, (uint32_t)ecx);
        if (((int32_t)(cow_qhi(q10) + (cow_qhi(q10) >> 0x1fu))) <= 0)
        {
            goto L_102aba26;
        }
        edx = cow_qhi(q10) + (cow_qhi(q10) >> 0x1fu);
    E_102ab954:;
        l_18.f_0 = edx;
        ebx = (uint32_t)esi * 0xcu;
        edi = (uintptr_t)((uintptr_t *)ebp);
        ebp = (uintptr_t)((struct o_102ab880_v381 *)loc_20);
        loc_18 = edx;
    L_102ab964:;
    E_102ab964:;
        l_1c->a_0[(int32_t)((uint32_t)esi)].f_0 = (struct o_102ab880_v512 *)((struct o_102ab880_v381 *)ebp);
        eax = 0u;
    L_102ab96d:;
    E_102ab96d:;
        l_c[(int32_t)((uint32_t)eax)] = *((uint32_t *)edi);
        if (((int32_t)((uint32_t)eax + 1u)) < 3)
        {
            eax = (uint32_t)eax + 1u;
            edi = (uintptr_t)(((uint32_t *)edi) + (1));
            goto L_102ab96d;
        }
        edi = (uintptr_t)(((uint32_t *)edi) + (1));
    E_102ab97c:;
        t11 = l_30;
        l_44.f_0 = (uintptr_t)t11;
        l_48.f_0 = (uintptr_t)(l_c);
        l_4c.f_0 = esi;
        t12 = (struct o_10001520_v178 *)(((unsigned char *)(arg1->f_58) + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
        l_50.f_0 = (uintptr_t)t12;
        (XI_AT(-84) game_in_file_sqshTriStrip_a((struct o_102abcf0_v119 *)t11, (uint32_t *)t12, esi, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(l_c)));
    E_102ab996:;
        t13 = (uint32_t)l_18.f_0 - 1u;
        t14 = l_18.f_0;
        l_18.f_0 = t13;
        if (t14 != 1u)
        {
            ebx = (uint32_t)ebx + 0xcu;
            ebp = (uint32_t)ebp + 3u;
            esi = (uint32_t)esi + 1u;
            loc_30 = (uintptr_t)l_30;
            loc_14 = l_14.f_0;
            loc_2c = l_2c.f_0;
            loc_24 = (uintptr_t)l_24;
            loc_18 = t13;
            loc_20 = (uintptr_t)l_20;
            goto L_102ab964;
        }
        esi = (uint32_t)esi + 1u;
    E_102ab9ab:;
    L_102aba16:;
    E_102aba16:;
        ebp = (uintptr_t)l_24;
        loc_30 = (uintptr_t)l_30;
        loc_14 = l_14.f_0;
        loc_2c = l_2c.f_0;
        loc_20 = (uintptr_t)l_20;
    L_102aba1e:;
    E_102aba1e:;
        ecx = loc_2c;
        edi = l_28.f_0;
    L_102aba26:;
    E_102aba26:;
        t18 = (uintptr_t *)XI_NARROW((uint32_t)ebp + ((uint32_t)ecx * 4u));
        l_24 = t18;
        t19 = (struct o_102ab880_v381 *)XI_NARROW(((uint32_t)ecx + (uint32_t)loc_20) + 1u);
        l_20 = t19;
        l_14.f_0 = (uint32_t)((uint32_t)loc_14 - 1u);
        if (loc_14 != 1u)
        {
            edx = (uintptr_t)t18;
            loc_14 = (uint32_t)loc_14 - 1u;
            loc_24 = (uintptr_t)t18;
            loc_20 = (uintptr_t)t19;
            goto L_102ab928;
        }
    }
E_102aba49:;
    if (((int32_t)edi) <= 0)
    {
        goto L_102aba8c;
    }
    ebp = 0u;
L_102aba4f:;
E_102aba4f:;
    if (((struct o_102ab880_v426 *)loc_30)->a_0[(int32_t)((uint32_t)ebp)].f_0 == 0)
    {
        goto L_102aba87;
    }
    esi = (uintptr_t)((struct o_102ab880_v426 *)loc_30)->a_0[(int32_t)((uint32_t)ebp)].f_0;
L_102aba5a:;
E_102aba5a:;
    if ((uintptr_t)((struct o_102ab880_v429 *)esi)->f_4 != 0xffffffffu)
    {
        eax = (uintptr_t)((struct o_102ab880_v429 *)esi)->f_4;
    E_102aba62:;
        t20 = arg1->f_48;
        l_44.f_0 = (uintptr_t)t20;
        t21 = (uintptr_t)arg1->f_58;
        l_48.f_0 = t21;
        t22 = l_1c;
        l_4c.f_0 = (uintptr_t)t22;
        l_50.f_0 = (uintptr_t)((uintptr_t *)eax);
        l_54.f_0 = ((struct o_102ab880_v437 *)esi)->a_0[0];
        t23 = ((struct o_102ab880_v437 *)esi)->f_8;
        l_58.f_0 = t23;
        l_5c.f_0 = ebp;
        game_in_file_sqshTriStrip_b_inner_step(0u, (struct o_102abb10_2 *)t22, t21, (struct o_102abb10_1 *)t20, ebp, (uint32_t)t23, (*out_eax), (*out_ebp), (*out_ebx), (*out_ecx), (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), ((struct o_102ab880_v437 *)esi)->a_0[0], (uintptr_t)((uintptr_t *)eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    E_102aba7d:;
        loc_30 = (uintptr_t)l_30;
    }
E_102aba80:;
    if (((struct o_102ab880_v461 *)esi)->f_c != 0)
    {
        esi = (uintptr_t)((struct o_102ab880_v461 *)esi)->f_c;
        goto L_102aba5a;
    }
L_102aba87:;
E_102aba87:;
    if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)edi))
    {
        ebp = (uint32_t)ebp + 1u;
        goto L_102aba4f;
    }
L_102aba8c:;
E_102aba8c:;
    t24 = l_10.f_0;
    l_44.f_0 = t24;
    t25 = arg1->f_58;
    l_48.f_0 = (uintptr_t)t25;
    t26 = l_1c;
    l_4c.f_0 = (uintptr_t)t26;
    t27 = arg1->f_48;
    l_50.f_0 = (uintptr_t)t27;
    *out_ebp = (uintptr_t)t26;
    *out_eax = (uintptr_t)t27;
    *out_ecx = t24;
    *out_edx = (uintptr_t)t25;
    t28 = (XI_AT(-84) game_in_file_sqshTriStrip_b_inner_step_a(t24, (struct o_102abb10_1 *)t27, (struct o_102abb10_2 *)t26, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t *)t25, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t29 = (uint32_t)(*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
    ebp = (uintptr_t)t26;
E_102abaa3:;
    if (((int32_t)edi) <= 0)
    {
        goto L_102abad8;
    }
    ebx = 0u;
L_102abaac:;
E_102abaac:;
    if (l_30[(int32_t)((uint32_t)ebx)] == 0)
    {
        eax = l_30[(int32_t)((uint32_t)ebx)];
        ecx = (uintptr_t)l_30;
        goto L_102abad3;
    }
    eax = l_30[(int32_t)((uint32_t)ebx)];
    ecx = (uintptr_t)l_30;
L_102abab7:;
E_102abab7:;
    l_44.f_0 = 0x3c1u;
    l_48.f_0 = (uintptr_t)(&g_103be980);
    l_4c.f_0 = (uintptr_t)((struct o_102ab880_v381 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    t31 = ((struct o_102ab880_v381 *)eax)->f_c;
    (XI_AT(-80) sqMemFree((uintptr_t)((struct o_102ab880_v381 *)eax), (uintptr_t)(&g_103be980), 0x3c1u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t32 = (uint32_t)(*out_ecx);
    t33 = (uint32_t)(*out_edx);
    ecx = t32;
    edx = t33;
    esi = (uintptr_t)t31;
E_102abaca:;
    if (((struct o_102ab880_v512 *)esi) != 0)
    {
        eax = (uintptr_t)((struct o_102ab880_v512 *)esi);
        goto L_102abab7;
    }
    eax = (uintptr_t)((struct o_102ab880_v512 *)esi);
L_102abad3:;
E_102abad3:;
    if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)edi))
    {
        ebx = (uint32_t)ebx + 1u;
        goto L_102abaac;
    }
L_102abad8:;
E_102abad8:;
    l_44.f_0 = 0x3c5u;
    l_48.f_0 = (uintptr_t)(&g_103be980);
    t34 = (uintptr_t)l_30;
    l_4c.f_0 = t34;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t34;
    t35 = (uint32_t)(XI_AT(-80) sqMemFree(t34, (uintptr_t)(&g_103be980), 0x3c5u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t36 = (uint32_t)(*out_ecx);
    t37 = (uint32_t)(*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
E_102abaec:;
    l_50.f_0 = 0x3c6u;
    l_54.f_0 = (uintptr_t)(&g_103be980);
    l_58.f_0 = ebp;
    (XI_AT(-92) sqMemFree(ebp, (uintptr_t)(&g_103be980), 0x3c6u, in_df, &pnx_callee_eax, out_ecx, out_edx));
E_102abafc:;
    *out_ebx = l_34.f_0;
    *out_esi = l_3c.f_0;
    *out_edi = l_40.f_0;
    *out_ebp = l_38.f_0;
    return;
L_102ab928:;
E_102ab928:;
    ebp = (uintptr_t)((uintptr_t *)loc_24);
    goto L_102ab92c;
L_102ab9ad:;
E_102ab9ad:;
    l_2c.f_0 = (uint32_t)(-(uint32_t)ecx);
    t15 = (-(uint32_t)ecx) - 2u;
    l_18.f_0 = t15;
    if (((int32_t)((-(uint32_t)ecx) - 2u)) <= 0)
    {
        loc_2c = -(uint32_t)ecx;
        goto L_102aba1e;
    }
    loc_2c = -(uint32_t)ecx;
    loc_18 = t15;
E_102ab9c2:;
    ebx = (uint32_t)esi * 0xcu;
    edi = 0u;
L_102ab9c8:;
E_102ab9c8:;
    l_1c->a_0[(int32_t)((uint32_t)esi)].f_0 = (struct o_102ab880_v512 *)XI_NARROW((uint32_t)((uint32_t)edi + (uint32_t)loc_20));
    eax = 0u;
    ecx = (uintptr_t)((uintptr_t *)ebp);
L_102ab9da:;
E_102ab9da:;
    l_c[(int32_t)((uint32_t)eax)] = *((uint32_t *)ecx);
    if (((int32_t)((uint32_t)eax + 1u)) < 3)
    {
        eax = (uint32_t)eax + 1u;
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        goto L_102ab9da;
    }
E_102ab9e9:;
    t16 = l_30;
    l_44.f_0 = (uintptr_t)t16;
    l_48.f_0 = (uintptr_t)(l_c);
    l_4c.f_0 = esi;
    t17 = (struct o_10001520_v178 *)(((unsigned char *)(arg1->f_58) + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
    l_50.f_0 = (uintptr_t)t17;
    (XI_AT(-84) game_in_file_sqshTriStrip_a((struct o_102abcf0_v119 *)t16, (uint32_t *)t17, esi, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)(l_c)));
E_102aba03:;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)l_18.f_0))
    {
        ebx = (uint32_t)ebx + 0xcu;
        ebp = (uint32_t)ebp + 4u;
        esi = (uint32_t)esi + 1u;
        edi = (uint32_t)edi + 1u;
        loc_30 = (uintptr_t)l_30;
        loc_14 = l_14.f_0;
        loc_2c = l_2c.f_0;
        loc_24 = (uintptr_t)l_24;
        loc_18 = l_18.f_0;
        loc_20 = (uintptr_t)l_20;
        goto L_102ab9c8;
    }
    esi = (uint32_t)esi + 1u;
    goto L_102aba16;
    return;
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
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshTriStrip_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) game_in_file_sqshTriStrip_b(((a0) == 0x102ab8b0u ? 1u : (a0) == 0x102ab8c2u ? 2u : (a0) == 0x102ab8ccu ? 3u : (a0) == 0x102ab8deu ? 4u : (a0) == 0x102ab8fbu ? 5u : (a0) == 0x102ab908u ? 6u : (a0) == 0x102ab914u ? 7u : (a0) == 0x102ab922u ? 8u : (a0) == 0x102ab928u ? 9u : (a0) == 0x102ab92cu ? 10u : (a0) == 0x102ab93eu ? 11u : (a0) == 0x102ab954u ? 12u : (a0) == 0x102ab964u ? 13u : (a0) == 0x102ab96du ? 14u : (a0) == 0x102ab97cu ? 15u : (a0) == 0x102ab996u ? 16u : (a0) == 0x102ab9abu ? 17u : (a0) == 0x102ab9adu ? 18u : (a0) == 0x102ab9c2u ? 19u : (a0) == 0x102ab9c8u ? 20u : (a0) == 0x102ab9dau ? 21u : (a0) == 0x102ab9e9u ? 22u : (a0) == 0x102aba03u ? 23u : (a0) == 0x102aba16u ? 24u : (a0) == 0x102aba1eu ? 25u : (a0) == 0x102aba26u ? 26u : (a0) == 0x102aba49u ? 27u : (a0) == 0x102aba4fu ? 28u : (a0) == 0x102aba5au ? 29u : (a0) == 0x102aba62u ? 30u : (a0) == 0x102aba7du ? 31u : (a0) == 0x102aba80u ? 32u : (a0) == 0x102aba87u ? 33u : (a0) == 0x102aba8cu ? 34u : (a0) == 0x102abaa3u ? 35u : (a0) == 0x102abaacu ? 36u : (a0) == 0x102abab7u ? 37u : (a0) == 0x102abacau ? 38u : (a0) == 0x102abad3u ? 39u : (a0) == 0x102abad8u ? 40u : (a0) == 0x102abaecu ? 41u : (a0) == 0x102abafcu ? 42u : 0u), (struct o_102ab880_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
