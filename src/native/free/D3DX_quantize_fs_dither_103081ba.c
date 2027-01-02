/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103081ba */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "D3DX_quantize_fs_dither_103081ba.h"
#include "D3DX_jzero_far_102f595e.h"

uintptr_t D3DX_quantize_fs_dither(uint32_t pnx_entry, uint32_t arg2, uintptr_t arg3, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_103081ba_7 *machine_ebx, struct x_menu_conf1 *machine_edi, struct x_menu_conf1 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_44 (*(struct o_103081ba_7 **)(uintptr_t)(xi_my + (-68)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct x_menu_conf1 **)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct x_menu_conf1 **)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10004f10_18 ***)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_103081ba_7 *l_44;
    struct o_100013c0_t3 l_38;
    struct x_menu_conf1 *l_34;
    struct x_menu_conf1 *l_30;
    struct o_10001520_v178 *l_2c;
    struct o_10005a40_v6146 l_28;
    uint32_t l_24;
    uint32_t l_20;
    struct o_100013c0_t3 l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uint32_t l_10;
    struct o_10004f10_18 **l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_44;
    uint32_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    struct x_menu_conf1 *t10;
    uint32_t t11;
    uint16_t *t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    struct o_103081ba_7 *t3;
    struct x_menu_conf1 *t4;
    struct o_10001520_v178 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_10001520_v178 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebx = l_4c.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_30 = (uintptr_t)l_30;
            loc_10 = l_10;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4c.f_0;
            goto E_103081ed;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_10308200;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_1030821d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_1030822b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_1030823e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_10308265;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_10308277;
        case 8:
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_1030829e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_103082a1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_10308302;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_10308305;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_1030831f;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_10308322;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebx = l_4c.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_10308339;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebx = l_4c.f_0;
            loc_44 = (uintptr_t)l_44;
            loc_38 = l_38.f_0;
            loc_34 = (uintptr_t)l_34;
            loc_30 = (uintptr_t)l_30;
            loc_2c = (uintptr_t)l_2c;
            loc_28 = l_28.f_0;
            loc_24 = l_24;
            loc_20 = l_20;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4c.f_0;
            goto E_1030833b;
        default:
            break;
    }
    t1 = ((struct o_103081ba_11 *)arg_0x4)->f_64;
    t2 = ((struct o_103081ba_11 *)arg_0x4)->f_5c;
    t3 = ((struct o_103081ba_11 *)arg_0x4)->f_1a4;
    t4 = ((struct o_103081ba_11 *)arg_0x4)->f_11c;
    if (((int32_t)arg_0x10) <= 0)
    {
        eax = (uintptr_t)t4;
        edx = in_edx;
    }
    else
    {
        ecx = arg_0x10;
        ebx = (uintptr_t)t3;
        loc_8 = t1;
        loc_10 = t2;
        loc_44 = (uintptr_t)t3;
        loc_30 = (uintptr_t)t4;
    E_103081ed:;
        arg_0x10 = arg3;
        edx = in_edx;
        loc_28 = ecx;
        loc_14 = l_14;
        loc_18 = l_18;
        loc_1c = l_1c.f_0;
    L_10308200:;
    E_10308200:;
        t5 = *((struct o_10001520_v178 **)arg_0x10);
        *out_eax = (uintptr_t)((struct o_10001520_v178 **)arg_0x10);
        *out_edx = edx;
        t6 = (uintptr_t)((struct o_10001520_v178 **)arg_0x10);
        t7 = D3DX_jzero_far(t5, loc_10);
        t8 = (uint32_t)(*out_edx);
        arg_0x4 = 0u;
        if (((int32_t)loc_8) <= 0)
        {
            eax = t7;
            ecx = loc_10;
            edx = t8;
        }
        else
        {
        E_1030821d:;
            t9 = (struct o_10001520_v178 *)XI_NARROW((uint32_t)(((uintptr_t)(((unsigned char *)((struct o_10001520_v178 **)arg_0x10) + ((int32_t)arg2) * XI_BY(1, 5))) - arg3) / XI_BY(1, 8) * XI_BY(1, 4)));
            loc_2c = (uintptr_t)t9;
            loc_c = (uintptr_t)(&((struct o_103081ba_v115 *)ebx)->f_44);
        L_1030822b:;
        E_1030822b:;
            if (((struct o_103081ba_v115 *)ebx)->f_54 == 0u)
            {
                esi = (uintptr_t)(*((struct o_10001520_v178 **)arg_0x10));
                edi = ((struct o_100013c0_t3 *)loc_2c)->f_0 + (uint32_t)arg_0x4;
            E_10308265:;
                ecx = (uintptr_t)(*((struct o_10004f10_18 **)loc_c));
                loc_14 = 1u;
                loc_20 = loc_8;
            }
            else
            {
                esi = (uintptr_t)(*((struct o_10001520_v178 **)arg_0x10));
                edi = ((struct o_100013c0_t3 *)loc_2c)->f_0 + (uint32_t)arg_0x4;
            E_1030823e:;
                ecx = ((loc_10 * 2u) + (uint32_t)(*((uintptr_t *)loc_c))) + 2u;
                esi = ((uint32_t)esi + loc_10) - 1u;
                edi = (uint32_t)edi + ((loc_10 - 1u) * loc_8);
                loc_14 = 0xffffffffu;
                loc_20 = -loc_8;
            }
        E_10308277:;
            t10 = ((struct o_103081ba_v115 *)ebx)->f_18[(int32_t)((uint32_t)arg_0x4)];
            t11 = ((struct o_103081ba_v115 *)ebx)->f_10[(int32_t)((uint32_t)arg_0x4)];
            if (loc_10 == 0u)
            {
                eax = 0u;
                edx = loc_10;
                loc_18 = 0u;
                loc_1c = 0u;
            }
            else
            {
                edx = loc_10;
                loc_34 = (uintptr_t)t10;
                loc_38 = t11;
            E_1030829e:;
                eax = 0u;
                loc_18 = 0u;
                loc_1c = 0u;
                loc_24 = edx;
            L_103082a1:;
            E_103082a1:;
                t12 = &((uint16_t *)ecx)[(int32_t)loc_14];
                t13 = ((uint8_t *)loc_30)[(((struct o_101566e0_1 *)edi)->a_0[0].f_0 + (int32_t)((uint32_t)(((int32_t)(((uint32_t)eax + ((uint32_t)((int16_t)(*t12)))) + 8u)) >> 4u)))];
                t14 = ((uint8_t *)loc_34)[((uint8_t *)loc_30)[(((struct o_101566e0_1 *)edi)->a_0[0].f_0 + (int32_t)((uint32_t)(((int32_t)(((uint32_t)eax + ((uint32_t)((int16_t)(*t12)))) + 8u)) >> 4u)))]];
                ((struct o_101566e0_1 *)esi)->a_0[0].f_0 = (uint8_t)((uint8_t)(((struct o_101566e0_1 *)esi)->a_0[0].f_0 + (uint32_t)t14));
                t15 = t13 - (*(uint8_t *)(loc_38 + t14));
                *((uint16_t *)ecx) = (uint16_t)((uint16_t)(loc_18 + (t15 * 3u)));
                t16 = loc_1c + (t15 * 5u);
                if (loc_24 != 1u)
                {
                    eax = t15 * 7u;
                    ecx = (uintptr_t)t12;
                    esi = (uintptr_t)(&((struct o_101566e0_1 *)esi)->a_0[(int32_t)loc_14]);
                    edi = (uintptr_t)(&((struct o_101566e0_1 *)edi)->a_0[(int32_t)loc_20]);
                    loc_18 = t16;
                    loc_1c = t15;
                    loc_24 = loc_24 - 1u;
                    goto L_103082a1;
                }
                eax = t15 * 7u;
                ecx = (uintptr_t)t12;
                edx = t15 * 2u;
                loc_18 = t16;
                loc_1c = t15;
            E_10308302:;
                ebx = (uintptr_t)((struct o_103081ba_7 *)loc_44);
            }
        E_10308305:;
            arg_0x4 = (uint32_t)arg_0x4 + 1u;
            *((uint16_t *)ecx) = (uint16_t)((uint16_t)loc_18);
            if (((int32_t)arg_0x4) < ((int32_t)loc_8))
            {
                loc_c = (uint32_t)loc_c + 4u;
                goto L_1030822b;
            }
            eax = arg_0x4;
        E_1030831f:;
        }
    E_10308322:;
        t17 = ((struct o_103081ba_v115 *)ebx)->f_54;
        arg_0x10 = (uintptr_t)(((struct o_10001520_v178 **)arg_0x10) + (1));
        ((struct o_103081ba_v115 *)ebx)->f_54 = (uint8_t)(t17 == 0u);
        if (loc_28 != 1u)
        {
            loc_28 = (uint32_t)loc_28 - 1u;
            goto L_10308200;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | (t17 == 0u);
    E_10308339:;
    }
E_1030833b:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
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
#undef l_4
#undef l_44
#undef l_4c
#undef l_50
#undef l_54
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_quantize_fs_dither(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a10) D3DX_quantize_fs_dither(((a0) == 0x103081edu ? 1u : (a0) == 0x10308200u ? 2u : (a0) == 0x1030821du ? 3u : (a0) == 0x1030822bu ? 4u : (a0) == 0x1030823eu ? 5u : (a0) == 0x10308265u ? 6u : (a0) == 0x10308277u ? 7u : (a0) == 0x1030829eu ? 8u : (a0) == 0x103082a1u ? 9u : (a0) == 0x10308302u ? 10u : (a0) == 0x10308305u ? 11u : (a0) == 0x1030831fu ? 12u : (a0) == 0x10308322u ? 13u : (a0) == 0x10308339u ? 14u : (a0) == 0x1030833bu ? 15u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_103081ba_7 *)(uintptr_t)(a7), (struct x_menu_conf1 *)(uintptr_t)(a8), (struct x_menu_conf1 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
