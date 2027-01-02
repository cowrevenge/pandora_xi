/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d0ed0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "atrac3_enc_assign_word_lengths_102d0ed0.h"
#include "atrac3_enc_reduce_bits_step_102d1200.h"
#include "atrac3_enc_scale_factor_search_102d13f0.h"
#include "atrac3_enc_sum_doubled_102d0e70.h"

uint32_t atrac3_enc_assign_word_lengths(uint32_t pnx_entry, uint32_t *arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    uint32_t l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    struct o_10003710_v59 *t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    struct o_10003710_v59 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = l_8;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d0f19;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = l_8;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d0f2b;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d0f73;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d0f92;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d0faa;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d0fbe;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d0fde;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d0fe3;
        case 9:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d1023;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d1040;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d1071;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d1073;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d1077;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d1096;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d10a7;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d10e9;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d10f0;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d1106;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d110e;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d1133;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d113d;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d1155;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d116c;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d117d;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d1195;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d1197;
        case 27:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d11ad;
        case 28:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebp = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            *out_ebp = l_24.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_102d11e8;
        default:
            break;
    }
    t1 = g_103cc350 * 2u;
    t2 = arg_0x4 - 0xc8u;
    t3 = *(uint32_t *)(r_10344dc8 + ((int32_t)(((struct o_102d0ed0_14 *)arg_0x10)->f_100)) * 4);
    t4 = (uintptr_t)((struct o_102d0ed0_14 *)arg_0x10);
    t5 = ((struct o_102d0ed0_14 *)arg_0x10)->f_104;
    arg_0x4 = t2;
    if (((int32_t)t5) >= ((int32_t)((uint32_t)(((int32_t)t3) >> 8u))))
    {
        ebx = t4;
        loc_1c = 0x16u;
        loc_8 = t1;
    }
    else
    {
        eax = (uint32_t)(((int32_t)t3) >> 8u);
        ebx = t4;
        esi = t5;
        loc_8 = t1;
    E_102d0f19:;
        ((struct o_10037ac0_v66 *)ebx)->f_104 = (uint32_t)eax;
        t6 = (((uint32_t)eax * 3u) - ((uint32_t)esi * 3u)) + 0x16u;
        loc_1c = t6;
    }
E_102d0f2b:;
    edi = (uintptr_t)(&((struct o_102d0ed0_v208 *)ebx)->p_110);
    eax = 0u;
    ecx = 0x10cu;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_102d0ed0_v208 *)ebx)->f_120 = 5u;
    ((struct o_102d0ed0_v208 *)ebx)->f_338 = 7u;
    ((struct o_102d0ed0_v208 *)ebx)->f_33c = 3u;
    ((struct o_102d0ed0_v208 *)ebx)->f_124 = 3u;
    ((struct o_102d0ed0_v208 *)ebx)->f_108 = 1u;
    ((struct o_102d0ed0_v208 *)ebx)->f_10c = 2u;
    edx = 0u;
L_102d0f73:;
E_102d0f73:;
    t7 = ((struct o_102d0ed0_v221 *)ebx)->f_100;
    arg_0x10 = 0u;
    if (((int32_t)(*(uint32_t *)(r_10344dc8 + ((int32_t)t7) * 4))) <= 0)
    {
        goto L_102d113d;
    }
    loc_4 = (uint32_t)edx;
E_102d0f92:;
    t8 = (uintptr_t)(&((struct o_102d0ed0_v221 *)ebx)->a_540[(int32_t)((uint32_t)edx)]);
    ebp = 0u;
    loc_10 = t8;
    loc_14 = (uintptr_t)(&((struct o_102d0ed0_v221 *)ebx)->p_c80);
L_102d0faa:;
E_102d0faa:;
    if (((*((uint32_t *)loc_14)) * 2u) < loc_8)
    {
        goto L_102d110e;
    }
