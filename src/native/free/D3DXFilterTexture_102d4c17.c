/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d4c17 */
#define XI_TYPED
#include "D3DXFilterTexture_102d4c17.h"
#include "D3DXLoadVolumeFromVolume_102d4797.h"

uintptr_t D3DXFilterTexture(uint32_t pnx_entry, void *self, uintptr_t arg2, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0xc, uintptr_t arg_0x10, uint32_t arg_0x12, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct x_CEnv *)(uintptr_t)(xi_my + (-104)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct x_CEnv *)(uintptr_t)(xi_my + (-72)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100035b0_v27 ***)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-8)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6146 l_6c;
    struct x_CEnv l_68;
    struct o_10005a40_v6146 l_4c;
    struct x_CEnv l_48;
    struct o_10005a40_v6146 l_2c;
    uint32_t l_28;
    struct o_10005a40_v6146 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100035b0_v27 **l_1c;
    uint32_t l_18;
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_1006bba0_0 l_8;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_20;
    uintptr_t loc_24;
    uint32_t loc_28;
    uint32_t loc_4;
    uintptr_t loc_6c;
    uintptr_t loc_70;
    uintptr_t loc_74;
    uintptr_t loc_8;
    uintptr_t loc_c;
    struct o_10005a40_v7194 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_100035b0_v27 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_100035b0_v27 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_100030c0_v5 *t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_100030c0_v5 *t29;
    void *t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_100035b0_v27 **t32;
    struct o_100035b0_v27 *t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_100035b0_v27 *t38;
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
    struct o_100030c0_v5 *t51;
    uintptr_t t52;
    uintptr_t t53;
    struct o_100030c0_v5 *t54;
    uintptr_t t55;
    uintptr_t t56;
    struct o_100030c0_v5 *t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    struct o_100030c0_v5 *t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t7;
    struct o_1002a3b0_v535 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_70.f_0;
            in_ebx = l_6c.f_0;
            in_ebp = ((struct o_100013c0_t3 *)&l_8.p_4)->f_0;
            *out_ebp = ((struct o_100013c0_t3 *)&l_8.p_4)->f_0;
            *out_ebx = l_6c.f_0;
            *out_esi = l_70.f_0;
            goto E_102d4c28;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102d4c36;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102d4c39;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_14 = l_14.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_8.p_4)->f_0;
            goto E_102d4c3c;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102d4c46;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_74.f_0;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14.f_0;
            *out_edi = l_74.f_0;
            goto E_102d4c53;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_74.f_0;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14.f_0;
            *out_edi = l_74.f_0;
            goto E_102d4c5f;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_74.f_0;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14.f_0;
            *out_edi = l_74.f_0;
            goto E_102d4c62;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_74.f_0;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14.f_0;
            *out_edi = l_74.f_0;
            goto E_102d4c69;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102d4c81;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_74.f_0;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14.f_0;
            *out_edi = l_74.f_0;
            goto E_102d4c86;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102d4c9e;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102d4ca8;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102d4cab;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_74 = l_74.f_0;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14.f_0;
            goto E_102d4cb2;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_74 = l_74.f_0;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14.f_0;
            goto E_102d4cb9;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_74 = l_74.f_0;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14.f_0;
            goto E_102d4cbe;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_74 = l_74.f_0;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14.f_0;
            goto E_102d4cc2;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_24 = l_24.f_0;
            goto E_102d4cd1;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_24 = l_24.f_0;
            goto E_102d4cd4;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            goto E_102d4cd9;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_74.f_0;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14.f_0;
            *out_edi = l_74.f_0;
            goto E_102d4ce3;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102d4cfb;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102d4d05;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_74 = l_74.f_0;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14.f_0;
            goto E_102d4d08;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_74 = l_74.f_0;
            loc_1c = (uintptr_t)l_1c;
            loc_14 = l_14.f_0;
            goto E_102d4d0d;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_24 = l_24.f_0;
            goto E_102d4d12;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            goto E_102d4d3a;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_102d4d41;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_102d4d48;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_102d4d54;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4d57;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4d5f;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4d62;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4d65;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4d7a;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4d7f;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4d82;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d4d8f;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4d91;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4d99;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4da1;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4da9;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4dac;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4daf;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4dc2;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4dc7;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4dca;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d4dd5;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4dd7;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4ddf;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4de7;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4dea;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4ded;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d4e04;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4e06;
        case 57:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4e0e;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4e13;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4e1a;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4e23;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4e2a;
        case 62:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4e30;
        case 63:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4e41;
        case 64:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4e5a;
        case 65:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4e61;
        case 66:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4e6a;
        case 67:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4e71;
        case 68:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4e77;
        case 69:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4e7a;
        case 70:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4e84;
        case 71:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4e8b;
        case 72:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4e94;
        case 73:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4e9b;
        case 74:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4ea4;
        case 75:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4eb3;
        case 76:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4eb5;
        case 77:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4ebc;
        case 78:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4ec5;
        case 79:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4ecc;
        case 80:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4ed5;
        case 81:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4edc;
        case 82:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4ee5;
        case 83:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4eec;
        case 84:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4ef2;
        case 85:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102d4ef4;
        case 86:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = ((struct o_100013c0_t3 *)&l_8.p_4)->f_0;
            goto E_102d4ef5;
        default:
            break;
    }
    ((struct o_100013c0_t3 *)&l_8.p_4)->f_0 = in_ebp;
    l_6c.f_0 = in_ebx;
    l_70.f_0 = in_esi;
    if (arg_0x4 == 0)
    {
        loc_4 = in_ebp;
        loc_6c = in_ebx;
        loc_70 = in_esi;
        goto L_102d4c3c;
    }
    esi = arg_0x4;
