/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10302f74 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "D3DX_decompress_onepass_10302f74.h"
#include "D3DX_jzero_far_102f595e.h"
#include "D3DX_start_iMCU_row_10302f25.h"

uintptr_t D3DX_decompress_onepass(uint32_t pnx_entry, void *self, uint32_t *arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10302f74_7 *machine_ebx, struct o_10302f74_8 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_n22870 ***)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10302f74_7 **)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    uint32_t l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_n22870 **l_28;
    struct o_10302f74_7 *l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10001520_v178 *l_18;
    struct o_100013c0_t3 l_14;
    uint32_t l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_4c;
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    struct o_1000d400_0 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t17;
    struct o_10001520_v178 *t18;
    uintptr_t t19;
    struct o_10302f74_v184 *t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_10001520_v178 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10302fa5;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10302fb3;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10302fde;
        case 4:
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10302ff2;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10302ffb;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10303006;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10303011;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10303029;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_1030302e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10303031;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_1030305b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10303066;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10303073;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_1030307d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_1030308a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_103030ac;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_103030af;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_103030cc;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_103030cf;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_103030e5;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_103030e8;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_103030f4;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_103030f7;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_103030fc;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10303108;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10303120;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_1030312b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_1030313b;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10303148;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_4c = l_4c.f_0;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = (uintptr_t)l_24;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10303149;
        default:
            break;
    }
    t1 = ((struct o_10302f74_11 *)arg_0x4)->f_118 - 1u;
    t2 = ((struct o_10302f74_11 *)arg_0x4)->f_184;
    t3 = ((struct o_10302f74_11 *)arg_0x4)->f_134 - 1u;
    eax = ((struct o_10302f74_11 *)arg_0x4)->f_184->f_18;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = (uintptr_t)t2;
    esi = t3;
    edi = (uintptr_t)((struct o_10302f74_11 *)arg_0x4);
    loc_38 = t1;
    loc_24 = (uintptr_t)t2;
    loc_34 = t3;
    loc_c = l_c.f_0;
L_103030fc:;
E_103030fc:;
    if (((int32_t)eax) < ((int32_t)((struct o_10302f74_v189 *)ebx)->f_1c))
    {
        loc_8 = eax;
        goto L_10302fa5;
    }
E_10303108:;
    ((struct o_10302f74_v191 *)edi)->f_88 = (uint32_t)(((struct o_10302f74_v191 *)edi)->f_88 + 1u);
    ((struct o_10302f74_v191 *)edi)->f_80 = (uint32_t)(((struct o_10302f74_v191 *)edi)->f_80 + 1u);
    if (((struct o_10302f74_v191 *)edi)->f_80 >= ((struct o_10302f74_v191 *)edi)->f_118)
    {
    E_1030313b:;
        *out_edx = (uint32_t)edx;
        XI_CALL_AT(-72, (uintptr_t)((struct o_10302f74_v198 *)edi)->f_18c->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10302f74_v198 *)edi));
        t5 = (uint32_t)(*out_edx);
        edx = t5;
        loc_4c = 4u;
    }
    else
    {
        eax = ((struct o_10302f74_v191 *)edi)->f_80;
    E_10303120:;
        *out_edx = (uint32_t)edx;
        D3DX_start_iMCU_row((struct o_10302f25_0 *)((struct o_10302f74_v205 *)edi));
        t4 = (uint32_t)(*out_edx);
        edx = t4;
        loc_4c = 3u;
    }
E_10303148:;
    eax = loc_4c;
L_10303149:;
E_10303149:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)edx;
    return eax;
L_10302fa5:;
E_10302fa5:;
    t6 = ((struct o_10302f74_v189 *)ebx)->f_14;
    t7 = ((struct o_10302f74_v189 *)ebx)->f_14;
    arg_0x4 = t6;
    if ((uint32_t)t7 > (uint32_t)esi)
    {
        ecx = t6;
        goto L_103030f7;
    }
    ecx = t6;