E_102d0fbe:;
    if (((int32_t)ebp) < 1020)
    {
        eax = ebp;
        ecx = loc_10;
        loc_c = loc_10;
        loc_10 = (uint32_t)loc_10 + 0x18u;
        loc_18 = ((uint32_t)edx) + 1u;
    }
    else
    {
        ecx = loc_10;
        loc_c = loc_10;
        loc_10 = (uint32_t)loc_10 + 0x18u;
        loc_18 = ((uint32_t)edx) + 1u;
    E_102d0fde:;
        eax = 0x3fcu;
    }
E_102d0fe3:;
    ((struct o_100083d0_v160 *)ecx)->f_10 = (uint32_t)eax;
    t9 = (struct o_10003710_v59 *)(((unsigned char *)((struct o_102d0ed0_v221 *)ebx) + XI_BY(0xc80, 0xdf8) + ((int32_t)((uint32_t)eax)) * 4));
    *out_eax = eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t10 = (atrac3_enc_sum_doubled((struct o_10002130_13 *)t9, &pnx_callee_eax), pnx_callee_eax);
    }
    if ((*(uint32_t *)((unsigned char *)((struct o_102d0ed0_v221 *)ebx) + 296 + ((int32_t)((uint32_t)(((int32_t)ebp) >> 6u))) * XI_BY(32, 40) + ((int32_t)(((int32_t)t10) > 30)) * XI_BY(536, 604))) != 7u)
    {
        esi = ((int32_t)t10) > 30;
        edi = ((uint32_t)(((int32_t)ebp) >> 6u)) << 5u;
        ebp = (uint32_t)(((int32_t)ebp) >> 6u);
        goto L_102d1073;
    }
    eax = t10;
    esi = ((int32_t)t10) > 30;
    edi = ((uint32_t)(((int32_t)ebp) >> 6u)) << 5u;
    ebp = (uint32_t)(((int32_t)ebp) >> 6u);
E_102d1023:;
    if ((*(uint32_t *)((uintptr_t)((struct o_102d0ed0_v221 *)ebx) + edi - ((intptr_t)(int32_t)((uint32_t)esi * 0x218u)) + 832)) != 7u)
    {
        esi = 1u - (uint32_t)esi;
        goto L_102d1073;
    }
    esi = 1u - (uint32_t)esi;
E_102d1040:;
    *out_ebx = (uintptr_t)((struct o_102d0ed0_v221 *)ebx);
    *out_eax = eax;
    {
        l_2c.f_0 = in_edi;
        l_28.f_0 = in_esi;
        l_24.f_0 = in_ebp;
        l_20.f_0 = in_ebx;
        l_1c.f_0 = loc_1c;
        l_18 = (uint32_t)(loc_18 - 1u);
        l_14.f_0 = loc_14;
        t11 = atrac3_enc_scale_factor_search((struct o_102d13f0_0 *)((struct o_102d0ed0_v221 *)ebx), in_df, 1u - (uint32_t)esi, ebp, eax);
    }
    if (t11 == 0)
    {
        loc_10 = ((uint32_t)loc_10) - 0x18u;
        loc_18 = loc_18 - 1u;
        goto L_102d1106;
    }
    eax = t11;
    esi = 1u - (uint32_t)esi;
    loc_10 = ((uint32_t)loc_10) - 0x18u;
    loc_18 = loc_18 - 1u;
E_102d1071:;
L_102d1077:;
E_102d1077:;
    if ((*(uint32_t *)((unsigned char *)((struct o_102d0ed0_v221 *)ebx) + 272 + ((int32_t)((uint32_t)esi)) * XI_BY(536, 604) + ((int32_t)((uint32_t)(((int32_t)ebp) >> 2u))) * 4)) != 0u)
    {
        ecx = (uintptr_t)(((unsigned char *)((struct o_102d0ed0_v221 *)ebx) + 272 + ((int32_t)((uint32_t)esi)) * XI_BY(536, 604)));
    }
    else
    {
        ecx = (uintptr_t)(((unsigned char *)((struct o_102d0ed0_v221 *)ebx) + 272 + ((int32_t)((uint32_t)esi)) * XI_BY(536, 604)));
        edx = (uintptr_t)(((unsigned char *)((struct o_102d0ed0_v221 *)ebx) + 272 + ((int32_t)((uint32_t)esi)) * XI_BY(536, 604) + ((int32_t)((uint32_t)(((int32_t)ebp) >> 2u))) * 4));
    E_102d1096:;
        ((struct o_100013c0_t3 *)edx)->f_0 = 1u;
        loc_1c = loc_1c + 0xcu;
    }