E_102d4c28:;
    l_74.f_0 = (uintptr_t)((struct o_10005a40_v7194 **)esi);
    *out_eax = (uintptr_t)(*((struct o_10005a40_v7194 **)esi));
    *out_edx = in_edx;
    t1 = *((struct o_10005a40_v7194 **)esi);
    t2 = XI_CALL_AT(-112, (uintptr_t)t1->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10005a40_v7194 **)esi));
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    l_14.f_0 = t2;
    if (t2 == 3u)
    {
        ecx = (uintptr_t)t3;
        edx = t4;
        loc_14 = t2;
        goto L_102d4c46;
    }
    eax = (uint32_t)t2 - 3u;
    ecx = (uintptr_t)t3;
    edx = t4;
    loc_14 = t2;
E_102d4c36:;
    if (eax == 1u)
    {
        goto L_102d4c46;
    }
    eax = (uint32_t)eax - 1u;
E_102d4c39:;
    if (eax == 1u)
    {
        goto L_102d4c46;
    }
    loc_4 = ((struct o_100013c0_t3 *)&l_8.p_4)->f_0;
    loc_6c = l_6c.f_0;
    loc_70 = l_70.f_0;
L_102d4c3c:;
E_102d4c3c:;
    eax = 0x8876086cu;
    edi = in_edi;
L_102d4ef5:;
E_102d4ef5:;
    *out_ebx = loc_6c;
    *out_esi = loc_70;
    *out_edi = edi;
    *out_ebp = loc_4;
    return eax;
L_102d4c46:;
E_102d4c46:;
    l_74.f_0 = in_edi;
    l_78.f_0 = 5u;
    l_1c = ((struct o_100035b0_v27 **)esi);
    if (arg_0x10 != 0xffffffffu)
    {
        loc_74 = in_edi;
        loc_1c = (uintptr_t)((struct o_100035b0_v27 **)esi);
    }
    else
    {
        loc_1c = (uintptr_t)((struct o_100035b0_v27 **)esi);
    E_102d4c53:;
        if (loc_14 == 3u)
        {
            goto L_102d4ce3;
        }
        eax = (uint32_t)loc_14 - 3u;
    E_102d4c5f:;
        if (eax == 1u)
        {
            goto L_102d4c86;
        }
        eax = (uint32_t)eax - 1u;
    E_102d4c62:;
        if (eax != 1u)
        {
            loc_74 = in_edi;
            goto L_102d4d08;
        }
    E_102d4c69:;
        l_78.f_0 = (uintptr_t)(&l_48);
        l_7c.f_0 = 0u;
        l_80.f_0 = (uintptr_t)((struct o_1000b460_v72 **)loc_1c);
        *out_edx = (uintptr_t)(&l_48);
        XI_CALL_AT(-116, (uintptr_t)(*((struct o_1000b460_v72 **)loc_1c))->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1000b460_v72 **)loc_1c)), (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000b460_v72 **)loc_1c), (uintptr_t)0u, (uintptr_t)(&l_48));
        t5 = (*out_edx);
        if (((*((uint32_t *)&l_48.p_18)) & ((*((uint32_t *)&l_48.p_18)) - 1u)) != 0u)
        {
            ecx = (*((uint32_t *)&l_48.p_18)) - 1u;
            edx = t5;
            loc_14 = l_14.f_0;
            loc_74 = in_edi;
            loc_1c = (uintptr_t)l_1c;
            goto L_102d4cb2;
        }
        edx = t5;
    E_102d4c81:;
        eax = l_2c.f_0;
    L_102d4cab:;
    E_102d4cab:;
        if (((uint32_t)eax & ((uint32_t)eax - 1u)) == 0u)
        {
            ecx = (uint32_t)eax - 1u;
            loc_14 = l_14.f_0;
            loc_74 = l_74.f_0;
            loc_1c = (uintptr_t)l_1c;
            goto L_102d4d0d;
        }
        ecx = (uint32_t)eax - 1u;
        loc_14 = l_14.f_0;
        loc_74 = l_74.f_0;
        loc_1c = (uintptr_t)l_1c;
    L_102d4cb2:;
    E_102d4cb2:;
        arg_0x10 = 0x80004u;
    }
