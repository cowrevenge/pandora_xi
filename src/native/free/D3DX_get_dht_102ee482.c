/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ee482 */
#define XI_TYPED
#include "D3DX_get_dht_102ee482.h"
#include "D3DX_jpeg_alloc_huff_table_102f6946.h"

uintptr_t D3DX_get_dht(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-312)))
#define l_134 ((uint8_t *)(uintptr_t)(xi_my + (-308)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10239720_v5356 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint8_t *)(uintptr_t)(xi_my + (-40)))
#define l_27 (*(uint8_t *)(uintptr_t)(xi_my + (-39)))
#define l_26 (*(uint8_t *)(uintptr_t)(xi_my + (-38)))
#define l_25 (*(uint8_t *)(uintptr_t)(xi_my + (-37)))
#define l_24 (*(uint8_t *)(uintptr_t)(xi_my + (-36)))
#define l_23 (*(uint8_t *)(uintptr_t)(xi_my + (-35)))
#define l_22 (*(uint8_t *)(uintptr_t)(xi_my + (-34)))
#define l_21 (*(uint8_t *)(uintptr_t)(xi_my + (-33)))
#define l_20 (*(uint8_t *)(uintptr_t)(xi_my + (-32)))
#define l_1f (*(uint8_t *)(uintptr_t)(xi_my + (-31)))
#define l_1e (*(uint8_t *)(uintptr_t)(xi_my + (-30)))
#define l_1d (*(uint8_t *)(uintptr_t)(xi_my + (-29)))
#define l_1c (*(uint8_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14c;
    struct o_100013c0_t3 l_148;
    struct o_10005a40_v6732 l_144;
    struct o_10005a40_v6732 l_140;
    struct o_10005a40_v6732 l_13c;
    struct o_10005a40_v6732 l_138;
    uint8_t l_134[256];
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10239720_v5356 l_2c;
    uint8_t l_28;
    uint8_t l_27;
    uint8_t l_26;
    uint8_t l_25;
    uint8_t l_24;
    uint8_t l_23;
    uint8_t l_22;
    uint8_t l_21;
    uint8_t l_20;
    uint8_t l_1f;
    uint8_t l_1e;
    uint8_t l_1d;
    uint8_t l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    uint32_t l_10;
    struct o_10005a40_v6146 l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_138;
    uintptr_t loc_13c;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_30;
    uint32_t loc_4;
    uint32_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    struct o_102ee482_v300 *t15;
    struct o_102ee482_v300 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_102ee482_v300 *t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_102ee482_v300 *t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    struct o_102ee482_v300 *t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    struct o_102ee482_v300 *t56;
    struct o_102ee482_v300 *t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    struct o_10008020_v134 *t62;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_13c.f_0;
            in_esi = l_138.f_0;
            loc_30 = l_30.f_0;
            loc_8 = l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_13c.f_0;
            *out_esi = l_138.f_0;
            goto E_102ee49f;
        case 2:
            eax = (*out_eax);
            in_ebx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ee4ac;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_13c = l_13c.f_0;
            loc_138 = l_138.f_0;
            loc_30 = l_30.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102ee4ba;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_13c = l_13c.f_0;
            loc_138 = l_138.f_0;
            loc_30 = l_30.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102ee4cb;
        case 5:
            eax = (*out_eax);
            in_ebx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ee4d8;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_13c = l_13c.f_0;
            loc_138 = l_138.f_0;
            loc_30 = l_30.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102ee4e6;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_13c = l_13c.f_0;
            loc_138 = l_138.f_0;
            loc_30 = l_30.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102ee4f9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_13c = l_13c.f_0;
            loc_138 = l_138.f_0;
            loc_30 = l_30.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102ee4ff;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ee50c;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_13c = l_13c.f_0;
            loc_138 = l_138.f_0;
            loc_30 = l_30.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102ee51a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ee54b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ee551;
        case 13:
            eax = (*out_eax);
            in_ebx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ee55e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ee56c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ee58d;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ee633;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ee638;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ee647;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ee64e;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ee654;
        case 21:
            eax = (*out_eax);
            in_ebx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ee661;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ee66c;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ee684;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ee691;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ee6a0;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ee6ac;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ee6b0;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ee6b5;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ee6c9;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ee6ce;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            goto E_102ee6d7;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_13c = l_13c.f_0;
            loc_138 = l_138.f_0;
            loc_30 = l_30.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102ee6fa;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_13c = l_13c.f_0;
            loc_138 = l_138.f_0;
            loc_30 = l_30.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102ee704;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_13c = l_13c.f_0;
            loc_138 = l_138.f_0;
            loc_30 = l_30.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102ee70e;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102ee712;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_138.f_0 = in_esi;
    l_13c.f_0 = in_edi;
    t1 = (uintptr_t)((struct o_102dbb8e_0 *)in_ebx)->f_14;
    l_30.f_0 = t1;
    t2 = ((struct o_102dbb8e_0 *)in_ebx)->f_14->f_4;
    l_8 = t2;
    if (((struct o_102dbb8e_0 *)in_ebx)->f_14->f_4 != 0u)
    {
        ecx = self;
        edx = in_edx;
        esi = t1;
        edi = ((struct o_102dbb8e_0 *)in_ebx)->f_14->f_0;
        loc_4 = in_ebp;
        loc_138 = in_esi;
        loc_13c = in_edi;
        loc_30 = t1;
        loc_8 = t2;
        goto L_102ee4ba;
    }
    eax = t2;
    esi = t1;
    loc_30 = t1;