E_102d10a7:;
    *(uint32_t *)((unsigned char *)((struct o_102d0ed0_v298 *)ecx) + 28 + ((int32_t)((uint32_t)ebp)) * XI_BY(32, 36) + ((int32_t)(*(uint32_t *)&((struct o_102d0ed0_v298 *)ecx)->a_18[(int32_t)((uint32_t)edi)])) * 4) = (uint32_t)(uintptr_t)((struct o_102d0ed0_v301 *)eax);
    t12 = (*(uint32_t *)&((struct o_102d0ed0_v298 *)ecx)->a_18[(int32_t)((uint32_t)edi)]) + 1u;
    *(uint32_t *)&((struct o_102d0ed0_v298 *)ecx)->a_18[(int32_t)((uint32_t)edi)] = t12;
    t13 = ((struct o_102d0ed0_v298 *)ecx)->f_10;
    t14 = (struct o_10003710_v59 *)(((unsigned char *)((struct o_102d0ed0_v221 *)ebx) + XI_BY(0xc80, 0xdf8) + ((int32_t)((uint32_t)((struct o_102d0ed0_v301 *)eax)->f_10)) * 4));
    *out_edx = ((struct o_102d0ed0_v301 *)eax)->f_10;
    t15 = (uint32_t)((struct o_102d0ed0_v301 *)eax)->f_10;
    {
        l_2c.f_0 = in_edi;
        l_28.f_0 = in_esi;
        l_24.f_0 = in_ebp;
        l_20.f_0 = in_ebx;
        l_1c.f_0 = loc_1c;
        l_18 = loc_18;
        l_14.f_0 = loc_14;
        l_10.f_0 = (uint32_t)loc_10;
        (XI_AT(-64) atrac3_enc_reduce_bits_step((uintptr_t)t14, (uintptr_t)((struct o_102d0ed0_v301 *)eax), t13, 4u, pnx_callee_st, &pnx_callee_top, 0x27fu));
    }
    t16 = (uint32_t)(*out_edx);
    t17 = (((uint32_t)esi * 8u) + loc_1c) + 0x1cu;
    if (((int32_t)((((uint32_t)esi * 8u) + loc_1c) + 0x1cu)) > ((int32_t)arg_0x4))
    {
        edx = t16;
        loc_1c = t17;
        goto L_102d113d;
    }
    edx = t16;
    loc_1c = t17;
E_102d10e9:;
    if (((int32_t)loc_18) >= 64)
    {
        goto L_102d113d;
    }
E_102d10f0:;
    t18 = (uint32_t)arg_0x10 + 3u;
    arg_0x10 = t18;
    loc_14 = (uint32_t)loc_14 + 0xcu;
L_102d1106:;
E_102d1106:;
    edx = loc_18;
    ebp = arg_0x10;
L_102d110e:;
E_102d110e:;
    t19 = *(uint32_t *)(r_10344dc8 + ((int32_t)(((struct o_102d0ed0_v221 *)ebx)->f_100)) * 4);
    arg_0x10 = (uint32_t)ebp + 1u;
    if (((int32_t)((uint32_t)ebp + 1u)) < ((int32_t)t19))
    {
        ebp = (uint32_t)ebp + 1u;
        loc_14 = (uint32_t)loc_14 + 4u;
        goto L_102d0faa;
    }
E_102d1133:;
    if (((uint32_t)loc_4) != ((uint32_t)edx))
    {
        goto L_102d0f73;
    }