L_102d4cb9:;
E_102d4cb9:;
    if (loc_14 == 5u)
    {
    E_102d4cbe:;
        arg_0x10 = ((uint32_t)arg_0x10 & (~(0xffu << 16))) | (((uint32_t)((uint8_t)(((uint8_t)((uint32_t)arg_0x10 >> 16)) | 7u))) << 16);
    }
E_102d4cc2:;
    l_78.f_0 = (uintptr_t)((struct o_1002a3b0_v535 **)esi);
    *out_eax = (uintptr_t)(*((struct o_1002a3b0_v535 **)esi));
    *out_edx = edx;
    t8 = *((struct o_1002a3b0_v535 **)esi);
    t9 = XI_CALL_AT(-116, (uintptr_t)t8->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1002a3b0_v535 **)esi));
    t10 = (uintptr_t)((void *)(*out_ecx));
    t11 = (*out_edx);
    l_24.f_0 = t9;
    if (((uint32_t)arg_0xc) != 0xffffffffu)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        loc_24 = t9;
    }
    else
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        loc_24 = t9;
    E_102d4cd1:;
        arg_0xc = 0u;
    }
E_102d4cd4:;
    if ((uint32_t)arg_0xc < (uint32_t)eax)
    {
    E_102d4d12:;
        t12 = l_14.f_0;
        arg_0x4 = 0u;
        l_c.f_0 = 0u;
        l_8.f_0 = 0u;
        l_10.f_0 = 0u;
        t13 = (((t12 != 5u) - 1u) & 5u) + 1u;
        l_28 = t13;
        if (((uint8_t)arg_0x10) == 2u)
        {
            loc_28 = t13;
            goto L_102d4d41;
        }
        eax = (uint8_t)arg_0x10;
        loc_28 = t13;
    E_102d4d3a:;
        l_20.f_0 = 0u;
        if (eax != 5u)
        {
            loc_20 = 0u;
            goto L_102d4d48;
        }
    L_102d4d41:;
    E_102d4d41:;
        l_20.f_0 = 1u;
        loc_20 = 1u;
    L_102d4d48:;
    E_102d4d48:;
        l_18 = 0u;
        if (loc_28 == 0u)
        {
            loc_c = 0u;
            loc_8 = 0u;
            loc_10 = 0u;
            goto L_102d4eb3;
        }
    E_102d4d54:;
        esi = arg_0x10;
        loc_c = 0u;
        loc_8 = 0u;
        loc_10 = 0u;
        loc_18 = 0u;
    L_102d4d57:;
    E_102d4d57:;
        if (l_14.f_0 == 3u)
        {
            goto L_102d4d7f;
        }
        eax = (uint32_t)l_14.f_0 - 3u;
    E_102d4d5f:;
        if (eax == 1u)
        {
            goto L_102d4d7a;
        }
        eax = (uint32_t)eax - 1u;
    E_102d4d62:;
        if (eax != 1u)
        {
            goto L_102d4d91;
        }
    E_102d4d65:;
        l_78.f_0 = (uintptr_t)(&arg_at_4);
        t14 = arg_0xc;
        l_7c.f_0 = t14;
        l_80.f_0 = loc_18;
        t15 = (uintptr_t)l_1c;
        l_84.f_0 = t15;
        *out_eax = t15;
        *out_edx = (uintptr_t)(&arg_at_4);
        t16 = *l_1c;
        t17 = XI_CALL_AT(-116, (uintptr_t)t16->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)t16, (uintptr_t)0u, 4u, (uintptr_t)t15, (uintptr_t)loc_18, (uintptr_t)t14, (uintptr_t)(&arg_at_4));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
    L_102d4d8f:;
    E_102d4d8f:;
        esi = eax;
        loc_24 = l_24.f_0;
        loc_c = l_c.f_0;
        loc_8 = l_8.f_0;
        loc_10 = l_10.f_0;
        loc_28 = l_28;
        loc_20 = l_20.f_0;
        loc_18 = l_18;
    L_102d4d91:;
    E_102d4d91:;
        if (((int32_t)esi) < 0)
        {
            goto L_102d4eb5;
        }
    E_102d4d99:;
        edi = arg_0xc;
    L_102d4e7a:;
    E_102d4e7a:;
        if (((uint32_t)edi + 1u) < (uint32_t)loc_24)
        {
            edi = (uint32_t)edi + 1u;
            goto L_102d4da1;
        }
    E_102d4e84:;
        if (arg_0x4 != 0)
        {
            eax = arg_0x4;
        E_102d4e8b:;
            l_78.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
            *out_edx = edx;
            t26 = *((struct o_100030c0_v5 **)eax);
            XI_CALL_AT(-116, (uintptr_t)t26->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t26, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
            t27 = (*out_ecx);
            t28 = (*out_edx);
            arg_0x4 = 0u;
            ecx = t27;
            edx = t28;
            loc_24 = l_24.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_10 = l_10.f_0;
            loc_28 = l_28;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
        }
    E_102d4e94:;
        if (loc_c != 0)
        {
            eax = loc_c;
        E_102d4e9b:;
            l_78.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
            *out_edx = edx;
            t29 = *((struct o_100030c0_v5 **)eax);
            XI_CALL_AT(-116, (uintptr_t)t29->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t29, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
            t30 = (*out_ecx);
            t31 = (*out_edx);
            l_c.f_0 = 0u;
            ecx = t30;
            edx = t31;
            loc_24 = l_24.f_0;
            loc_c = 0u;
            loc_8 = l_8.f_0;
            loc_10 = l_10.f_0;
            loc_28 = l_28;
            loc_20 = l_20.f_0;
            loc_18 = l_18;
        }
    E_102d4ea4:;
        l_18 = (uint32_t)(((uint32_t)loc_18) + 1u);
        if ((((uint32_t)loc_18) + 1u) < loc_28)
        {
            loc_18 = ((uint32_t)loc_18) + 1u;
            goto L_102d4d57;
        }
    L_102d4eb3:;
    E_102d4eb3:;
        esi = 0u;
    L_102d4eb5:;
    E_102d4eb5:;
        if (arg_0x4 != 0)
        {
            eax = arg_0x4;
        E_102d4ebc:;
            l_78.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
            *out_edx = edx;
            XI_CALL_AT(-116, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
            t63 = (*out_edx);
            arg_0x4 = 0u;
            edx = t63;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_10 = l_10.f_0;
        }
    E_102d4ec5:;
        if (loc_c != 0)
        {
            eax = loc_c;
        E_102d4ecc:;
            l_78.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
            *out_edx = edx;
            XI_CALL_AT(-116, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
            t64 = (*out_edx);
            l_c.f_0 = 0u;
            edx = t64;
            loc_8 = l_8.f_0;
            loc_10 = l_10.f_0;
        }
    E_102d4ed5:;
        if (((uint32_t)loc_8) != 0u)
        {
            eax = (uint32_t)loc_8;
        E_102d4edc:;
            l_78.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
            *out_edx = edx;
            XI_CALL_AT(-116, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
            t65 = (*out_edx);
            l_8.f_0 = 0u;
            edx = t65;
            loc_10 = l_10.f_0;
        }
    E_102d4ee5:;
        if (loc_10 != 0)
        {
            eax = loc_10;
        E_102d4eec:;
            l_78.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
            XI_CALL_AT(-116, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        }
    E_102d4ef2:;
        eax = esi;
    }
    else
    {
    E_102d4cd9:;
        eax = 0x8876086cu;
    }
E_102d4ef4:;
    edi = l_74.f_0;
    loc_4 = ((struct o_100013c0_t3 *)&l_8.p_4)->f_0;
    loc_6c = l_6c.f_0;
    loc_70 = l_70.f_0;
    goto L_102d4ef5;
L_102d4c86:;
E_102d4c86:;
    l_78.f_0 = (uintptr_t)(&l_68);
    l_7c.f_0 = 0u;
    l_80.f_0 = (uintptr_t)((struct o_1000b460_v72 **)loc_1c);
    *out_edx = (uintptr_t)(&l_68);
    XI_CALL_AT(-116, (uintptr_t)(*((struct o_1000b460_v72 **)loc_1c))->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1000b460_v72 **)loc_1c)), (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000b460_v72 **)loc_1c), (uintptr_t)0u, (uintptr_t)(&l_68));
    t6 = (*out_edx);
    if (((*((uint32_t *)&l_68.p_14)) & ((*((uint32_t *)&l_68.p_14)) - 1u)) != 0u)
    {
        ecx = (*((uint32_t *)&l_68.p_14)) - 1u;
        edx = t6;
        loc_14 = l_14.f_0;
        loc_74 = in_edi;
        loc_1c = (uintptr_t)l_1c;
        goto L_102d4cb2;
    }
    edx = t6;
E_102d4c9e:;
    if (((*((uint32_t *)&l_68.p_18)) & ((*((uint32_t *)&l_68.p_18)) - 1u)) != 0u)
    {
        ecx = (*((uint32_t *)&l_68.p_18)) - 1u;
        loc_14 = l_14.f_0;
        loc_74 = l_74.f_0;
        loc_1c = (uintptr_t)l_1c;
        goto L_102d4cb2;
    }
E_102d4ca8:;
    eax = l_4c.f_0;
    goto L_102d4cab;
L_102d4ce3:;
E_102d4ce3:;
    l_78.f_0 = (uintptr_t)(&l_48);
    l_7c.f_0 = 0u;
    l_80.f_0 = (uintptr_t)((struct o_1000b460_v72 **)loc_1c);
    *out_edx = (uintptr_t)(&l_48);
    XI_CALL_AT(-116, (uintptr_t)(*((struct o_1000b460_v72 **)loc_1c))->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1000b460_v72 **)loc_1c)), (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000b460_v72 **)loc_1c), (uintptr_t)0u, (uintptr_t)(&l_48));
    t7 = (*out_edx);
    if (((*((uint32_t *)&l_48.p_18)) & ((*((uint32_t *)&l_48.p_18)) - 1u)) != 0u)
    {
        ecx = (*((uint32_t *)&l_48.p_18)) - 1u;
        edx = t7;
        goto L_102d4d05;
    }
    edx = t7;