E_102ee49f:;
    l_140.f_0 = in_ebx;
    *out_eax = eax;
    *out_edx = in_edx;
    t3 = XI_CALL_AT(-320, (uintptr_t)((struct o_100057d0_v234 *)esi)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t4 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        goto L_102ee712;
    }
    edx = t4;
E_102ee4ac:;
    l_c.f_0 = ((struct o_1018d3f0_0 *)esi)->f_0;
    t5 = ((struct o_1018d3f0_0 *)esi)->f_4;
    l_8 = t5;
    ecx = in_ebx;
    edi = ((struct o_1018d3f0_0 *)esi)->f_0;
    loc_4 = l_4.f_0;
    loc_138 = l_138.f_0;
    loc_13c = l_13c.f_0;
    loc_30 = l_30.f_0;
    loc_8 = t5;
L_102ee4ba:;
E_102ee4ba:;
    l_8 = (uint32_t)(loc_8 - 1u);
    t6 = ((uint32_t)((struct o_10001240_v247 *)edi)->f_0) << 8u;
    l_10 = t6;
    if (loc_8 != 1u)
    {
        edi = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
        loc_8 = loc_8 - 1u;
        loc_10 = t6;
        goto L_102ee4e6;
    }
    eax = t6;
    loc_10 = t6;