L_102d113d:;
E_102d113d:;
    t20 = ((struct o_1013b280_v1408 *)ebx)->f_100;
    arg_0x10 = 0u;
    arg_0x4 = 0u;
    if (((int32_t)t20) > 0)
    {
    E_102d1155:;
        t21 = (uint32_t)(((uintptr_t)(g_10344dcc) - ebx) / XI_BY(1, 8) * XI_BY(1, 4));
        t22 = arg_0x8 - (uint32_t)ebx;
        arg_0x8 = t22;
        eax = t22;
        ebp = ebx;
        loc_4 = t21;
    L_102d116c:;
    E_102d116c:;
        ecx = arg_0x10;
        esi = 0u;
        edi = (uintptr_t)(((unsigned char *)((struct o_1013b280_v1408 *)ebx) + 3200 + ((int32_t)((uint32_t)arg_0x10)) * 16));
    L_102d117d:;
    E_102d117d:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t23 = (atrac3_enc_sum_doubled((struct o_10002130_13 *)((struct o_10003710_v59 *)edi), &pnx_callee_eax), pnx_callee_eax);
        }
        t24 = arg_0x10;
        arg3[(int32_t)((uint32_t)t24)] = (uint32_t)t23;
        if (((int32_t)esi) >= ((int32_t)t23))
        {
            ecx = t24;
        }
        else
        {
            eax = t23;
            ecx = t24;
        E_102d1195:;
            esi = eax;
        }
    E_102d1197:;
        arg_0x10 = (uint32_t)ecx + 1u;
        if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)((uint32_t)(((int32_t)(*(uint32_t *)(ebp + loc_4))) >> 2u))))
        {
            eax = loc_4;
            ecx = (uint32_t)ecx + 1u;
            edx = (uint32_t)(((int32_t)(*(uint32_t *)(ebp + loc_4))) >> 2u);
            edi = (uint32_t)edi + 0x10u;
            goto L_102d117d;
        }
    E_102d11ad:;
        ((struct o_102d0ed0_v383 *)ebp)->f_80 = (uint32_t)esi;
        ((struct o_102d0ed0_v383 *)ebp)->f_0_4 = (uint32_t)(esi != 0);
        *(uint32_t *)&((struct o_102d0ed0_v383 *)ebp)->a_0_1[(int32_t)arg_0x8] = (uint32_t)((uint32_t)esi * 0x155u);
        t25 = arg_0x4 + 1u;
        t26 = arg_0x4;
        t27 = ((struct o_1013b280_v1408 *)ebx)->f_100;
        arg_0x4 = t25;
        if (((int32_t)(t26 + 1u)) < ((int32_t)t27))
        {
            eax = t25;
            edx = (uint32_t)esi * 0x155u;
            ebp = (uintptr_t)(&((struct o_102d0ed0_v383 *)ebp)->a_0_1[4]);
            goto L_102d116c;
        }
    }
E_102d11e8:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return loc_1c;
L_102d1073:;
E_102d1073:;
    eax = loc_c;
    goto L_102d1077;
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_assign_word_lengths(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a11) atrac3_enc_assign_word_lengths(((a0) == 0x102d0f19u ? 1u : (a0) == 0x102d0f2bu ? 2u : (a0) == 0x102d0f73u ? 3u : (a0) == 0x102d0f92u ? 4u : (a0) == 0x102d0faau ? 5u : (a0) == 0x102d0fbeu ? 6u : (a0) == 0x102d0fdeu ? 7u : (a0) == 0x102d0fe3u ? 8u : (a0) == 0x102d1023u ? 9u : (a0) == 0x102d1040u ? 10u : (a0) == 0x102d1071u ? 11u : (a0) == 0x102d1073u ? 12u : (a0) == 0x102d1077u ? 13u : (a0) == 0x102d1096u ? 14u : (a0) == 0x102d10a7u ? 15u : (a0) == 0x102d10e9u ? 16u : (a0) == 0x102d10f0u ? 17u : (a0) == 0x102d1106u ? 18u : (a0) == 0x102d110eu ? 19u : (a0) == 0x102d1133u ? 20u : (a0) == 0x102d113du ? 21u : (a0) == 0x102d1155u ? 22u : (a0) == 0x102d116cu ? 23u : (a0) == 0x102d117du ? 24u : (a0) == 0x102d1195u ? 25u : (a0) == 0x102d1197u ? 26u : (a0) == 0x102d11adu ? 27u : (a0) == 0x102d11e8u ? 28u : 0u), (uint32_t *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