E_102d4cfb:;
    if (((uint32_t)l_2c.f_0 & ((uint32_t)l_2c.f_0 - 1u)) == 0u)
    {
        ecx = (uint32_t)l_2c.f_0 - 1u;
        loc_14 = l_14.f_0;
        loc_74 = l_74.f_0;
        loc_1c = (uintptr_t)l_1c;
        goto L_102d4d0d;
    }
    ecx = (uint32_t)l_2c.f_0 - 1u;
L_102d4d05:;
E_102d4d05:;
    arg_0x10 = 0u;
    loc_14 = l_14.f_0;
    loc_74 = l_74.f_0;
    loc_1c = (uintptr_t)l_1c;
L_102d4d08:;
E_102d4d08:;
    if (arg_0x10 == 0)
    {
        goto L_102d4cb2;
    }
L_102d4d0d:;
E_102d4d0d:;
    arg_0x10 = 5u;
    goto L_102d4cb9;
L_102d4d7a:;
E_102d4d7a:;
    edx = (uintptr_t)(&l_c);
L_102d4d82:;
E_102d4d82:;
    l_78.f_0 = edx;
    t20 = arg_0xc;
    l_7c.f_0 = t20;
    t21 = (uintptr_t)l_1c;
    l_80.f_0 = t21;
    *out_eax = t21;
    *out_edx = edx;
    t22 = *l_1c;
    t23 = XI_CALL_AT(-116, (uintptr_t)t22->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)t22, (uintptr_t)0u, 3u, (uintptr_t)t21, (uintptr_t)t20, (uintptr_t)edx);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
    goto L_102d4d8f;
