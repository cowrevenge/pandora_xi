/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10303539 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "D3DX_decompress_smooth_data_10303539.h"
#include "D3DX_jcopy_block_row_102f593c.h"

uintptr_t D3DX_decompress_smooth_data(uint32_t pnx_entry, uint32_t *arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, struct o_10303539_8 *machine_edi, struct o_10303539_9 *machine_esi, uintptr_t arg_0x4, uint32_t arg_0x7, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(uint16_t *)(uintptr_t)(xi_my + (-264)))
#define l_fc (*(uint16_t *)(uintptr_t)(xi_my + (-252)))
#define l_fa (*(uint16_t *)(uintptr_t)(xi_my + (-250)))
#define l_ec (*(uint16_t *)(uintptr_t)(xi_my + (-236)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(uint32_t *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(uint32_t *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_102f593c_0 **)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(uint32_t *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(uintptr_t *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(uint32_t *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10303539_v588 **)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10303539_v588 **)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(uint32_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(uint32_t *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(uint32_t *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(uint32_t *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uint32_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uint32_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10303539_v588 **)(uintptr_t)(xi_my + (-16)))
#define l_9 (*(uint8_t *)(uintptr_t)(xi_my + (-9)))
#define l_8 (*(struct o_n22872 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_10005a40_v6732 l_124;
    struct o_10005a40_v6732 l_120;
    struct o_100013c0_t3 l_11c;
    struct o_10005a40_v6732 l_118;
    struct o_100013c0_t3 l_114;
    struct o_100013c0_t3 l_110;
    struct x_XiDateTime l_10c;
    uint16_t l_108;
    uint16_t l_fc;
    uint16_t l_fa;
    uint16_t l_ec;
    struct o_100013c0_t3 l_8c;
    uint32_t l_88;
    struct o_100013c0_t3 l_84;
    uint32_t l_80;
    struct o_102f593c_0 *l_7c;
    uint32_t l_78;
    uintptr_t l_74;
    uint32_t l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_10303539_v588 *l_64;
    struct o_100013c0_t3 l_60;
    struct o_10303539_v588 *l_5c;
    uint32_t l_58;
    uint32_t l_54;
    uint32_t l_50;
    uint32_t l_4c;
    uint32_t l_48;
    uint32_t l_44;
    uint32_t l_40;
    uint32_t l_3c;
    uint32_t l_38;
    uint32_t l_34;
    uint32_t l_30;
    uint32_t l_2c;
    uint32_t l_28;
    uintptr_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10303539_v588 *l_10;
    uint8_t l_9;
    struct o_n22872 *l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uint32_t loc_110;
    uint32_t loc_114;
    uintptr_t loc_118;
    uintptr_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uintptr_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uintptr_t loc_5c;
    uint32_t loc_60;
    uintptr_t loc_64;
    uint32_t loc_68;
    uint32_t loc_6c;
    uint32_t loc_70;
    uintptr_t loc_74;
    uint32_t loc_78;
    uintptr_t loc_7c;
    uintptr_t loc_8;
    uint32_t loc_80;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_8c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_102f593c_0 *t12;
    uintptr_t t13;
    struct o_102930c0_24 *t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    struct o_10303539_16 *t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    struct o_10303539_v588 *t60;
    struct o_10303539_v588 *t61;
    struct o_10303539_v588 *t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uintptr_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    struct o_10005a40_v6463 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_114.f_0;
            in_ebx = l_110.f_0;
            loc_88 = l_88;
            loc_74 = l_74;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_114.f_0;
            goto E_10303560;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_114.f_0;
            in_ebx = l_110.f_0;
            loc_88 = l_88;
            loc_74 = l_74;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_114.f_0;
            goto E_1030356c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_114.f_0;
            in_ebx = l_110.f_0;
            loc_88 = l_88;
            loc_74 = l_74;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_114.f_0;
            goto E_10303577;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_114.f_0;
            in_ebx = l_110.f_0;
            loc_88 = l_88;
            loc_74 = l_74;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_114.f_0;
            goto E_10303590;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_114.f_0;
            in_ebx = l_110.f_0;
            loc_88 = l_88;
            loc_74 = l_74;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_114.f_0;
            goto E_10303598;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_114.f_0;
            in_ebx = l_110.f_0;
            loc_88 = l_88;
            loc_74 = l_74;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_114.f_0;
            goto E_103035a3;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_esi = l_118.f_0;
            in_edi = l_114.f_0;
            in_ebx = l_110.f_0;
            loc_88 = l_88;
            loc_74 = l_74;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_110.f_0;
            *out_edi = l_114.f_0;
            *out_esi = l_118.f_0;
            goto E_103035b6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_8c = l_8c.f_0;
            loc_88 = l_88;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = (uintptr_t)l_7c;
            loc_74 = l_74;
            loc_70 = l_70;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = (uintptr_t)l_64;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58;
            loc_54 = l_54;
            loc_50 = l_50;
            loc_4c = l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_10 = (uintptr_t)l_10;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_103035cd;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_8c = l_8c.f_0;
            loc_88 = l_88;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = (uintptr_t)l_7c;
            loc_74 = l_74;
            loc_70 = l_70;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = (uintptr_t)l_64;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58;
            loc_54 = l_54;
            loc_50 = l_50;
            loc_4c = l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_10 = (uintptr_t)l_10;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_103035d7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_8c = l_8c.f_0;
            loc_88 = l_88;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = (uintptr_t)l_7c;
            loc_74 = l_74;
            loc_70 = l_70;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = (uintptr_t)l_64;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58;
            loc_54 = l_54;
            loc_50 = l_50;
            loc_4c = l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_10 = (uintptr_t)l_10;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_103035e5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_103035f2;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_8c = l_8c.f_0;
            loc_88 = l_88;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = (uintptr_t)l_7c;
            loc_74 = l_74;
            loc_70 = l_70;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = (uintptr_t)l_64;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58;
            loc_54 = l_54;
            loc_50 = l_50;
            loc_4c = l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_10 = (uintptr_t)l_10;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_103035f9;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_8c = l_8c.f_0;
            loc_88 = l_88;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = (uintptr_t)l_7c;
            loc_74 = l_74;
            loc_70 = l_70;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = (uintptr_t)l_64;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58;
            loc_54 = l_54;
            loc_50 = l_50;
            loc_4c = l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_10303607;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_8c = l_8c.f_0;
            loc_88 = l_88;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = (uintptr_t)l_7c;
            loc_74 = l_74;
            loc_70 = l_70;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = (uintptr_t)l_64;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58;
            loc_54 = l_54;
            loc_50 = l_50;
            loc_4c = l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_1030360a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_8c = l_8c.f_0;
            loc_88 = l_88;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = (uintptr_t)l_7c;
            loc_74 = l_74;
            loc_70 = l_70;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = (uintptr_t)l_64;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58;
            loc_54 = l_54;
            loc_50 = l_50;
            loc_4c = l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_10303611;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_8c = l_8c.f_0;
            loc_88 = l_88;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = (uintptr_t)l_7c;
            loc_74 = l_74;
            loc_70 = l_70;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = (uintptr_t)l_64;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58;
            loc_54 = l_54;
            loc_50 = l_50;
            loc_4c = l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_10303617;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_8c = l_8c.f_0;
            loc_88 = l_88;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = (uintptr_t)l_7c;
            loc_74 = l_74;
            loc_70 = l_70;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = (uintptr_t)l_64;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58;
            loc_54 = l_54;
            loc_50 = l_50;
            loc_4c = l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_14 = l_14.f_0;
            loc_10 = (uintptr_t)l_10;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_1030363a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10303650;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8c = l_8c.f_0;
            loc_7c = (uintptr_t)l_7c;
            loc_68 = l_68.f_0;
            loc_50 = l_50;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_38 = l_38;
            loc_30 = l_30;
            loc_20 = l_20;
            loc_8 = (uintptr_t)l_8;
            goto E_103036b8;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8c = l_8c.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = (uintptr_t)l_7c;
            loc_68 = l_68.f_0;
            loc_64 = (uintptr_t)l_64;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58;
            loc_50 = l_50;
            loc_4c = l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_10 = (uintptr_t)l_10;
            loc_8 = (uintptr_t)l_8;
            goto E_103036bd;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8c = l_8c.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = (uintptr_t)l_7c;
            loc_68 = l_68.f_0;
            loc_64 = (uintptr_t)l_64;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58;
            loc_50 = l_50;
            loc_4c = l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_10 = (uintptr_t)l_10;
            loc_8 = (uintptr_t)l_8;
            goto E_103036d1;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8c = l_8c.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = (uintptr_t)l_7c;
            loc_68 = l_68.f_0;
            loc_64 = (uintptr_t)l_64;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58;
            loc_50 = l_50;
            loc_4c = l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_10 = (uintptr_t)l_10;
            loc_8 = (uintptr_t)l_8;
            goto E_103036d5;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8c = l_8c.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = (uintptr_t)l_7c;
            loc_68 = l_68.f_0;
            loc_64 = (uintptr_t)l_64;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58;
            loc_50 = l_50;
            loc_4c = l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_10 = (uintptr_t)l_10;
            loc_8 = (uintptr_t)l_8;
            goto E_103036d8;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8c = l_8c.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = (uintptr_t)l_7c;
            loc_68 = l_68.f_0;
            loc_64 = (uintptr_t)l_64;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58;
            loc_50 = l_50;
            loc_4c = l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_10 = (uintptr_t)l_10;
            loc_8 = (uintptr_t)l_8;
            goto E_103036de;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8c = l_8c.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = (uintptr_t)l_7c;
            loc_68 = l_68.f_0;
            loc_64 = (uintptr_t)l_64;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58;
            loc_50 = l_50;
            loc_4c = l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_10 = (uintptr_t)l_10;
            loc_8 = (uintptr_t)l_8;
            goto E_103036ea;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8c = l_8c.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = (uintptr_t)l_7c;
            loc_68 = l_68.f_0;
            loc_64 = (uintptr_t)l_64;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58;
            loc_50 = l_50;
            loc_4c = l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_10 = (uintptr_t)l_10;
            loc_8 = (uintptr_t)l_8;
            goto E_103036ed;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_8c = l_8c.f_0;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = (uintptr_t)l_7c;
            loc_78 = l_78;
            loc_68 = l_68.f_0;
            loc_64 = (uintptr_t)l_64;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58;
            loc_50 = l_50;
            loc_4c = l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_10 = (uintptr_t)l_10;
            loc_8 = (uintptr_t)l_8;
            goto E_10303734;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10303750;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_1030376f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_10303778;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_10303782;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_1030379f;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_103037ae;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_103037b7;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_103037bc;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_103037cb;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_103037d4;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_103037d7;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_103037d9;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_103037e0;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_103037ea;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_103037f4;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_10303811;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_1030381a;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_10303823;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_10303828;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_10303831;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_1030383a;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_1030383d;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_1030383f;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_1030384b;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_10303854;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_1030385b;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_10303880;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_1030388f;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_10303898;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_1030389d;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_103038ac;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_103038b5;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_103038b8;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_103038ba;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_103038be;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_103038c7;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_103038d1;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_103038f3;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_10303902;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_1030390b;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_10303910;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_1030391f;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_10303928;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_1030392b;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_1030392d;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_10303934;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_1030393d;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_10303947;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_1030396c;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_1030397b;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_10303984;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_10303989;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_10303998;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_103039a1;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_103039a4;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_103039a6;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_18 = l_18;
            goto E_103039ad;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_64 = (uintptr_t)l_64;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58;
            loc_4c = l_4c;
            loc_34 = l_34;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_10 = (uintptr_t)l_10;
            goto E_10303a04;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_8c = l_8c.f_0;
            loc_88 = l_88;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = (uintptr_t)l_7c;
            loc_74 = l_74;
            loc_70 = l_70;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = (uintptr_t)l_64;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58;
            loc_54 = l_54;
            loc_50 = l_50;
            loc_4c = l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_10 = (uintptr_t)l_10;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_10303a1f;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_8c = l_8c.f_0;
            loc_88 = l_88;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = (uintptr_t)l_7c;
            loc_74 = l_74;
            loc_70 = l_70;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = (uintptr_t)l_64;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58;
            loc_54 = l_54;
            loc_50 = l_50;
            loc_4c = l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_10 = (uintptr_t)l_10;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_10303a39;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_118 = l_118.f_0;
            loc_114 = l_114.f_0;
            loc_110 = l_110.f_0;
            loc_8c = l_8c.f_0;
            loc_88 = l_88;
            loc_84 = l_84.f_0;
            loc_80 = l_80;
            loc_7c = (uintptr_t)l_7c;
            loc_74 = l_74;
            loc_70 = l_70;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            loc_64 = (uintptr_t)l_64;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c;
            loc_58 = l_58;
            loc_54 = l_54;
            loc_50 = l_50;
            loc_4c = l_4c;
            loc_48 = l_48;
            loc_44 = l_44;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_2c = l_2c;
            loc_28 = l_28;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c;
            loc_10 = (uintptr_t)l_10;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_10303a4f;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_110.f_0 = in_ebx;
    l_114.f_0 = in_edi;
    t1 = ((struct o_10303539_11 *)arg_0x4)->f_184;
    l_74 = t1;
    t2 = ((struct o_10303539_11 *)arg_0x4)->f_118 - 1u;
    l_88 = t2;
    edx = in_edx;
    edi = (uintptr_t)((struct o_10303539_11 *)arg_0x4);
    loc_74 = t1;
    loc_88 = t2;