L_10302fb3:;
E_10302fb3:;
    t8 = ((struct o_10302f74_v221 *)edi)->f_13c << 7u;
    t9 = ((struct o_10302f74_v189 *)ebx)->f_20;
    *out_edx = (uint32_t)edx;
    D3DX_jzero_far(t9, t8);
    t10 = (uint32_t)(*out_edx);
    *out_eax = (uintptr_t)(&((struct o_10302f74_v189 *)ebx)->f_20);
    *out_edx = t10;
    t11 = ((struct o_10302f74_v221 *)edi)->f_194;
    t12 = XI_CALL_AT(-80, (uintptr_t)t11->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t11, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10302f74_v221 *)edi), (uintptr_t)(&((struct o_10302f74_v189 *)ebx)->f_20));
    t13 = (*out_ecx);
    t14 = (uint32_t)(*out_edx);
    if (((uint8_t)t12) == 0u)
    {
        edx = t14;
        goto L_1030312b;
    }
    ecx = t13;
    edx = t14;
E_10302fde:;
    if (((int32_t)((struct o_10302f74_v221 *)edi)->f_120) > 0)
    {
    E_10302ff2:;
        eax = 0u;
        loc_1c = 0u;
        loc_10 = 0u;
        loc_28 = (uintptr_t)(&((struct o_10302f74_v221 *)edi)->f_124);
    L_10302ffb:;
    E_10302ffb:;
        if ((*((struct o_n22870 **)loc_28))->f_30 != 0u)
        {
            esi = (uintptr_t)(*((struct o_n22870 **)loc_28));
        E_10303011:;
            t16 = ((struct o_10302f74_v221 *)edi)->f_198->a_4[(int32_t)(((struct o_10005a40_v6916 *)esi)->f_4)];
            if ((uint32_t)arg_0x4 >= (uint32_t)loc_34)
            {
                loc_3c = t16;
            E_1030302e:;
                ecx = ((struct o_102b3360_v310 *)esi)->f_44;
            }
            else
            {
                loc_3c = t16;
            E_10303029:;
                ecx = ((struct o_1013e480_t3 *)esi)->f_34;
            }
        E_10303031:;
            t17 = ((((struct o_10302f74_v252 *)esi)->f_24 * (uint32_t)loc_8) * 4u) + arg2[(int32_t)loc_10];
            if (((int32_t)((struct o_10302f74_v252 *)esi)->f_38) <= 0)
            {
                edx = arg2[(int32_t)loc_10];
                loc_c = 0u;
                goto L_103030cc;
            }
            ebx = ((struct o_10302f74_v252 *)esi)->f_40 * (uint32_t)arg_0x4;
            loc_c = 0u;
            loc_2c = ecx;
            loc_20 = t17;
        L_1030305b:;
        E_1030305b:;
            if (((struct o_10302f74_v221 *)edi)->f_80 < loc_38)
            {
                goto L_10303073;
            }
        E_10303066:;
            if (((int32_t)((uint32_t)loc_8 + loc_c)) >= ((int32_t)((struct o_10302f74_v267 *)esi)->f_48))
            {
                goto L_103030af;
            }
        L_10303073:;
        E_10303073:;
            if (((int32_t)loc_2c) > 0)
            {
                ecx = loc_2c;
                loc_14 = ebx;
            E_1030307d:;
                t18 = (struct o_10001520_v178 *)(((unsigned char *)((struct o_10302f74_v272 *)loc_24) + XI_BY(0x20, 0x28) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)));
                edx = (uintptr_t)((struct o_10302f74_v272 *)loc_24);
                loc_18 = (uintptr_t)t18;
                loc_30 = ecx;
            L_1030308a:;
            E_1030308a:;
                *out_edx = edx;
                XI_CALL_AT(-72, (uintptr_t)loc_3c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 5u, (uintptr_t)((struct o_10302f74_v221 *)edi), (uintptr_t)((struct o_10302f74_v267 *)esi), (uintptr_t)(*((uint32_t *)loc_18)), (uintptr_t)loc_20, (uintptr_t)loc_14);
                t19 = (*out_ecx);
                t20 = (*out_edx);
                t21 = (uint32_t)loc_14 + ((struct o_10302f74_v267 *)esi)->f_24;
                if (loc_30 != 1u)
                {
                    ecx = t19;
                    edx = t20;
                    loc_14 = t21;
                    loc_18 = (uintptr_t)(((uint32_t *)loc_18) + (1));
                    loc_30 = (uint32_t)loc_30 - 1u;
                    goto L_1030308a;
                }
            E_103030ac:;
                eax = loc_1c;
            }
        L_103030af:;
        E_103030af:;
            t22 = loc_20 + (((struct o_10302f74_v267 *)esi)->f_24 * 4u);
            t23 = (uint32_t)eax + (uint32_t)((struct o_10302f74_v267 *)esi)->f_34;
            if (((int32_t)(loc_c + 1u)) < ((int32_t)((struct o_10302f74_v267 *)esi)->f_38))
            {
                eax = t23;
                loc_1c = t23;
                loc_c = loc_c + 1u;
                loc_20 = t22;
                goto L_1030305b;
            }
            eax = t23;
            edx = loc_20;
            loc_1c = t23;
            loc_c = loc_c + 1u;
        L_103030cc:;
        E_103030cc:;
            ebx = (uintptr_t)((struct o_10302f74_v272 *)loc_24);
        }
        else
        {
            esi = (uintptr_t)(*((struct o_n22870 **)loc_28));
        E_10303006:;
            t15 = (uint32_t)eax + ((struct o_10302f74_v312 *)esi)->f_3c;
            eax = t15;
            loc_1c = t15;
        }
    E_103030cf:;
        if (((int32_t)(loc_10 + 1u)) < ((int32_t)((struct o_10302f74_v221 *)edi)->f_120))
        {
            loc_10 = loc_10 + 1u;
            loc_28 = (uint32_t)loc_28 + 4u;
            goto L_10302ffb;
        }
        ecx = loc_10 + 1u;
    E_103030e5:;
        esi = loc_34;
    }