L_102d4d7f:;
E_102d4d7f:;
    edx = (uintptr_t)(&arg_at_4);
    goto L_102d4d82;
L_102d4da1:;
E_102d4da1:;
    if (l_14.f_0 == 3u)
    {
        goto L_102d4dc7;
    }
    eax = (uint32_t)l_14.f_0 - 3u;
E_102d4da9:;
    if (eax == 1u)
    {
        goto L_102d4dc2;
    }
    eax = (uint32_t)eax - 1u;
E_102d4dac:;
    if (eax != 1u)
    {
        goto L_102d4dd7;
    }
E_102d4daf:;
    l_78.f_0 = (uintptr_t)(&l_8);
    l_7c.f_0 = edi;
    l_80.f_0 = loc_18;
    t32 = l_1c;
    l_84.f_0 = (uintptr_t)t32;
    *out_eax = (uintptr_t)t32;
    *out_edx = (uintptr_t)(&l_8);
    t33 = *l_1c;
    t34 = XI_CALL_AT(-116, (uintptr_t)t33->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)t33, (uintptr_t)0u, 4u, (uintptr_t)t32, (uintptr_t)loc_18, (uintptr_t)edi, (uintptr_t)(&l_8));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    eax = t34;
    ecx = t35;
    edx = t36;