E_102ee4cb:;
    l_140.f_0 = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    t7 = XI_CALL_AT(-320, (uintptr_t)((struct o_100057d0_v234 *)esi)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t8 = (*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        goto L_102ee712;
    }
    edx = t8;
E_102ee4d8:;
    l_c.f_0 = ((struct o_1018d3f0_0 *)esi)->f_0;
    t9 = ((struct o_1018d3f0_0 *)esi)->f_4;
    l_8 = t9;
    ecx = in_ebx;
    edi = ((struct o_1018d3f0_0 *)esi)->f_0;
    loc_4 = l_4.f_0;
    loc_138 = l_138.f_0;
    loc_13c = l_13c.f_0;
    loc_30 = l_30.f_0;
    loc_8 = t9;
    loc_10 = l_10;
L_102ee4e6:;
E_102ee4e6:;
    l_8 = (uint32_t)(loc_8 - 1u);
    t10 = loc_10 + ((struct o_10001240_v247 *)edi)->f_0;
    l_10 = t10;
    l_10 = (uint32_t)(t10 - 2u);
    eax = ((struct o_10001240_v247 *)edi)->f_0;
    edi = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
    loc_8 = loc_8 - 1u;
    loc_10 = t10 - 2u;
L_102ee6fa:;
E_102ee6fa:;
    if (((int32_t)loc_10) > 0)
    {
        goto L_102ee4f9;
    }
E_102ee704:;
    ((struct o_10005a40_v7158 *)esi)->f_4 = loc_8;
    ((struct o_10005a40_v7158 *)esi)->f_0 = edi;
    eax = (loc_8 & 0xffffff00u) | 1u;
L_102ee70e:;
E_102ee70e:;
    *out_esi = loc_138;
    *out_edi = loc_13c;
    *out_ebp = loc_4;
    return eax;
L_102ee4f9:;
E_102ee4f9:;
    if (loc_8 != 0u)
    {
        goto L_102ee51a;
    }
E_102ee4ff:;
    l_140.f_0 = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    t11 = XI_CALL_AT(-320, (uintptr_t)((struct o_100057d0_v234 *)esi)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t12 = (*out_edx);
    if (((uint8_t)t11) == 0u)
    {
        eax = t11;
        goto L_102ee712;
    }
    edx = t12;
E_102ee50c:;
    l_c.f_0 = ((struct o_1018d3f0_0 *)esi)->f_0;
    t13 = ((struct o_1018d3f0_0 *)esi)->f_4;
    l_8 = t13;
    edi = ((struct o_1018d3f0_0 *)esi)->f_0;
    loc_4 = l_4.f_0;
    loc_138 = l_138.f_0;
    loc_13c = l_13c.f_0;
    loc_30 = l_30.f_0;
    loc_8 = t13;
    loc_10 = l_10;
L_102ee51a:;
E_102ee51a:;
    l_8 = (uint32_t)(loc_8 - 1u);
    t14 = ((struct o_10001240_v247 *)edi)->f_0;
    ((struct o_102ee482_v281 *)in_ebx)->f_0->f_14 = 0x4fu;
    l_34.f_0 = t14;
    t15 = ((struct o_102ee482_v281 *)in_ebx)->f_0;
    t15->f_18 = t14;
    l_140.f_0 = 1u;
    l_144.f_0 = in_ebx;
    *out_eax = (uintptr_t)((struct o_102ee482_v281 *)in_ebx)->f_0;
    *out_edx = edx;
    t16 = ((struct o_102ee482_v281 *)in_ebx)->f_0;
    t17 = XI_CALL_AT(-324, (uintptr_t)t16->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)0u, 0u);
    t18 = (*out_edx);
    l_2c.a_0_1[0] = (uint8_t)0u;
    l_18.f_0 = 0u;
    l_14.f_0 = 1u;
    eax = t17;
    ecx = 1u;
    edx = t18;
    edi = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
    loc_18 = 0u;
    loc_14 = 1u;
    loc_8 = l_8;
L_102ee54b:;
E_102ee54b:;
    if (loc_8 != 0u)
    {
        goto L_102ee56c;
    }
E_102ee551:;
    l_140.f_0 = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    t19 = XI_CALL_AT(-320, (uintptr_t)((struct o_102ee482_v316 *)esi)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t20 = (*out_edx);
    if (((uint8_t)t19) == 0u)
    {
        eax = t19;
        goto L_102ee712;
    }
    edx = t20;
E_102ee55e:;
    l_c.f_0 = ((struct o_102ee482_v316 *)esi)->f_0;
    t21 = ((struct o_102ee482_v316 *)esi)->f_4;
    l_8 = t21;
    ecx = in_ebx;
    edi = ((struct o_102ee482_v316 *)esi)->f_0;
    loc_18 = l_18.f_0;
    loc_14 = l_14.f_0;
    loc_8 = t21;
L_102ee56c:;
E_102ee56c:;
    l_8 = (uint32_t)(loc_8 - 1u);
    t22 = ((struct o_10001240_v247 *)edi)->f_0;
    l_2c.a_0_1[(int32_t)((uint32_t)loc_14)] = (uint8_t)((uint8_t)t22);
    t23 = (uint32_t)loc_18 + ((uint8_t)t22);
    l_18.f_0 = t23;
    l_14.f_0 = (uint32_t)((uint32_t)loc_14 + 1u);
    l_c.f_0 = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
    if (((int32_t)((uint32_t)loc_14 + 1u)) <= 16)
    {
        eax = (uint8_t)t22;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t22;
        edi = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
        loc_18 = t23;
        loc_14 = (uint32_t)loc_14 + 1u;
        loc_8 = loc_8 - 1u;
        goto L_102ee54b;
    }
    loc_18 = t23;
    loc_c = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
    loc_8 = loc_8 - 1u;
E_102ee58d:;
    t24 = *(&l_2c.a_0_1[1]);
    t25 = ((struct o_102ee482_v281 *)in_ebx)->f_0;
    t25->f_18 = t24;
    t26 = *(&l_2c.a_0_1[2]);
    t25->f_1c = t26;
    t27 = *(&l_2c.a_0_1[3]);
    t25->f_20 = t27;
    t28 = l_10 - 0x11u;
    l_10 = t28;
    t29 = l_28;
    t25->f_24 = t29;
    t30 = l_27;
    t25->f_28 = t30;
    t31 = l_26;
    t25->f_2c = t31;
    t32 = l_25;
    t25->f_30 = t32;
    l_140.f_0 = 0x55u;
    t33 = l_24;
    t25->f_34 = t33;
    ((struct o_102ee482_v281 *)in_ebx)->f_0->f_14 = 0x55u;
    l_140.f_0 = 2u;
    l_144.f_0 = in_ebx;
    *out_edx = edx;
    XI_CALL_AT(-324, (uintptr_t)((struct o_102ee482_v281 *)in_ebx)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t33, (uintptr_t)0u, 0u);
    t34 = (*out_edx);
    t35 = l_23;
    t36 = ((struct o_102ee482_v281 *)in_ebx)->f_0;
    t36->f_18 = t35;
    t37 = l_22;
    t36->f_1c = t37;
    t38 = l_21;
    t36->f_20 = t38;
    t39 = l_20;
    t36->f_24 = t39;
    t40 = l_1f;
    t36->f_28 = t40;
    t41 = l_1e;
    t36->f_2c = t41;
    t42 = l_1d;
    t36->f_30 = t42;
    t43 = l_1c;
    t36->f_34 = t43;
    ((struct o_102ee482_v281 *)in_ebx)->f_0->f_14 = 0x55u;
    l_148.f_0 = 2u;
    l_14c.f_0 = in_ebx;
    *out_edx = t34;
    XI_CALL_AT(-332, (uintptr_t)((struct o_102ee482_v281 *)in_ebx)->f_0->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t43, (uintptr_t)0u, 0u);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    if (((int32_t)l_18.f_0) > 256)
    {
        ecx = t44;
        edx = t45;
        goto L_102ee638;
    }
    eax = l_18.f_0;
    ecx = t44;
    edx = t45;
E_102ee633:;
    if (((int32_t)eax) <= ((int32_t)l_10))
    {
        goto L_102ee647;
    }
L_102ee638:;
E_102ee638:;
    ((struct o_102ee482_v281 *)in_ebx)->f_0->f_14 = 0x1cu;
    l_140.f_0 = in_ebx;
    *out_eax = (uintptr_t)((struct o_102ee482_v281 *)in_ebx)->f_0;
    *out_edx = edx;
    t46 = ((struct o_102ee482_v281 *)in_ebx)->f_0;
    t47 = XI_CALL_AT(-320, (uintptr_t)t46->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t48 = (*out_edx);
    eax = t47;
    ecx = in_ebx;
    edx = t48;
L_102ee647:;
E_102ee647:;
    if (((int32_t)l_18.f_0) <= 0)
    {
        loc_c = l_c.f_0;
        loc_8 = l_8;
        goto L_102ee684;
    }
    edi = 0u;
    loc_c = l_c.f_0;
    loc_8 = l_8;
L_102ee64e:;
E_102ee64e:;
    if (loc_8 != 0u)
    {
        goto L_102ee66c;
    }
E_102ee654:;
    l_140.f_0 = in_ebx;
    *out_eax = eax;
    *out_edx = edx;
    t49 = XI_CALL_AT(-320, (uintptr_t)((struct o_102ee482_v316 *)esi)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t50 = (*out_edx);
    if (((uint8_t)t49) == 0u)
    {
        eax = t49;
        goto L_102ee712;
    }
    edx = t50;
E_102ee661:;
    l_c.f_0 = ((struct o_102ee482_v316 *)esi)->f_0;
    t51 = ((struct o_102ee482_v316 *)esi)->f_4;
    l_8 = t51;
    ecx = in_ebx;
    loc_c = ((struct o_102ee482_v316 *)esi)->f_0;
    loc_8 = t51;
L_102ee66c:;
E_102ee66c:;
    l_8 = (uint32_t)(loc_8 - 1u);
    l_c.f_0 = loc_c + 1u;
    t52 = *((uint8_t *)loc_c);
    l_134[(int32_t)((uint32_t)edi)] = (uint8_t)((uint8_t)t52);
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)l_18.f_0))
    {
        eax = ((uint32_t)loc_c & 0xffffff00u) | t52;
        edi = (uint32_t)edi + 1u;
        loc_c = loc_c + 1u;
        loc_8 = loc_8 - 1u;
        goto L_102ee64e;
    }
    loc_c = loc_c + 1u;
    loc_8 = loc_8 - 1u;
L_102ee684:;
E_102ee684:;
    t53 = l_10 - (uint32_t)l_18.f_0;
    l_10 = t53;
    if (((uint32_t)l_34.f_0 & 0x10u) == 0u)
    {
        eax = l_34.f_0;
        loc_10 = t53;
    E_102ee6a0:;
        t55 = (uintptr_t)(&((struct o_102ee482_v281 *)in_ebx)->a_a0[(int32_t)((uint32_t)eax)]);
        l_14.f_0 = t55;
        ecx = t55;
        edi = t55;
        loc_14 = t55;
    }
    else
    {
        eax = l_34.f_0;
        loc_10 = t53;
    E_102ee691:;
        t54 = (uintptr_t)(&((struct o_102ee482_v281 *)in_ebx)->a_70[(int32_t)((uint32_t)eax)]);
        l_14.f_0 = t54;
        eax = (uint32_t)eax - 0x10u;
        edi = t54;
        loc_14 = t54;
    }
E_102ee6ac:;
    if (((int32_t)eax) < 0)
    {
        goto L_102ee6b5;
    }
E_102ee6b0:;
    if (((int32_t)eax) < 4)
    {
        goto L_102ee6c9;
    }
L_102ee6b5:;
E_102ee6b5:;
    ((struct o_102ee482_v281 *)in_ebx)->f_0->f_14 = 0x1du;
    t56 = ((struct o_102ee482_v281 *)in_ebx)->f_0;
    t56->f_18 = eax;
    l_140.f_0 = in_ebx;
    *out_eax = (uintptr_t)((struct o_102ee482_v281 *)in_ebx)->f_0;
    *out_edx = edx;
    t57 = ((struct o_102ee482_v281 *)in_ebx)->f_0;
    t58 = XI_CALL_AT(-320, (uintptr_t)t57->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t56, (uintptr_t)0u, 0u);
    t59 = (*out_edx);
    eax = t58;
    ecx = in_ebx;
    edx = t59;
    loc_c = l_c.f_0;
    loc_8 = l_8;
    loc_10 = l_10;
    loc_14 = l_14.f_0;
L_102ee6c9:;
E_102ee6c9:;
    if (((struct o_100013c0_t3 *)edi)->f_0 == 0u)
    {
    E_102ee6ce:;
        l_140.f_0 = in_ebx;
        *out_eax = eax;
        t60 = (D3DX_jpeg_alloc_huff_table((struct o_102f6946_0 *)in_ebx, &pnx_callee_eax), pnx_callee_eax);
        t61 = (*out_edx);
        ((struct o_10005a40_v6732 *)edi)->f_0 = t60;
        edx = t61;
        loc_c = l_c.f_0;
        loc_8 = l_8;
        loc_10 = l_10;
        loc_14 = l_14.f_0;
    }
E_102ee6d7:;
    t62 = *((struct o_10008020_v134 **)edi);
    esi = (uintptr_t)(&l_2c);
    edi = (uintptr_t)t62;
    ((struct o_10008020_v134 *)edi)->f_0_4 = ((struct o_10239720_v5356 *)esi)->f_0_4;
    ((struct o_10008020_v134 *)edi)->f_0_4 = ((struct o_10239720_v5356 *)esi)->f_0_4;
    ((struct o_10008020_v134 *)edi)->f_0_4 = ((struct o_10239720_v5356 *)esi)->f_0_4;
    ((struct o_10008020_v134 *)edi)->f_0_4 = ((struct o_10239720_v5356 *)esi)->f_0_4;
    ((struct o_10008020_v134 *)edi)->f_0_1 = (uint8_t)((struct o_10239720_v5356 *)esi)->a_0_1[0];
    l_140.f_0 = 0x40u;
    esi = (uintptr_t)(l_134);
    edi = ((struct o_100013c0_t3 *)loc_14)->f_0 + 0x11u;
    ecx = 0x40u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    eax = (uintptr_t)((struct o_100013c0_t3 *)loc_14);
    esi = l_30.f_0;
    edi = loc_c;
    loc_4 = l_4.f_0;
    loc_138 = l_138.f_0;
    loc_13c = l_13c.f_0;
    loc_30 = l_30.f_0;
    goto L_102ee6fa;
L_102ee712:;
E_102ee712:;
    eax = (uint32_t)eax & 0xffffff00u;
    loc_4 = l_4.f_0;
    loc_138 = l_138.f_0;
    loc_13c = l_13c.f_0;
    goto L_102ee70e;
    return 0u;
}