E_103030e8:;
    arg_0x4 = (uint32_t)arg_0x4 + 1u;
    if ((uint32_t)arg_0x4 <= (uint32_t)esi)
    {
        goto L_10302fb3;
    }
E_103030f4:;
    eax = loc_8;
L_103030f7:;
E_103030f7:;
    ((struct o_10302f74_v189 *)ebx)->f_14 = 0u;
    eax = (uint32_t)eax + 1u;
    goto L_103030fc;
L_1030312b:;
E_1030312b:;
    ((struct o_10302f25_v5 *)ebx)->f_18 = loc_8;
    t24 = arg_0x4;
    ((struct o_10302f25_v5 *)ebx)->f_14 = t24;
    eax = 0u;
    goto L_10303149;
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_decompress_onepass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) D3DX_decompress_onepass(((a0) == 0x10302fa5u ? 1u : (a0) == 0x10302fb3u ? 2u : (a0) == 0x10302fdeu ? 3u : (a0) == 0x10302ff2u ? 4u : (a0) == 0x10302ffbu ? 5u : (a0) == 0x10303006u ? 6u : (a0) == 0x10303011u ? 7u : (a0) == 0x10303029u ? 8u : (a0) == 0x1030302eu ? 9u : (a0) == 0x10303031u ? 10u : (a0) == 0x1030305bu ? 11u : (a0) == 0x10303066u ? 12u : (a0) == 0x10303073u ? 13u : (a0) == 0x1030307du ? 14u : (a0) == 0x1030308au ? 15u : (a0) == 0x103030acu ? 16u : (a0) == 0x103030afu ? 17u : (a0) == 0x103030ccu ? 18u : (a0) == 0x103030cfu ? 19u : (a0) == 0x103030e5u ? 20u : (a0) == 0x103030e8u ? 21u : (a0) == 0x103030f4u ? 22u : (a0) == 0x103030f7u ? 23u : (a0) == 0x103030fcu ? 24u : (a0) == 0x10303108u ? 25u : (a0) == 0x10303120u ? 26u : (a0) == 0x1030312bu ? 27u : (a0) == 0x1030313bu ? 28u : (a0) == 0x10303148u ? 29u : (a0) == 0x10303149u ? 30u : 0u), (void *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (struct o_10302f74_7 *)(uintptr_t)(a7), (struct o_10302f74_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