L_102d4dd5:;
E_102d4dd5:;
    esi = eax;
    loc_24 = l_24.f_0;
    loc_c = l_c.f_0;
    loc_8 = l_8.f_0;
    loc_10 = l_10.f_0;
    loc_28 = l_28;
    loc_20 = l_20.f_0;
    loc_18 = l_18;
L_102d4dd7:;
E_102d4dd7:;
    if (((int32_t)esi) < 0)
    {
        goto L_102d4eb5;
    }
E_102d4ddf:;
    if (l_14.f_0 == 3u)
    {
        eax = (uint32_t)l_14.f_0 - 3u;
        goto L_102d4ded;
    }
    eax = (uint32_t)l_14.f_0 - 3u;
E_102d4de7:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102d4e41;
    }
    eax = (uint32_t)eax - 1u;
E_102d4dea:;
    if (eax != 1u)
    {
        goto L_102d4e06;
    }
    eax = (uint32_t)eax - 1u;
L_102d4ded:;
E_102d4ded:;
    l_78.f_0 = 0u;
    t46 = arg_0x10;
    l_7c.f_0 = t46;
    l_80.f_0 = 0u;
    l_84.f_0 = arg2;
    t47 = arg_0x4;
    l_88.f_0 = t47;
    l_8c.f_0 = 0u;
    l_90.f_0 = arg2;
    l_94.f_0 = loc_8;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t48 = XI_CALL_AT(-116, (uintptr_t)c_102d4535, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 8u, (uintptr_t)loc_8, (uintptr_t)arg2, (uintptr_t)0u, (uintptr_t)t47, (uintptr_t)arg2, (uintptr_t)0u, (uintptr_t)t46, (uintptr_t)0u);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    eax = t48;
    ecx = t49;
    edx = t50;
L_102d4e04:;
E_102d4e04:;
    esi = eax;
    loc_24 = l_24.f_0;
    loc_c = l_c.f_0;
    loc_8 = l_8.f_0;
    loc_10 = l_10.f_0;
    loc_28 = l_28;
    loc_20 = l_20.f_0;
    loc_18 = l_18;
L_102d4e06:;
E_102d4e06:;
    if (((int32_t)esi) < 0)
    {
        goto L_102d4eb5;
    }
E_102d4e0e:;
    if (loc_20 == 0u)
    {
        goto L_102d4e5a;
    }
E_102d4e13:;
    if (arg_0x4 != 0)
    {
        eax = arg_0x4;
    E_102d4e1a:;
        l_78.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_edx = edx;
        t51 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-116, (uintptr_t)t51->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t51, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t52 = (*out_ecx);
        t53 = (*out_edx);
        arg_0x4 = 0u;
        ecx = t52;
        edx = t53;
        loc_24 = l_24.f_0;
        loc_c = l_c.f_0;
        loc_8 = l_8.f_0;
        loc_10 = l_10.f_0;
        loc_28 = l_28;
        loc_20 = l_20.f_0;
        loc_18 = l_18;
    }
