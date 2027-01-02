/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10307500 */
#define XI_TYPED
#include "D3DX_pass2_fs_dither_10307500.h"
#include "D3DX_fill_inverse_cmap_10307387.h"

uintptr_t D3DX_pass2_fs_dither(uint32_t pnx_entry, struct o_10307500_1 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_ebx, uintptr_t machine_edi, struct o_10024a70_8 *machine_esi, uintptr_t arg_0x10, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_78 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10307500_15 **)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10024a70_8 **)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10004f10_18 **)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_n22891 ***)(uintptr_t)(xi_my + (-80)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t **)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct x_menu_conf1 ***)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct x_menu_conf1 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6162 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_78;
    struct o_100013c0_t3 l_74;
    struct o_10005a40_v6146 l_70;
    struct o_10307500_15 *l_6c;
    struct o_10024a70_8 *l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_10004f10_18 *l_58;
    struct o_10005a40_v6146 l_54;
    struct o_n22891 **l_50;
    struct o_10005a40_v6146 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6146 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    uintptr_t *l_2c;
    struct x_menu_conf1 **l_28;
    uint32_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    struct o_100013c0_t3 l_18;
    struct x_menu_conf1 *l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6162 *l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_50;
    uintptr_t loc_54;
    uintptr_t loc_58;
    uintptr_t loc_5c;
    uintptr_t loc_60;
    uintptr_t loc_64;
    uintptr_t loc_68;
    uintptr_t loc_6c;
    uint32_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    struct o_10005a40_v6162 *t10;
    uint32_t t11;
    struct o_10005a40_v6162 *t12;
    struct x_menu_conf1 *t13;
    struct o_10024a70_8 *t14;
    struct o_10307500_v162 *t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    struct o_n22891 **t2;
    struct o_10067de0_1 *t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t *t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10307500_v105 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_70.f_0;
            loc_6c = (uintptr_t)l_6c;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_44 = l_44.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_18 = l_18.f_0;
            *out_ebp = l_4.f_0;
            *out_esi = l_70.f_0;
            goto E_1030754d;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_ebx = l_74.f_0;
            in_esi = l_70.f_0;
            loc_6c = (uintptr_t)l_6c;
            loc_68 = (uintptr_t)l_68;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58;
            loc_54 = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_74.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_70.f_0;
            goto E_10307562;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_ebx = l_74.f_0;
            in_esi = l_70.f_0;
            loc_6c = (uintptr_t)l_6c;
            loc_68 = (uintptr_t)l_68;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58;
            loc_54 = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_74.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_70.f_0;
            goto E_10307565;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_ebx = l_74.f_0;
            in_esi = l_70.f_0;
            loc_6c = (uintptr_t)l_6c;
            loc_68 = (uintptr_t)l_68;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58;
            loc_54 = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_74.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_70.f_0;
            goto E_10307579;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_ebx = l_74.f_0;
            in_esi = l_70.f_0;
            loc_6c = (uintptr_t)l_6c;
            loc_68 = (uintptr_t)l_68;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58;
            loc_54 = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_74.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_70.f_0;
            goto E_103075a7;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_ebx = l_74.f_0;
            in_esi = l_70.f_0;
            loc_6c = (uintptr_t)l_6c;
            loc_68 = (uintptr_t)l_68;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58;
            loc_54 = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_74.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_70.f_0;
            goto E_103075bc;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_78.f_0;
            in_ebx = l_74.f_0;
            in_esi = l_70.f_0;
            loc_6c = (uintptr_t)l_6c;
            loc_68 = (uintptr_t)l_68;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58;
            loc_54 = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = (uintptr_t)l_28;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_74.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_70.f_0;
            goto E_103075e0;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_ebx = l_74.f_0;
            in_esi = l_70.f_0;
            loc_6c = (uintptr_t)l_6c;
            loc_68 = (uintptr_t)l_68;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58;
            loc_54 = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_74.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_70.f_0;
            goto E_103075e5;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_ebx = l_74.f_0;
            in_esi = l_70.f_0;
            loc_6c = (uintptr_t)l_6c;
            loc_68 = (uintptr_t)l_68;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58;
            loc_54 = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_74.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_70.f_0;
            goto E_103075e8;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_ebx = l_74.f_0;
            in_esi = l_70.f_0;
            loc_6c = (uintptr_t)l_6c;
            loc_68 = (uintptr_t)l_68;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58;
            loc_54 = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_74.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_70.f_0;
            goto E_10307680;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_ebx = l_74.f_0;
            in_esi = l_70.f_0;
            loc_6c = (uintptr_t)l_6c;
            loc_68 = (uintptr_t)l_68;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58;
            loc_54 = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_74.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_70.f_0;
            goto E_1030768f;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_ebx = l_74.f_0;
            in_esi = l_70.f_0;
            loc_6c = (uintptr_t)l_6c;
            loc_68 = (uintptr_t)l_68;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58;
            loc_54 = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_74.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_70.f_0;
            goto E_10307695;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_ebx = l_74.f_0;
            in_esi = l_70.f_0;
            loc_6c = (uintptr_t)l_6c;
            loc_68 = (uintptr_t)l_68;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58;
            loc_54 = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_74.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_70.f_0;
            goto E_1030773f;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_ebx = l_74.f_0;
            in_esi = l_70.f_0;
            loc_6c = (uintptr_t)l_6c;
            loc_68 = (uintptr_t)l_68;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58;
            loc_54 = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_74.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_70.f_0;
            goto E_10307745;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_ebx = l_74.f_0;
            in_esi = l_70.f_0;
            loc_6c = (uintptr_t)l_6c;
            loc_68 = (uintptr_t)l_68;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58;
            loc_54 = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_74.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_70.f_0;
            goto E_10307769;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_70.f_0;
            loc_6c = (uintptr_t)l_6c;
            loc_68 = (uintptr_t)l_68;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58;
            loc_54 = l_54.f_0;
            loc_50 = (uintptr_t)l_50;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_esi = l_70.f_0;
            goto E_1030776b;
        default:
            break;
    }
    t1 = arg1->f_11c;
    t2 = arg1->f_1a4->f_18;
    t3 = arg1->f_1a4->f_28;
    t4 = (uintptr_t)arg1->f_74->f_0;
    t5 = (uintptr_t)arg1->f_74->f_8;
    t6 = arg1->f_1a4;
    t7 = arg1->f_5c;
    t8 = (uintptr_t)arg1->f_74->f_4;
    if (((int32_t)arg_0x10) <= 0)
    {
        eax = arg_0x10;
        edx = t7;
    }
    else
    {
        eax = arg_0x10;
        ecx = (uintptr_t)t6;
        edx = t7;
        loc_18 = t1;
        loc_50 = (uintptr_t)t2;
        loc_2c = (uintptr_t)t3;
        loc_5c = t4;
        loc_64 = t5;
        loc_6c = (uintptr_t)t6;
        loc_44 = t7;
        loc_60 = t8;
    E_1030754d:;
        loc_28 = arg3;
        loc_48 = eax;
        loc_3c = l_3c.f_0;
        loc_24 = l_24;
        loc_20 = l_20;
        loc_1c = l_1c;
    L_10307565:;
    E_10307565:;
        t9 = ((struct o_10307500_v116 *)ecx)->f_24;
        t10 = *(struct o_10005a40_v6162 **)((intptr_t)(int32_t)arg2 + (uintptr_t)((struct x_menu_conf1 **)loc_28) - arg3);
        if (((uint8_t)t9) == 0u)
        {
            eax = (uintptr_t)t10;
            loc_c = (uintptr_t)t10;
            loc_14 = (uintptr_t)(*((struct x_menu_conf1 **)loc_28));
        E_103075a7:;
            t14 = ((struct o_10307500_v116 *)ecx)->f_20;
            ((struct o_10307500_v116 *)ecx)->f_24 = (uint8_t)1u;
            esi = (uintptr_t)t14;
            loc_3c = 1u;
            loc_8 = 3u;
        }
        else
        {
            eax = (uintptr_t)t10;
            esi = (uintptr_t)(*((struct x_menu_conf1 **)loc_28));
        E_10307579:;
            t11 = ((struct o_10307500_v116 *)ecx)->f_24;
            ((struct o_10307500_v116 *)ecx)->f_24 = (uint8_t)0u;
            t12 = (struct o_10005a40_v6162 *)XI_NARROW(((uint32_t)eax + ((uint32_t)edx * 3u)) - 3u);
            t13 = (struct x_menu_conf1 *)XI_NARROW(((uint32_t)edx + (uint32_t)esi) - 1u);
            eax = (uintptr_t)t12;
            esi = (uintptr_t)(((unsigned char *)(((struct o_10307500_v116 *)ecx)->f_20) + 6 + ((int32_t)((uint32_t)edx)) * 6));
            loc_c = (uintptr_t)t12;
            loc_14 = (uintptr_t)t13;
            loc_3c = 0xffffffffu;
            loc_8 = 0xfffffffdu;
        }
    E_103075bc:;
        arg_0x10 = 0u;
        if (loc_44 == 0)
        {
            edx = loc_44;
            loc_24 = 0u;
            loc_20 = 0u;
            loc_1c = 0u;
        }
        else
        {
            edx = loc_44;
        E_103075e0:;
            ebx = 0u;
            edi = 0u;
            loc_24 = 0u;
            loc_20 = 0u;
            loc_1c = 0u;
            loc_38 = 0u;
            loc_34 = 0u;
            loc_30 = 0u;
            loc_40 = edx;
        L_103075e8:;
        E_103075e8:;
            t15 = (struct o_10307500_v162 *)(((unsigned char *)((struct o_10307500_v144 *)esi) + ((int32_t)loc_8) * 2));
            t16 = *(uint8_t *)(loc_18 + (intptr_t)(int32_t)((struct o_10094190_v347 *)eax)->f_1 + ((uintptr_t *)loc_2c)[(int32_t)((uint32_t)(((int32_t)((ebx + ((uint32_t)((int16_t)((struct o_10307500_v144 *)esi)->a_2[(int32_t)loc_8]))) + 8u)) >> 4u))]);
            t17 = *(uint8_t *)(loc_18 + (intptr_t)(int32_t)((struct o_10094190_v347 *)eax)->f_2 + ((uintptr_t *)loc_2c)[(int32_t)((uint32_t)(((int32_t)(((uint32_t)arg_0x10 + ((uint32_t)((int16_t)((struct o_10307500_v144 *)esi)->a_4[(int32_t)loc_8]))) + 8u)) >> 4u))]);
            t18 = *(uint8_t *)(loc_18 + (intptr_t)(int32_t)((struct o_10094190_v347 *)eax)->f_0 + ((uintptr_t *)loc_2c)[(int32_t)((uint32_t)(((int32_t)(((uint32_t)edi + ((uint32_t)((int16_t)t15->f_0))) + 8u)) >> 4u))]);
            arg_0x10 = t17;
            t19 = *(uint16_t *)&(*(uint8_t *)((unsigned char *)(((struct o_n22891 **)loc_50)[(int32_t)((uint32_t)(((int32_t)t18) >> 3u))]) + ((int32_t)((((uint32_t)(((int32_t)t16) >> 2u)) * 0x40u) + (((uint32_t)(((int32_t)t17) >> 3u)) * 2u)))));
            t20 = (struct o_10067de0_1 *)(((unsigned char *)(((struct o_n22891 **)loc_50)[(int32_t)((uint32_t)(((int32_t)t18) >> 3u))]) + ((int32_t)((((uint32_t)(((int32_t)t16) >> 2u)) * 0x40u) + (((uint32_t)(((int32_t)t17) >> 3u)) * 2u)))));
            if (((uint16_t)t19) != 0u)
            {
                eax = (uintptr_t)t20;
                ebx = t16;
                edi = t18;
                loc_68 = (uintptr_t)t15;
            }
            else
            {
                ecx = (uint32_t)(((int32_t)t18) >> 3u);
                edx = (((uint32_t)(((int32_t)t16) >> 2u)) * 0x20u) + ((uint32_t)(((int32_t)t17) >> 3u));
                ebx = t16;
                edi = t18;
                loc_68 = (uintptr_t)t15;
                loc_10 = (uint32_t)(((int32_t)t16) >> 2u);
                loc_54 = (uint32_t)(((int32_t)t17) >> 3u);
                loc_58 = (uintptr_t)t20;
            E_10307680:;
                {
                    l_78.f_0 = in_edi;
                    l_74.f_0 = in_ebx;
                    (XI_AT(-136) D3DX_fill_inverse_cmap(0u, loc_10, (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_esi), (struct o_10004f10_18 *)loc_10, (uint32_t)(*out_ebx), (*out_edi), (*out_esi), (uintptr_t)arg1, ecx, loc_54, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
            E_1030768f:;
                eax = (uintptr_t)((struct o_10004f10_18 *)loc_58);
            }
        E_10307695:;
            t21 = *((uint16_t *)eax);
            ((struct o_101566e0_1 *)loc_14)->a_0[0].f_0 = (uint8_t)((uint8_t)((uint32_t)t21 - 1u));
            t22 = (uint32_t)edi - (*(uint8_t *)(loc_5c + t21 - 1));
            t23 = arg_0x10;
            t24 = *(uint8_t *)(loc_64 + t21 - 1);
            t25 = *(uint8_t *)(loc_60 + t21 - 1);
            arg_0x10 = t22;
            ((struct o_100e0800_v40 *)esi)->f_0 = (uint16_t)((uint16_t)(loc_1c + (t22 * 3u)));
            t26 = loc_30 + (t22 * 5u);
            t27 = (uint32_t)arg_0x10;
            arg_0x10 = ebx - t25;
            ((struct o_100e0800_v40 *)esi)->f_2 = (uint16_t)((uint16_t)(((ebx * 3u) + loc_20) - (t25 * 3u)));
            t28 = ((ebx * 5u) + loc_34) - (t25 * 5u);
            t29 = (uint32_t)arg_0x10;
            arg_0x10 = (uint32_t)t23 - t24;
            ((struct o_100e0800_v40 *)esi)->f_4 = (uint16_t)((uint16_t)((loc_24 + ((uint32_t)t23 * 3u)) - (t24 * 3u)));
            t30 = (loc_38 + ((uint32_t)t23 * 5u)) - (t24 * 5u);
            t31 = ((uint32_t)t23 * 7u) - (t24 * 7u);
            t32 = (uint32_t)arg_0x10;
            arg_0x10 = t31;
            if (loc_40 != 1u)
            {
                ebx = (ebx * 7u) - (t25 * 7u);
                esi = (uintptr_t)((struct o_10024a70_8 *)loc_68);
                edi = t22 * 7u;
                loc_c = loc_8 + (uint32_t)loc_c;
                loc_14 = (uintptr_t)(&((struct o_101566e0_1 *)loc_14)->a_0[(int32_t)((uint32_t)loc_3c)]);
                loc_24 = t30;
                loc_20 = t28;
                loc_1c = t26;
                loc_38 = t32;
                loc_34 = t29;
                loc_30 = t27;
                loc_40 = (uint32_t)loc_40 - 1u;
                goto L_103075e5;
            }
            eax = loc_3c;
            esi = (uintptr_t)((struct o_10024a70_8 *)loc_68);
            loc_24 = t30;
            loc_20 = t28;
            loc_1c = t26;
        E_1030773f:;
            ecx = (uintptr_t)((struct o_10307500_15 *)loc_6c);
            edx = loc_44;
        }
    E_10307745:;
        ((struct o_100e0800_v40 *)esi)->f_0 = (uint16_t)((uint16_t)loc_1c);
        ((struct o_100e0800_v40 *)esi)->f_2 = (uint16_t)((uint16_t)loc_20);
        ((struct o_100e0800_v40 *)esi)->f_4 = (uint16_t)((uint16_t)loc_24);
        if (loc_48 != 1u)
        {
            loc_28 = (uint32_t)loc_28 + 4u;
            loc_48 = (uint32_t)loc_48 - 1u;
            goto L_10307562;
        }
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)loc_24);
    E_10307769:;
    }
E_1030776b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10307562:;
E_10307562:;
    goto L_10307565;
L_103075e5:;
E_103075e5:;
    eax = (uintptr_t)((struct o_10005a40_v6162 *)loc_c);
    goto L_103075e8;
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
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_pass2_fs_dither(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) D3DX_pass2_fs_dither(((a0) == 0x1030754du ? 1u : (a0) == 0x10307562u ? 2u : (a0) == 0x10307565u ? 3u : (a0) == 0x10307579u ? 4u : (a0) == 0x103075a7u ? 5u : (a0) == 0x103075bcu ? 6u : (a0) == 0x103075e0u ? 7u : (a0) == 0x103075e5u ? 8u : (a0) == 0x103075e8u ? 9u : (a0) == 0x10307680u ? 10u : (a0) == 0x1030768fu ? 11u : (a0) == 0x10307695u ? 12u : (a0) == 0x1030773fu ? 13u : (a0) == 0x10307745u ? 14u : (a0) == 0x10307769u ? 15u : (a0) == 0x1030776bu ? 16u : 0u), (struct o_10307500_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (struct o_10024a70_8 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