#undef l_10
#undef l_134
#undef l_138
#undef l_13c
#undef l_14
#undef l_140
#undef l_144
#undef l_148
#undef l_14c
#undef l_18
#undef l_1c
#undef l_1d
#undef l_1e
#undef l_1f
#undef l_20
#undef l_21
#undef l_22
#undef l_23
#undef l_24
#undef l_25
#undef l_26
#undef l_27
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_get_dht(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a11) D3DX_get_dht(((a0) == 0x102ee49fu ? 1u : (a0) == 0x102ee4acu ? 2u : (a0) == 0x102ee4bau ? 3u : (a0) == 0x102ee4cbu ? 4u : (a0) == 0x102ee4d8u ? 5u : (a0) == 0x102ee4e6u ? 6u : (a0) == 0x102ee4f9u ? 7u : (a0) == 0x102ee4ffu ? 8u : (a0) == 0x102ee50cu ? 9u : (a0) == 0x102ee51au ? 10u : (a0) == 0x102ee54bu ? 11u : (a0) == 0x102ee551u ? 12u : (a0) == 0x102ee55eu ? 13u : (a0) == 0x102ee56cu ? 14u : (a0) == 0x102ee58du ? 15u : (a0) == 0x102ee633u ? 16u : (a0) == 0x102ee638u ? 17u : (a0) == 0x102ee647u ? 18u : (a0) == 0x102ee64eu ? 19u : (a0) == 0x102ee654u ? 20u : (a0) == 0x102ee661u ? 21u : (a0) == 0x102ee66cu ? 22u : (a0) == 0x102ee684u ? 23u : (a0) == 0x102ee691u ? 24u : (a0) == 0x102ee6a0u ? 25u : (a0) == 0x102ee6acu ? 26u : (a0) == 0x102ee6b0u ? 27u : (a0) == 0x102ee6b5u ? 28u : (a0) == 0x102ee6c9u ? 29u : (a0) == 0x102ee6ceu ? 30u : (a0) == 0x102ee6d7u ? 31u : (a0) == 0x102ee6fau ? 32u : (a0) == 0x102ee704u ? 33u : (a0) == 0x102ee70eu ? 34u : (a0) == 0x102ee712u ? 35u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