E_102d4e23:;
    if (loc_c != 0)
    {
        eax = loc_c;
    E_102d4e2a:;
        l_78.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_edx = edx;
        t54 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-116, (uintptr_t)t54->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t54, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t55 = (*out_ecx);
        t56 = (*out_edx);
        ecx = t55;
        edx = t56;
        loc_24 = l_24.f_0;
        loc_8 = l_8.f_0;
        loc_10 = l_10.f_0;
        loc_28 = l_28;
        loc_20 = l_20.f_0;
        loc_18 = l_18;
    }
E_102d4e30:;
    arg_0x4 = (uint32_t)loc_8;
    l_8.f_0 = 0u;
    l_c.f_0 = loc_10;
    loc_c = loc_10;
    loc_8 = 0u;
L_102d4e77:;
E_102d4e77:;
    l_10.f_0 = 0u;
    loc_10 = 0u;
    goto L_102d4e7a;
L_102d4dc2:;
E_102d4dc2:;
    edx = (uintptr_t)(&l_10);
L_102d4dca:;
E_102d4dca:;
    l_78.f_0 = edx;
    l_7c.f_0 = edi;
    t37 = (uintptr_t)l_1c;
    l_80.f_0 = t37;
    *out_eax = t37;
    *out_edx = edx;
    t38 = *l_1c;
    t39 = XI_CALL_AT(-116, (uintptr_t)t38->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)t38, (uintptr_t)0u, 3u, (uintptr_t)t37, (uintptr_t)edi, (uintptr_t)edx);
    t40 = (*out_ecx);
    t41 = (*out_edx);
    eax = t39;
    ecx = t40;
    edx = t41;
    goto L_102d4dd5;
L_102d4dc7:;
E_102d4dc7:;
    edx = (uintptr_t)(&l_8);
    goto L_102d4dca;