L_10303598:;
E_10303598:;
    if (((int32_t)((struct o_10303539_v476 *)edi)->f_7c) <= ((int32_t)((struct o_10303539_v476 *)edi)->f_84))
    {
        goto L_10303560;
    }
L_103035a3:;
E_103035a3:;
    l_118.f_0 = in_esi;
    l_54 = 0u;
    if (((int32_t)((struct o_10303539_v479 *)edi)->f_20) <= 0)
    {
        loc_4 = in_ebp;
        loc_110 = in_ebx;
        loc_114 = in_edi;
        loc_118 = in_esi;
    }
    else
    {
        esi = (uintptr_t)((struct o_10303539_v479 *)edi)->f_c4;
    E_103035b6:;
        l_70 = 0u;
        l_6c.f_0 = 0xffffffb8u;
        l_6c.f_0 = (uint32_t)(0xffffffb8u - (uint32_t)loc_74);
        l_24 = (uint32_t)((uint32_t)loc_74 + 0x48u);
        loc_4 = in_ebp;
        loc_110 = in_ebx;
        loc_114 = in_edi;
        loc_118 = in_esi;
        loc_54 = 0u;
        loc_70 = 0u;
        loc_6c = 0xffffffb8u - (uint32_t)loc_74;
        loc_24 = (uint32_t)loc_74 + 0x48u;
        loc_1c = l_1c;
        loc_60 = l_60.f_0;
        loc_4c = l_4c;
    L_103035cd:;
    E_103035cd:;
        if (((struct o_103032f0_v175 *)esi)->f_30 != 0u)
        {
        E_103035d7:;
            if (((struct o_10303539_v494 *)edi)->f_88 >= loc_88)
            {
                ecx = ((struct o_102efd54_1 *)esi)->f_c;
                ebx = ((struct o_10303539_v494 *)edi)->f_88;
            E_103035f9:;
                t5 = xi_divu(((struct o_10303539_v498 *)esi)->f_20, (uint32_t)ecx);
                t6 = xi_modu(((struct o_10303539_v498 *)esi)->f_20, (uint32_t)ecx);
                l_14.f_0 = t6;
                if (t6 != 0)
                {
                    edx = t6;
                    loc_14 = t6;
                }
                else
                {
                    edx = t6;
                E_10303607:;
                    l_14.f_0 = ecx;
                    loc_14 = ecx;
                }
            E_1030360a:;
                l_9 = (uint8_t)1u;
                eax = loc_14;
            }
            else
            {
                ecx = ((struct o_102efd54_1 *)esi)->f_c;
                ebx = ((struct o_10303539_v494 *)edi)->f_88;
            E_103035e5:;
                l_14.f_0 = ecx;
                l_9 = (uint8_t)0u;
                eax = (uint32_t)ecx * 2u;
                loc_14 = ecx;
            }
        E_10303611:;
            l_11c.f_0 = 0u;
            if (ebx == 0u)
            {
            E_1030363a:;
                l_120.f_0 = eax;
                l_124.f_0 = 0u;
                l_128.f_0 = ((struct o_10004ed0_0 *)loc_24)->f_0;
                l_12c.f_0 = (uintptr_t)((struct o_10303539_v494 *)edi);
                *out_eax = (uintptr_t)((struct o_10004ed0_0 *)loc_24);
                *out_edx = edx;
                t12 = (struct o_102f593c_0 *)XI_CALL_AT(-300, (uintptr_t)((struct o_10303539_v494 *)edi)->f_4->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10303539_v494 *)edi)->f_4, (uintptr_t)0u, 0u);
                t13 = (*out_edx);
                arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)1u)) << 24);
                eax = (uintptr_t)t12;
                edx = t13;
            }
            else
            {
            E_10303617:;
                l_120.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)ecx);
                t7 = (ebx - 1u) * (uint32_t)ecx;
                l_124.f_0 = t7;
                l_128.f_0 = ((struct o_10004ed0_0 *)loc_24)->f_0;
                l_12c.f_0 = (uintptr_t)((struct o_10303539_v494 *)edi);
                *out_eax = (uintptr_t)((struct o_10004ed0_0 *)loc_24);
                *out_edx = (uintptr_t)((struct o_10303539_v494 *)edi)->f_4;
                t8 = ((struct o_10303539_v494 *)edi)->f_4;
                t9 = XI_CALL_AT(-300, (uintptr_t)t8->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
                t10 = (*out_edx);
                t11 = ((struct o_102efd54_1 *)esi)->f_c;
                arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)0u)) << 24);
                eax = ((uint32_t)t11 * 4u) + (uint32_t)t9;
                edx = t10;
            }
        E_10303650:;
            l_7c = ((struct o_102f593c_0 *)eax);
            l_1c = 0u;
            t14 = (struct o_102930c0_24 *)XI_NARROW(l_70 + ((struct o_1002c990_v205 *)l_74)->f_70);
            l_8 = (struct o_n22872 *)t14;
            t15 = ((struct o_10303539_v547 *)esi)->f_4c->f_0;
            l_20 = t15;
            t16 = ((struct o_10303539_v547 *)esi)->f_4c->f_2;
            l_44 = t16;
            t17 = ((struct o_10303539_v547 *)esi)->f_4c->f_10;
            l_30 = t17;
            t18 = ((struct o_10303539_v547 *)esi)->f_4c->f_20;
            l_50 = t18;
            t19 = ((struct o_10303539_v547 *)esi)->f_4c->f_4;
            l_48 = t19;
            t20 = ((struct o_10303539_v547 *)esi)->f_4c->f_12;
            l_38 = t20;
            t21 = *(uint32_t *)&((struct o_n23434 *)l_24)->a_4[(int32_t)(((struct o_10303539_v494 *)edi)->f_198 + l_6c.f_0)];
            l_8c.f_0 = t21;
            t22 = arg2[(int32_t)l_54];
            l_68.f_0 = t22;
            if (((int32_t)l_14.f_0) <= 0)
            {
                loc_4 = l_4.f_0;
                loc_110 = l_110.f_0;
                loc_114 = l_114.f_0;
                loc_74 = l_74;
                loc_88 = l_88;
                loc_118 = l_118.f_0;
                loc_54 = l_54;
                loc_70 = l_70;
                loc_6c = l_6c.f_0;
                loc_24 = l_24;
                loc_1c = 0u;
                loc_60 = l_60.f_0;
                loc_4c = l_4c;
            }
            else
            {
                loc_7c = (uintptr_t)((struct o_102f593c_0 *)eax);
                loc_8 = (uintptr_t)t14;
                loc_20 = t15;
                loc_44 = t16;
                loc_30 = t17;
                loc_50 = t18;
                loc_48 = t19;
                loc_38 = t20;
                loc_8c = t21;
                loc_68 = t22;
            E_103036b8:;
                loc_1c = 0u;
                loc_60 = l_60.f_0;
                loc_4c = l_4c;
            L_103036bd:;
            E_103036bd:;
                t23 = *(struct o_10303539_16 **)((unsigned char *)((struct o_10303539_v574 *)loc_7c) + ((int32_t)loc_1c) * XI_BY(4, 8));
                l_10 = (struct o_10303539_v588 *)t23;
                if (((uint8_t)((uint32_t)arg_0x4 >> 24)) == 0u)
                {
                    edx = (uintptr_t)(((unsigned char *)((struct o_10303539_v574 *)loc_7c) + ((int32_t)loc_1c) * XI_BY(4, 8)));
                    loc_10 = (uintptr_t)t23;
                    goto L_103036d5;
                }
                eax = loc_1c;
                ecx = (uintptr_t)t23;
                edx = (uintptr_t)(((unsigned char *)((struct o_10303539_v574 *)loc_7c) + ((int32_t)loc_1c) * XI_BY(4, 8)));
                loc_10 = (uintptr_t)t23;
            E_103036d1:;
                if (eax == 0)
                {
                    goto L_103036d8;
                }
            L_103036d5:;
            E_103036d5:;
                ecx = (uintptr_t)((struct o_10303539_13 **)edx)[-1];
            L_103036d8:;
            E_103036d8:;
                if (l_9 == 0u)
                {
                    goto L_103036ea;
                }
            E_103036de:;
                if (loc_1c == ((uint32_t)l_14.f_0 - 1u))
                {
                    eax = (uintptr_t)((struct o_10303539_v588 *)loc_10);
                    goto L_103036ed;
                }
            L_103036ea:;
            E_103036ea:;
                eax = (uintptr_t)((struct o_10303539_v589 *)edx)->a_0[1];
            L_103036ed:;
            E_103036ed:;
                l_60.f_0 = 0u;
                l_4c = 0u;
                l_40 = (uint32_t)((uint32_t)((int16_t)((struct o_10303539_v590 *)ecx)->f_0_2));
                l_2c = (uint32_t)((uint32_t)((int16_t)((struct o_10303539_v590 *)ecx)->f_0_2));
                l_84.f_0 = (uint32_t)((uint32_t)((int16_t)((struct o_10303539_v590 *)ecx)->f_0_2));
                l_18 = (uint32_t)((uint32_t)((int16_t)((struct o_10303539_v593 *)loc_10)->f_0_2));
                l_34 = (uint32_t)((uint32_t)((int16_t)((struct o_10303539_v593 *)loc_10)->f_0_2));
                l_58 = (uint32_t)((uint32_t)((int16_t)((struct o_10303539_v593 *)loc_10)->f_0_2));
                l_3c = (uint32_t)((uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)((struct o_10303539_v588 *)eax)))));
                l_28 = (uint32_t)((uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)((struct o_10303539_v588 *)eax)))));
                l_80 = (uint32_t)((uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)((struct o_10303539_v588 *)eax)))));
                t24 = ((struct o_10303539_v599 *)esi)->f_1c - 1u;
                l_78 = t24;
                l_5c = (struct o_10303539_v588 *)(((unsigned char *)((struct o_10303539_v588 *)eax) + XI_BY(0x80, 0x100)));
                l_64 = (struct o_10303539_v588 *)(&((struct o_10303539_v590 *)ecx)->a_4[31]);
                edx = t24;
                loc_60 = 0u;
                loc_4c = 0u;
                loc_40 = (uint32_t)((int16_t)((struct o_10303539_v590 *)ecx)->f_0_2);
                loc_2c = (uint32_t)((int16_t)((struct o_10303539_v590 *)ecx)->f_0_2);
                loc_84 = (uint32_t)((int16_t)((struct o_10303539_v590 *)ecx)->f_0_2);
                loc_18 = (uint32_t)((int16_t)((struct o_10303539_v593 *)loc_10)->f_0_2);
                loc_34 = (uint32_t)((int16_t)((struct o_10303539_v593 *)loc_10)->f_0_2);
                loc_58 = (uint32_t)((int16_t)((struct o_10303539_v593 *)loc_10)->f_0_2);
                loc_3c = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)((struct o_10303539_v588 *)eax))));
                loc_28 = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)((struct o_10303539_v588 *)eax))));
                loc_80 = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)((struct o_10303539_v588 *)eax))));
                loc_78 = t24;
                loc_5c = (uintptr_t)(((unsigned char *)((struct o_10303539_v588 *)eax) + XI_BY(0x80, 0x100)));
                loc_64 = (uintptr_t)(&((struct o_10303539_v590 *)ecx)->a_4[31]);
                ecx = (uintptr_t)(&((struct o_10303539_v590 *)ecx)->a_4[31]);
            L_10303734:;
            E_10303734:;
                l_11c.f_0 = 1u;
                l_120.f_0 = (uintptr_t)(&l_10c);
                l_124.f_0 = (uintptr_t)((struct o_102f593c_0 *)loc_10);
                *out_edx = edx;
                (D3DX_jcopy_block_row(((struct o_102f593c_0 *)loc_10), &l_10c, 1u, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
                t25 = (*out_edx);
                if (l_4c >= l_78)
                {
                    edx = t25;
                    loc_40 = l_40;
                    loc_18 = l_18;
                    loc_3c = l_3c;
                }
                else
                {
                    edx = t25;
                E_10303750:;
                    t26 = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)l_64)));
                    l_40 = t26;
                    t27 = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)l_10 + XI_BY(0x80, 0x100))));
                    l_18 = t27;
                    t28 = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)l_5c)));
                    l_3c = t28;
                    loc_40 = t26;
                    loc_18 = t27;
                    loc_3c = t28;
                }
            E_1030376f:;
                if (l_8->f_4 != 0)
                {
                E_10303778:;
                    if ((*((uint16_t *)((unsigned char *)&l_10c.tick_count + 2))) == 0u)
                    {
                    E_10303782:;
                        t29 = l_44;
                        if (((int32_t)(((l_58 - loc_18) * l_20) * 0x24u)) < 0)
                        {
                            eax = t29 << 7u;
                            ecx = t29 << 8u;
                            edx = ((l_58 - loc_18) * l_20) * 0x24u;
                        E_103037bc:;
                            t32 = xi_divs((uint32_t)eax - (uint32_t)edx, (uint32_t)ecx);
                            t33 = xi_mods((uint32_t)eax - (uint32_t)edx, (uint32_t)ecx);
                            if (((int32_t)l_8->f_4) <= 0)
                            {
                                eax = t32;
                                edx = t33;
                            }
                            else
                            {
                                eax = t32;
                                ecx = l_8->f_4;
                            E_103037cb:;
                                if (((int32_t)eax) < ((int32_t)(1u << ((uint32_t)ecx & 0x1fu))))
                                {
                                    edx = 1u << ((uint32_t)ecx & 0x1fu);
                                }
                                else
                                {
                                    edx = 1u << ((uint32_t)ecx & 0x1fu);
                                E_103037d4:;
                                    eax = (uint32_t)edx - 1u;
                                }
                            }
                        E_103037d7:;
                            eax = -(uint32_t)eax;
                        }
                        else
                        {
                            eax = t29 << 7u;
                            ecx = t29 << 8u;
                            edx = ((l_58 - loc_18) * l_20) * 0x24u;
                        E_1030379f:;
                            t30 = xi_divs((uint32_t)eax + (uint32_t)edx, (uint32_t)ecx);
                            t31 = xi_mods((uint32_t)eax + (uint32_t)edx, (uint32_t)ecx);
                            if (((int32_t)l_8->f_4) <= 0)
                            {
                                eax = t30;
                                edx = t31;
                            }
                            else
                            {
                                eax = t30;
                                ecx = l_8->f_4;
                            E_103037ae:;
                                if (((int32_t)eax) < ((int32_t)(1u << ((uint32_t)ecx & 0x1fu))))
                                {
                                    edx = 1u << ((uint32_t)ecx & 0x1fu);
                                }
                                else
                                {
                                    edx = 1u << ((uint32_t)ecx & 0x1fu);
                                E_103037b7:;
                                    eax = (uint32_t)edx - 1u;
                                }
                            }
                        }
                    E_103037d9:;
                        *((uint16_t *)((unsigned char *)&l_10c.tick_count + 2)) = (uint16_t)((uint16_t)eax);
                    }
                }
            E_103037e0:;
                if (l_8->f_8 == 0)
                {
                    ecx = l_8->f_8;
                }
                else
                {
                    ecx = l_8->f_8;
                E_103037ea:;
                    if (l_fc == 0u)
                    {
                    E_103037f4:;
                        t34 = l_30;
                        if (((int32_t)(((l_2c - l_28) * l_20) * 0x24u)) < 0)
                        {
                            eax = t34 << 7u;
                            edx = ((l_2c - l_28) * l_20) * 0x24u;
                            ebx = t34 << 8u;
                        E_10303828:;
                            t37 = xi_divs((uint32_t)eax - (uint32_t)edx, ebx);
                            t38 = xi_mods((uint32_t)eax - (uint32_t)edx, ebx);
                            if (((int32_t)ecx) <= 0)
                            {
                                eax = t37;
                                edx = t38;
                            }
                            else
                            {
                                eax = t37;
                            E_10303831:;
                                if (((int32_t)eax) < ((int32_t)(1u << ((uint32_t)ecx & 0x1fu))))
                                {
                                    edx = 1u << ((uint32_t)ecx & 0x1fu);
                                }
                                else
                                {
                                    edx = 1u << ((uint32_t)ecx & 0x1fu);
                                E_1030383a:;
                                    eax = (uint32_t)edx - 1u;
                                }
                            }
                        E_1030383d:;
                            eax = -(uint32_t)eax;
                        }
                        else
                        {
                            eax = t34 << 7u;
                            edx = ((l_2c - l_28) * l_20) * 0x24u;
                            ebx = t34 << 8u;
                        E_10303811:;
                            t35 = xi_divs((uint32_t)eax + (uint32_t)edx, ebx);
                            t36 = xi_mods((uint32_t)eax + (uint32_t)edx, ebx);
                            if (((int32_t)ecx) <= 0)
                            {
                                eax = t35;
                                edx = t36;
                            }
                            else
                            {
                                eax = t35;
                            E_1030381a:;
                                if (((int32_t)eax) < ((int32_t)(1u << ((uint32_t)ecx & 0x1fu))))
                                {
                                    edx = 1u << ((uint32_t)ecx & 0x1fu);
                                }
                                else
                                {
                                    edx = 1u << ((uint32_t)ecx & 0x1fu);
                                E_10303823:;
                                    eax = (uint32_t)edx - 1u;
                                }
                            }
                        }
                    E_1030383f:;
                        l_fc = (uint16_t)((uint16_t)eax);
                    }
                }
            E_1030384b:;
                if (l_8->f_c != 0)
                {
                E_10303854:;
                    if (l_ec == 0u)
                    {
                    E_1030385b:;
                        t39 = l_34 * 2u;
                        t40 = l_50;
                        if (((int32_t)((((l_28 + l_2c) - t39) * l_20) * 9u)) < 0)
                        {
                            eax = t40 << 7u;
                            ecx = t40 << 8u;
                            edx = (((l_28 + l_2c) - t39) * l_20) * 9u;
                        E_1030389d:;
                            t43 = xi_divs((uint32_t)eax - (uint32_t)edx, (uint32_t)ecx);
                            t44 = xi_mods((uint32_t)eax - (uint32_t)edx, (uint32_t)ecx);
                            if (((int32_t)l_8->f_c) <= 0)
                            {
                                eax = t43;
                                ecx = l_8->f_c;
                                edx = t44;
                            }
                            else
                            {
                                eax = t43;
                                ecx = l_8->f_c;
                            E_103038ac:;
                                if (((int32_t)eax) < ((int32_t)(1u << ((uint32_t)ecx & 0x1fu))))
                                {
                                    edx = 1u << ((uint32_t)ecx & 0x1fu);
                                }
                                else
                                {
                                    edx = 1u << ((uint32_t)ecx & 0x1fu);
                                E_103038b5:;
                                    eax = (uint32_t)edx - 1u;
                                }
                            }
                        E_103038b8:;
                            eax = -(uint32_t)eax;
                        }
                        else
                        {
                            eax = t40 << 7u;
                            ecx = t40 << 8u;
                            edx = (((l_28 + l_2c) - t39) * l_20) * 9u;
                        E_10303880:;
                            t41 = xi_divs((uint32_t)eax + (uint32_t)edx, (uint32_t)ecx);
                            t42 = xi_mods((uint32_t)eax + (uint32_t)edx, (uint32_t)ecx);
                            if (((int32_t)l_8->f_c) <= 0)
                            {
                                eax = t41;
                                ecx = l_8->f_c;
                                edx = t42;
                            }
                            else
                            {
                                eax = t41;
                                ecx = l_8->f_c;
                            E_1030388f:;
                                if (((int32_t)eax) < ((int32_t)(1u << ((uint32_t)ecx & 0x1fu))))
                                {
                                    edx = 1u << ((uint32_t)ecx & 0x1fu);
                                }
                                else
                                {
                                    edx = 1u << ((uint32_t)ecx & 0x1fu);
                                E_10303898:;
                                    eax = (uint32_t)edx - 1u;
                                }
                            }
                        }
                    E_103038ba:;
                        l_ec = (uint16_t)((uint16_t)eax);
                    }
                }
            E_103038be:;
                if (l_8->f_10 != 0)
                {
                E_103038c7:;
                    if (l_fa == 0u)
                    {
                    E_103038d1:;
                        t45 = l_38;
                        if (((int32_t)(((((loc_3c + l_84.f_0) - loc_40) - l_80) * l_20) * 5u)) < 0)
                        {
                            eax = t45 << 7u;
                            ecx = t45 << 8u;
                            edx = ((((loc_3c + l_84.f_0) - loc_40) - l_80) * l_20) * 5u;
                        E_10303910:;
                            t48 = xi_divs((uint32_t)eax - (uint32_t)edx, (uint32_t)ecx);
                            t49 = xi_mods((uint32_t)eax - (uint32_t)edx, (uint32_t)ecx);
                            if (((int32_t)l_8->f_10) <= 0)
                            {
                                eax = t48;
                                ecx = l_8->f_10;
                                edx = t49;
                            }
                            else
                            {
                                eax = t48;
                                ecx = l_8->f_10;
                            E_1030391f:;
                                if (((int32_t)eax) < ((int32_t)(1u << ((uint32_t)ecx & 0x1fu))))
                                {
                                    edx = 1u << ((uint32_t)ecx & 0x1fu);
                                }
                                else
                                {
                                    edx = 1u << ((uint32_t)ecx & 0x1fu);
                                E_10303928:;
                                    eax = (uint32_t)edx - 1u;
                                }
                            }
                        E_1030392b:;
                            eax = -(uint32_t)eax;
                        }
                        else
                        {
                            eax = t45 << 7u;
                            ecx = t45 << 8u;
                            edx = ((((loc_3c + l_84.f_0) - loc_40) - l_80) * l_20) * 5u;
                        E_103038f3:;
                            t46 = xi_divs((uint32_t)eax + (uint32_t)edx, (uint32_t)ecx);
                            t47 = xi_mods((uint32_t)eax + (uint32_t)edx, (uint32_t)ecx);
                            if (((int32_t)l_8->f_10) <= 0)
                            {
                                eax = t46;
                                ecx = l_8->f_10;
                                edx = t47;
                            }
                            else
                            {
                                eax = t46;
                                ecx = l_8->f_10;
                            E_10303902:;
                                if (((int32_t)eax) < ((int32_t)(1u << ((uint32_t)ecx & 0x1fu))))
                                {
                                    edx = 1u << ((uint32_t)ecx & 0x1fu);
                                }
                                else
                                {
                                    edx = 1u << ((uint32_t)ecx & 0x1fu);
                                E_1030390b:;
                                    eax = (uint32_t)edx - 1u;
                                }
                            }
                        }
                    E_1030392d:;
                        l_fa = (uint16_t)((uint16_t)eax);
                    }
                }
            E_10303934:;
                if (l_8->f_14 != 0)
                {
                E_1030393d:;
                    if (l_108 == 0u)
                    {
                    E_10303947:;
                        t50 = l_34 * 2u;
                        t51 = l_48;
                        if (((int32_t)((((loc_18 + l_58) - t50) * l_20) * 9u)) < 0)
                        {
                            eax = t51 << 7u;
                            ecx = t51 << 8u;
                            edx = (((loc_18 + l_58) - t50) * l_20) * 9u;
                        E_10303989:;
                            t54 = xi_divs((uint32_t)eax - (uint32_t)edx, (uint32_t)ecx);
                            t55 = xi_mods((uint32_t)eax - (uint32_t)edx, (uint32_t)ecx);
                            if (((int32_t)l_8->f_14) <= 0)
                            {
                                eax = t54;
                                ecx = l_8->f_14;
                                edx = t55;
                            }
                            else
                            {
                                eax = t54;
                                ecx = l_8->f_14;
                            E_10303998:;
                                if (((int32_t)eax) < ((int32_t)(1u << ((uint32_t)ecx & 0x1fu))))
                                {
                                    edx = 1u << ((uint32_t)ecx & 0x1fu);
                                }
                                else
                                {
                                    edx = 1u << ((uint32_t)ecx & 0x1fu);
                                E_103039a1:;
                                    eax = (uint32_t)edx - 1u;
                                }
                            }
                        E_103039a4:;
                            eax = -(uint32_t)eax;
                        }
                        else
                        {
                            eax = t51 << 7u;
                            ecx = t51 << 8u;
                            edx = (((loc_18 + l_58) - t50) * l_20) * 9u;
                        E_1030396c:;
                            t52 = xi_divs((uint32_t)eax + (uint32_t)edx, (uint32_t)ecx);
                            t53 = xi_mods((uint32_t)eax + (uint32_t)edx, (uint32_t)ecx);
                            if (((int32_t)l_8->f_14) <= 0)
                            {
                                eax = t52;
                                ecx = l_8->f_14;
                                edx = t53;
                            }
                            else
                            {
                                eax = t52;
                                ecx = l_8->f_14;
                            E_1030397b:;
                                if (((int32_t)eax) < ((int32_t)(1u << ((uint32_t)ecx & 0x1fu))))
                                {
                                    edx = 1u << ((uint32_t)ecx & 0x1fu);
                                }
                                else
                                {
                                    edx = 1u << ((uint32_t)ecx & 0x1fu);
                                E_10303984:;
                                    eax = (uint32_t)edx - 1u;
                                }
                            }
                        }
                    E_103039a6:;
                        l_108 = (uint16_t)((uint16_t)eax);
                    }
                }
            E_103039ad:;
                t56 = l_60.f_0;
                l_11c.f_0 = t56;
                t57 = l_68.f_0;
                l_120.f_0 = t57;
                l_124.f_0 = (uintptr_t)(&l_10c);
                l_128.f_0 = (uintptr_t)((struct o_10303539_v599 *)esi);
                l_12c.f_0 = (uintptr_t)((struct o_10303539_v494 *)edi);
                *out_edx = edx;
                XI_CALL_AT(-300, (uintptr_t)l_8c.f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
                t58 = (*out_ecx);
                t59 = (*out_edx);
                t60 = (struct o_10303539_v588 *)(((unsigned char *)l_10 + XI_BY(0x80, 0x100)));
                l_10 = t60;
                t61 = (struct o_10303539_v588 *)(((unsigned char *)l_64 + XI_BY(0x80, 0x100)));
                l_64 = t61;
                t62 = (struct o_10303539_v588 *)(((unsigned char *)l_5c + XI_BY(0x80, 0x100)));
                l_5c = t62;
                t63 = l_2c;
                l_84.f_0 = t63;
                t64 = l_40;
                l_2c = t64;
                t65 = l_34;
                l_58 = t65;
                t66 = l_18;
                l_34 = t66;
                t67 = l_28;
                l_80 = t67;
                t68 = l_3c;
                l_28 = t68;
                t69 = ((struct o_10303539_v599 *)esi)->f_24 + l_60.f_0;
                l_60.f_0 = t69;
                t70 = l_4c + 1u;
                l_4c = t70;
                if (t70 <= l_78)
                {
                    ecx = t58;
                    edx = t59;
                    loc_7c = (uintptr_t)l_7c;
                    loc_1c = l_1c;
                    loc_8 = (uintptr_t)l_8;
                    loc_20 = l_20;
                    loc_44 = l_44;
                    loc_30 = l_30;
                    loc_50 = l_50;
                    loc_48 = l_48;
                    loc_38 = l_38;
                    loc_8c = l_8c.f_0;
                    loc_68 = l_68.f_0;
                    loc_10 = (uintptr_t)t60;
                    loc_60 = t69;
                    loc_4c = t70;
                    loc_40 = l_40;
                    loc_2c = t64;
                    loc_84 = t63;
                    loc_18 = l_18;
                    loc_34 = t66;
                    loc_58 = t65;
                    loc_3c = l_3c;
                    loc_28 = t68;
                    loc_80 = t67;
                    loc_78 = l_78;
                    loc_5c = (uintptr_t)t62;
                    loc_64 = (uintptr_t)t61;
                    goto L_10303734;
                }
                edx = t59;
                loc_60 = t69;
                loc_4c = t70;
            E_10303a04:;
                t71 = l_1c + 1u;
                l_1c = t71;
                t72 = (((struct o_10303539_v599 *)esi)->f_24 * 4u) + l_68.f_0;
                l_68.f_0 = t72;
                if (((int32_t)t71) < ((int32_t)l_14.f_0))
                {
                    loc_7c = (uintptr_t)l_7c;
                    loc_1c = t71;
                    loc_8 = (uintptr_t)l_8;
                    loc_20 = l_20;
                    loc_44 = l_44;
                    loc_30 = l_30;
                    loc_50 = l_50;
                    loc_48 = l_48;
                    loc_38 = l_38;
                    loc_8c = l_8c.f_0;
                    loc_68 = t72;
                    goto L_103036bd;
                }
                loc_4 = l_4.f_0;
                loc_110 = l_110.f_0;
                loc_114 = l_114.f_0;
                loc_74 = l_74;
                loc_88 = l_88;
                loc_118 = l_118.f_0;
                loc_54 = l_54;
                loc_70 = l_70;
                loc_6c = l_6c.f_0;
                loc_24 = l_24;
                loc_1c = t71;
            }
        }
    E_10303a1f:;
        l_54 = (uint32_t)(loc_54 + 1u);
        l_70 = (uint32_t)(loc_70 + 0x18u);
        l_24 = (uint32_t)((uint32_t)loc_24 + 4u);
        if (((int32_t)(loc_54 + 1u)) < ((int32_t)((struct o_10303539_v494 *)edi)->f_20))
        {
            esi = (uint32_t)esi + 0x54u;
            loc_54 = loc_54 + 1u;
            loc_70 = loc_70 + 0x18u;
            loc_24 = (uint32_t)loc_24 + 4u;
            goto L_103035cd;
        }
    }