L_102d4e41:;
E_102d4e41:;
    l_78.f_0 = 0u;
    t42 = arg_0x10;
    l_7c.f_0 = t42;
    l_80.f_0 = 0u;
    l_84.f_0 = arg2;
    l_88.f_0 = (uintptr_t)((struct o_102d2a73_7 *)loc_c);
    l_8c.f_0 = 0u;
    l_90.f_0 = arg2;
    l_94.f_0 = (uintptr_t)((struct o_102d2a73_7 *)loc_10);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t43 = (XI_AT(-152) D3DXLoadVolumeFromVolume(((struct o_102d2a73_7 *)loc_c), arg2, 0, t42, 0u, ((struct o_102d2a73_7 *)loc_10), arg2, 0, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    eax = t43;
    ecx = t44;
    edx = t45;
    goto L_102d4e04;
L_102d4e5a:;
E_102d4e5a:;
    if (((uint32_t)loc_8) != 0u)
    {
        eax = (uint32_t)loc_8;
    E_102d4e61:;
        l_78.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_edx = edx;
        t57 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-116, (uintptr_t)t57->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t57, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t58 = (*out_ecx);
        t59 = (*out_edx);
        l_8.f_0 = 0u;
        ecx = t58;
        edx = t59;
        loc_24 = l_24.f_0;
        loc_c = l_c.f_0;
        loc_8 = 0u;
        loc_10 = l_10.f_0;
        loc_28 = l_28;
        loc_20 = l_20.f_0;
        loc_18 = l_18;
    }
E_102d4e6a:;
    if (loc_10 == 0)
    {
        goto L_102d4e7a;
    }
    eax = loc_10;
E_102d4e71:;
    l_78.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
    *out_edx = edx;
    t60 = *((struct o_100030c0_v5 **)eax);
    XI_CALL_AT(-116, (uintptr_t)t60->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t60, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
    t61 = (*out_ecx);
    t62 = (*out_edx);
    ecx = t61;
    edx = t62;
    loc_24 = l_24.f_0;
    loc_c = l_c.f_0;
    loc_8 = l_8.f_0;
    loc_28 = l_28;
    loc_20 = l_20.f_0;
    loc_18 = l_18;
    goto L_102d4e77;
    return 0u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_48
#undef l_4c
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
#undef l_90
#undef l_94
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXFilterTexture(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a14) D3DXFilterTexture(((a0) == 0x102d4c28u ? 1u : (a0) == 0x102d4c36u ? 2u : (a0) == 0x102d4c39u ? 3u : (a0) == 0x102d4c3cu ? 4u : (a0) == 0x102d4c46u ? 5u : (a0) == 0x102d4c53u ? 6u : (a0) == 0x102d4c5fu ? 7u : (a0) == 0x102d4c62u ? 8u : (a0) == 0x102d4c69u ? 9u : (a0) == 0x102d4c81u ? 10u : (a0) == 0x102d4c86u ? 11u : (a0) == 0x102d4c9eu ? 12u : (a0) == 0x102d4ca8u ? 13u : (a0) == 0x102d4cabu ? 14u : (a0) == 0x102d4cb2u ? 15u : (a0) == 0x102d4cb9u ? 16u : (a0) == 0x102d4cbeu ? 17u : (a0) == 0x102d4cc2u ? 18u : (a0) == 0x102d4cd1u ? 19u : (a0) == 0x102d4cd4u ? 20u : (a0) == 0x102d4cd9u ? 21u : (a0) == 0x102d4ce3u ? 22u : (a0) == 0x102d4cfbu ? 23u : (a0) == 0x102d4d05u ? 24u : (a0) == 0x102d4d08u ? 25u : (a0) == 0x102d4d0du ? 26u : (a0) == 0x102d4d12u ? 27u : (a0) == 0x102d4d3au ? 28u : (a0) == 0x102d4d41u ? 29u : (a0) == 0x102d4d48u ? 30u : (a0) == 0x102d4d54u ? 31u : (a0) == 0x102d4d57u ? 32u : (a0) == 0x102d4d5fu ? 33u : (a0) == 0x102d4d62u ? 34u : (a0) == 0x102d4d65u ? 35u : (a0) == 0x102d4d7au ? 36u : (a0) == 0x102d4d7fu ? 37u : (a0) == 0x102d4d82u ? 38u : (a0) == 0x102d4d8fu ? 39u : (a0) == 0x102d4d91u ? 40u : (a0) == 0x102d4d99u ? 41u : (a0) == 0x102d4da1u ? 42u : (a0) == 0x102d4da9u ? 43u : (a0) == 0x102d4dacu ? 44u : (a0) == 0x102d4dafu ? 45u : (a0) == 0x102d4dc2u ? 46u : (a0) == 0x102d4dc7u ? 47u : (a0) == 0x102d4dcau ? 48u : (a0) == 0x102d4dd5u ? 49u : (a0) == 0x102d4dd7u ? 50u : (a0) == 0x102d4ddfu ? 51u : (a0) == 0x102d4de7u ? 52u : (a0) == 0x102d4deau ? 53u : (a0) == 0x102d4dedu ? 54u : (a0) == 0x102d4e04u ? 55u : (a0) == 0x102d4e06u ? 56u : (a0) == 0x102d4e0eu ? 57u : (a0) == 0x102d4e13u ? 58u : (a0) == 0x102d4e1au ? 59u : (a0) == 0x102d4e23u ? 60u : (a0) == 0x102d4e2au ? 61u : (a0) == 0x102d4e30u ? 62u : (a0) == 0x102d4e41u ? 63u : (a0) == 0x102d4e5au ? 64u : (a0) == 0x102d4e61u ? 65u : (a0) == 0x102d4e6au ? 66u : (a0) == 0x102d4e71u ? 67u : (a0) == 0x102d4e77u ? 68u : (a0) == 0x102d4e7au ? 69u : (a0) == 0x102d4e84u ? 70u : (a0) == 0x102d4e8bu ? 71u : (a0) == 0x102d4e94u ? 72u : (a0) == 0x102d4e9bu ? 73u : (a0) == 0x102d4ea4u ? 74u : (a0) == 0x102d4eb3u ? 75u : (a0) == 0x102d4eb5u ? 76u : (a0) == 0x102d4ebcu ? 77u : (a0) == 0x102d4ec5u ? 78u : (a0) == 0x102d4eccu ? 79u : (a0) == 0x102d4ed5u ? 80u : (a0) == 0x102d4edcu ? 81u : (a0) == 0x102d4ee5u ? 82u : (a0) == 0x102d4eecu ? 83u : (a0) == 0x102d4ef2u ? 84u : (a0) == 0x102d4ef4u ? 85u : (a0) == 0x102d4ef5u ? 86u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