E_10303a39:;
    ((struct o_103032f0_v255 *)edi)->f_88 = (uint32_t)(((struct o_103032f0_v255 *)edi)->f_88 + 1u);
    eax = (-(((struct o_103032f0_v255 *)edi)->f_88 < ((struct o_103032f0_v255 *)edi)->f_118)) + 4u;
    esi = loc_118;
L_10303a4f:;
E_10303a4f:;
    *out_ebx = loc_110;
    *out_esi = esi;
    *out_edi = loc_114;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_10303560:;
E_10303560:;
    if (((struct o_10303539_v476 *)edi)->f_18c->f_11 != 0u)
    {
        goto L_103035a3;
    }
    eax = (uintptr_t)((struct o_10303539_v476 *)edi)->f_18c;
E_1030356c:;
    if (((struct o_10303539_v476 *)edi)->f_7c != ((struct o_10303539_v476 *)edi)->f_84)
    {
        ecx = ((struct o_10303539_v476 *)edi)->f_7c;
        goto L_10303590;
    }
E_10303577:;
    if (((struct o_10303539_v476 *)edi)->f_80 > (((struct o_10303539_v476 *)edi)->f_88 + (((struct o_10303539_v476 *)edi)->f_168 == 0u)))
    {
        goto L_103035a3;
    }
    ecx = ((struct o_10303539_v476 *)edi)->f_88 + (((struct o_10303539_v476 *)edi)->f_168 == 0u);
L_10303590:;
E_10303590:;
    l_118.f_0 = (uintptr_t)((struct o_10303539_v476 *)edi);
    *out_eax = (uintptr_t)((struct o_102f593c_v5 *)eax);
    *out_edx = edx;
    t3 = XI_CALL_AT(-280, (uintptr_t)((struct o_102f593c_v5 *)eax)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t4 = (*out_edx);
    if (t3 == 0)
    {
        edx = t4;
        goto L_103035f2;
    }
    edx = t4;
    loc_74 = l_74;
    loc_88 = l_88;
    goto L_10303598;
L_103035f2:;
E_103035f2:;
    eax = 0u;
    esi = in_esi;
    loc_4 = l_4.f_0;
    loc_110 = l_110.f_0;
    loc_114 = l_114.f_0;
    goto L_10303a4f;
    return 0u;
}

#undef l_10
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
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
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_9
#undef l_ec
#undef l_fa
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_decompress_smooth_data(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a10) D3DX_decompress_smooth_data(((a0) == 0x10303560u ? 1u : (a0) == 0x1030356cu ? 2u : (a0) == 0x10303577u ? 3u : (a0) == 0x10303590u ? 4u : (a0) == 0x10303598u ? 5u : (a0) == 0x103035a3u ? 6u : (a0) == 0x103035b6u ? 7u : (a0) == 0x103035cdu ? 8u : (a0) == 0x103035d7u ? 9u : (a0) == 0x103035e5u ? 10u : (a0) == 0x103035f2u ? 11u : (a0) == 0x103035f9u ? 12u : (a0) == 0x10303607u ? 13u : (a0) == 0x1030360au ? 14u : (a0) == 0x10303611u ? 15u : (a0) == 0x10303617u ? 16u : (a0) == 0x1030363au ? 17u : (a0) == 0x10303650u ? 18u : (a0) == 0x103036b8u ? 19u : (a0) == 0x103036bdu ? 20u : (a0) == 0x103036d1u ? 21u : (a0) == 0x103036d5u ? 22u : (a0) == 0x103036d8u ? 23u : (a0) == 0x103036deu ? 24u : (a0) == 0x103036eau ? 25u : (a0) == 0x103036edu ? 26u : (a0) == 0x10303734u ? 27u : (a0) == 0x10303750u ? 28u : (a0) == 0x1030376fu ? 29u : (a0) == 0x10303778u ? 30u : (a0) == 0x10303782u ? 31u : (a0) == 0x1030379fu ? 32u : (a0) == 0x103037aeu ? 33u : (a0) == 0x103037b7u ? 34u : (a0) == 0x103037bcu ? 35u : (a0) == 0x103037cbu ? 36u : (a0) == 0x103037d4u ? 37u : (a0) == 0x103037d7u ? 38u : (a0) == 0x103037d9u ? 39u : (a0) == 0x103037e0u ? 40u : (a0) == 0x103037eau ? 41u : (a0) == 0x103037f4u ? 42u : (a0) == 0x10303811u ? 43u : (a0) == 0x1030381au ? 44u : (a0) == 0x10303823u ? 45u : (a0) == 0x10303828u ? 46u : (a0) == 0x10303831u ? 47u : (a0) == 0x1030383au ? 48u : (a0) == 0x1030383du ? 49u : (a0) == 0x1030383fu ? 50u : (a0) == 0x1030384bu ? 51u : (a0) == 0x10303854u ? 52u : (a0) == 0x1030385bu ? 53u : (a0) == 0x10303880u ? 54u : (a0) == 0x1030388fu ? 55u : (a0) == 0x10303898u ? 56u : (a0) == 0x1030389du ? 57u : (a0) == 0x103038acu ? 58u : (a0) == 0x103038b5u ? 59u : (a0) == 0x103038b8u ? 60u : (a0) == 0x103038bau ? 61u : (a0) == 0x103038beu ? 62u : (a0) == 0x103038c7u ? 63u : (a0) == 0x103038d1u ? 64u : (a0) == 0x103038f3u ? 65u : (a0) == 0x10303902u ? 66u : (a0) == 0x1030390bu ? 67u : (a0) == 0x10303910u ? 68u : (a0) == 0x1030391fu ? 69u : (a0) == 0x10303928u ? 70u : (a0) == 0x1030392bu ? 71u : (a0) == 0x1030392du ? 72u : (a0) == 0x10303934u ? 73u : (a0) == 0x1030393du ? 74u : (a0) == 0x10303947u ? 75u : (a0) == 0x1030396cu ? 76u : (a0) == 0x1030397bu ? 77u : (a0) == 0x10303984u ? 78u : (a0) == 0x10303989u ? 79u : (a0) == 0x10303998u ? 80u : (a0) == 0x103039a1u ? 81u : (a0) == 0x103039a4u ? 82u : (a0) == 0x103039a6u ? 83u : (a0) == 0x103039adu ? 84u : (a0) == 0x10303a04u ? 85u : (a0) == 0x10303a1fu ? 86u : (a0) == 0x10303a39u ? 87u : (a0) == 0x10303a4fu ? 88u : 0u), (uint32_t *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_10303539_8 *)(uintptr_t)(a8), (struct o_10303539_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
