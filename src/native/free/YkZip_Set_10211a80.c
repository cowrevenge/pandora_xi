/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10211a80 */
#define XI_TYPED
#include "YkZip_Set_10211a80.h"
#include "ByteSwap_ByteSwap32_1000d150.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"
#include "YkZip_checksum_10211630.h"
#include "YkZip_clamp_length_10211490.h"
#include "swap_bytes_u16_1000d0f0.h"

uintptr_t YkZip_Set(uint32_t pnx_entry, struct o_10211a80_1 *self, struct o_100384b0_1 *arg1, uint32_t arg2, struct o_10004f10_18 *arg3, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10211a80_1 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_10004f10_18 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-140)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10004f10_18 *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_100013c0_t3 l_e4;
    struct o_100013c0_t3 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_10005a40_v6732 l_d4;
    struct o_100013c0_t3 l_d0;
    struct o_100013c0_t3 l_cc;
    struct o_100013c0_t3 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6732 l_bc;
    struct o_100013c0_t3 l_b8;
    struct o_100013c0_t3 l_b4;
    struct o_100013c0_t3 l_b0;
    struct o_100013c0_t3 l_ac;
    struct o_10005a40_v6146 l_a8;
    struct o_101359c0_v40 l_a4;
    struct o_102e5039_v51 l_a0;
    struct o_102e5039_v51 l_9c;
    struct o_10005a40_v6146 l_98;
    struct o_10005a40_v6146 l_94;
    struct o_10005a40_v6146 l_90;
    struct o_102e5039_v51 l_8c;
    struct o_100013c0_t3 l_84;
    struct o_10004f10_18 l_80;
#endif
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_84;
    uint32_t loc_ac;
    uint32_t loc_b0;
    uint32_t loc_b4;
    uint32_t loc_b8;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uintptr_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_84 = l_84.f_0;
            goto E_10211a9d;
        case 2:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10211aca;
        case 3:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10211b72;
        case 4:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10211b76;
        case 5:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10211b83;
        case 6:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10211ba3;
        case 7:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10211bab;
        case 8:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10211baf;
        case 9:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10211bb9;
        case 10:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10211bc3;
        case 11:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10211bc7;
        case 12:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10211bcc;
        case 13:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10211bd0;
        case 14:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            loc_b8 = l_b8.f_0;
            loc_b4 = l_b4.f_0;
            loc_b0 = l_b0.f_0;
            loc_ac = l_ac.f_0;
            loc_84 = l_84.f_0;
            goto E_10211bea;
        case 15:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10211bf9;
        case 16:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            goto E_10211c04;
        case 17:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10211c0f;
        case 18:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            goto E_10211c1e;
        case 19:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10211c3c;
        case 20:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10211c4b;
        case 21:
            eax = (uintptr_t)((struct o_10004f10_18 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            cf = in_cf;
            goto E_10211c4d;
        default:
            break;
    }
E_10211a80:;
    l_ac.f_0 = in_ebx;
    l_b0.f_0 = in_ebp;
    l_b4.f_0 = in_esi;
    l_b8.f_0 = in_edi;
    l_84.f_0 = 0u;
    if (((int32_t)self->f_10) <= 0)
    {
        edx = in_edx;
        loc_ac = in_ebx;
        loc_b0 = in_ebp;
        loc_b4 = in_esi;
        loc_b8 = in_edi;
        goto L_10211bea;
    }
    edx = in_edx;
    edi = 0u;
    loc_ac = in_ebx;
    loc_b0 = in_ebp;
    loc_b4 = in_esi;
    loc_b8 = in_edi;
    loc_84 = 0u;
L_10211a9d:;
E_10211a9d:;
    l_bc.f_0 = 0xeu;
    l_c0.f_0 = edi;
    l_c4.f_0 = (uintptr_t)(&l_a8);
    *out_eax = (uintptr_t)(&l_a8);
    *out_edx = (uint32_t)edx;
    t1 = (uint32_t)((uint32_t)(YkZip_clamp_length((struct o_10211490_0 *)self, (uintptr_t)(&l_a8), edi, 0xeu), 0u));
    t2 = (uint32_t)(*out_edx);
    l_bc.f_0 = 0x10u;
    l_c0.f_0 = (uint32_t)((uint32_t)edi + t1);
    l_c4.f_0 = (uintptr_t)(&l_98);
    *out_edx = t2;
    t3 = (uint32_t)((uint32_t)(YkZip_clamp_length((struct o_10211490_0 *)self, (uintptr_t)(&l_98), (uint32_t)edi + t1, 0x10u), 0u));
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    if (self->f_15 == 0u)
    {
        edx = t5;
        edi = ((uint32_t)edi + t1) + t3;
    E_10211b72:;
        ebx = l_90.f_0;
    }
    else
    {
        eax = (t3 & 0xffffff00u) | self->f_15;
        ecx = t4;
        edi = ((uint32_t)edi + t1) + t3;
    E_10211aca:;
        t6 = l_a8.f_0;
        l_bc.f_0 = t6;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t6;
        t7 = (ByteSwap_ByteSwap32(t6, out_eax), (*out_eax));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        l_a8.f_0 = t7;
        t10 = l_a4.f_0_4;
        l_c0.f_0 = t10;
        *out_eax = t10;
        *out_edx = t9;
        t11 = swap_bytes_u16((uint32_t)((int32_t)((int16_t)t10)));
        t12 = (*out_edx);
        t13 = ((struct o_101359c0_v40 *)((unsigned char *)&l_a4.f_0_4 + 2))->f_0_4;
        l_a4.f_0_2 = (uint16_t)((uint16_t)t11);
        l_c4.f_0 = t13;
        *out_ecx = t13;
        t14 = swap_bytes_u16((uint32_t)((int32_t)((int16_t)t13)));
        t15 = (uint32_t)(*out_ecx);
        t16 = l_a0.f_0_4;
        ((struct o_101359c0_v40 *)((unsigned char *)&l_a4.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)t14);
        l_c8.f_0 = t16;
        *out_ecx = t15;
        *out_edx = t16;
        t17 = swap_bytes_u16((uint32_t)((int32_t)((int16_t)t16)));
        t18 = (uint32_t)(*out_ecx);
        t19 = (uint32_t)(*out_edx);
        l_a0.f_0_2 = (uint16_t)((uint16_t)t17);
        t20 = ((struct o_102e5039_v51 *)((unsigned char *)&l_a0.f_0_4 + 2))->f_0_4;
        l_cc.f_0 = t20;
        *out_eax = t20;
        *out_edx = t19;
        t21 = swap_bytes_u16((uint32_t)((int32_t)((int16_t)t20)));
        t22 = (uint32_t)(*out_edx);
        t23 = l_9c.f_0_4;
        ((struct o_102e5039_v51 *)((unsigned char *)&l_a0.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)t21);
        l_d0.f_0 = t23;
        *out_ecx = t23;
        t24 = swap_bytes_u16((uint32_t)((int32_t)((int16_t)t23)));
        t25 = (uint32_t)(*out_ecx);
        t26 = l_98.f_0;
        l_9c.f_0_2 = (uint16_t)((uint16_t)t24);
        l_d4.f_0 = t26;
        *out_ecx = t25;
        *out_edx = t26;
        t27 = (ByteSwap_ByteSwap32(t26, out_eax), (*out_eax));
        t28 = (uint32_t)(*out_ecx);
        t29 = (*out_edx);
        l_98.f_0 = t27;
        t30 = l_94.f_0;
        l_d8.f_0 = t30;
        *out_eax = t30;
        *out_edx = t29;
        t31 = (ByteSwap_ByteSwap32(t30, out_eax), (*out_eax));
        t32 = (*out_edx);
        l_94.f_0 = t31;
        t33 = l_90.f_0;
        l_dc.f_0 = t33;
        *out_ecx = t33;
        t34 = (ByteSwap_ByteSwap32(t33, out_eax), (*out_eax));
        t35 = (*out_ecx);
        t36 = l_8c.f_0_4;
        l_e0.f_0 = t36;
        l_90.f_0 = t34;
        *out_ecx = t35;
        *out_edx = t36;
        t37 = swap_bytes_u16((uint32_t)((int32_t)((int16_t)t36)));
        t38 = (*out_ecx);
        t39 = (uint32_t)(*out_edx);
        l_8c.f_0_2 = (uint16_t)((uint16_t)t37);
        t40 = ((struct o_102e5039_v51 *)((unsigned char *)&l_8c.f_0_4 + 2))->f_0_4;
        l_e4.f_0 = t40;
        *out_eax = t40;
        *out_edx = t39;
        t41 = swap_bytes_u16((uint32_t)((int32_t)((int16_t)t40)));
        t42 = (uint32_t)(*out_edx);
        ((struct o_102e5039_v51 *)((unsigned char *)&l_8c.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)t41);
        edx = t42;
        ebx = t34;
    }
E_10211b76:;
    if (l_a8.f_0 != g_10385be4)
    {
        loc_ac = l_ac.f_0;
        loc_b0 = l_b0.f_0;
        loc_b4 = l_b4.f_0;
        loc_b8 = l_b8.f_0;
        goto L_10211bea;
    }
E_10211b83:;
    t43 = (uint32_t)((int16_t)l_8c.f_0_2);
    l_bc.f_0 = t43;
    l_c0.f_0 = edi;
    l_c4.f_0 = (uintptr_t)(&l_80);
    *out_eax = (uintptr_t)(&l_80);
    *out_edx = t43;
    t44 = (uint32_t)((uint32_t)(YkZip_clamp_length((struct o_10211490_0 *)self, (uintptr_t)(&l_80), edi, t43), 0u));
    t45 = (*out_ecx);
    t46 = (*out_edx);
    eax = (uintptr_t)(&l_80);
    ecx = t45;
    edx = t46;
    esi = (uintptr_t)arg3;
    edi = (uint32_t)edi + t44;
L_10211ba3:;
E_10211ba3:;
    if ((*((uint8_t *)eax)) != (*((uint8_t *)esi)))
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
        cf = (*((uint8_t *)eax)) < (*((uint8_t *)esi));
        goto L_10211bc7;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
E_10211bab:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_10211bc3;
    }
E_10211baf:;
    if (((struct o_1005e290_0 *)eax)->f_1 != ((struct o_1005e290_0 *)esi)->f_1)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        cf = ((struct o_1005e290_0 *)eax)->f_1 < ((struct o_1005e290_0 *)esi)->f_1;
        goto L_10211bc7;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
E_10211bb9:;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uint32_t)eax + 2u;
        esi = (uint32_t)esi + 2u;
        goto L_10211ba3;
    }
L_10211bc3:;
E_10211bc3:;
    eax = 0u;
L_10211bcc:;
E_10211bcc:;
    if (eax == 0)
    {
        goto L_10211bf9;
    }
E_10211bd0:;
    t47 = l_84.f_0 + 1u;
    t48 = l_84.f_0;
    l_84.f_0 = t47;
    if (((int32_t)(t48 + 1u)) < ((int32_t)self->f_10))
    {
        edi = (uint32_t)edi + (uint32_t)l_94.f_0;
        loc_ac = l_ac.f_0;
        loc_b0 = l_b0.f_0;
        loc_b4 = l_b4.f_0;
        loc_b8 = l_b8.f_0;
        loc_84 = t47;
        goto L_10211a9d;
    }
    loc_ac = l_ac.f_0;
    loc_b0 = l_b0.f_0;
    loc_b4 = l_b4.f_0;
    loc_b8 = l_b8.f_0;
L_10211bea:;
E_10211bea:;
    *out_ebx = loc_ac;
    *out_esi = loc_b4;
    *out_edi = loc_b8;
    *out_ebp = loc_b0;
    *out_edx = (uint32_t)edx;
    return 0u;
L_10211bc7:;
E_10211bc7:;
    eax = ((-cf) + 1u) - cf;
    goto L_10211bcc;
L_10211bf9:;
E_10211bf9:;
    if (arg1 == 0)
    {
        goto L_10211c4b;
    }
E_10211c04:;
    if ((uint32_t)ebx <= arg2)
    {
        goto L_10211c1e;
    }
E_10211c0f:;
    *out_ebx = l_ac.f_0;
    *out_esi = l_b4.f_0;
    *out_edi = l_b8.f_0;
    *out_ebp = l_b0.f_0;
    *out_edx = (uint32_t)edx;
    return arg2 - (uint32_t)ebx;
L_10211c1e:;
E_10211c1e:;
    l_bc.f_0 = ebx;
    l_c0.f_0 = edi;
    l_c4.f_0 = (uintptr_t)arg1;
    *out_eax = arg2;
    *out_edx = (uint32_t)edx;
    t49 = (uint32_t)(YkZip_checksum((struct o_10211490_0 *)self, (uintptr_t)arg1, edi, ebx, out_eax), (*out_eax));
    t50 = (*out_ecx);
    t51 = (uint32_t)(*out_edx);
    l_bc.f_0 = ebx;
    l_c0.f_0 = (uintptr_t)arg1;
    *out_edx = t51;
    t52 = (YkWndMapMain_fn_101c8c50((uintptr_t)arg1, ebx, out_eax, out_ecx), (uint32_t)(*out_eax));
    t53 = (uint32_t)(*out_edx);
    if (l_98.f_0 == t52)
    {
        edx = t53;
        edi = t49;
        goto L_10211c4d;
    }
    edx = t53;
E_10211c3c:;
    *out_ebx = l_ac.f_0;
    *out_esi = l_b4.f_0;
    *out_edi = l_b8.f_0;
    *out_ebp = l_b0.f_0;
    *out_edx = (uint32_t)edx;
    return 0u;
L_10211c4b:;
E_10211c4b:;
    edi = ebx;
L_10211c4d:;
E_10211c4d:;
    *out_ebx = l_ac.f_0;
    *out_esi = l_b4.f_0;
    *out_edi = l_b8.f_0;
    *out_ebp = l_b0.f_0;
    *out_edx = (uint32_t)edx;
    return edi;
    return eax;
}

#undef l_80
#undef l_84
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_Set(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a15) YkZip_Set(((a0) == 0x10211a9du ? 1u : (a0) == 0x10211acau ? 2u : (a0) == 0x10211b72u ? 3u : (a0) == 0x10211b76u ? 4u : (a0) == 0x10211b83u ? 5u : (a0) == 0x10211ba3u ? 6u : (a0) == 0x10211babu ? 7u : (a0) == 0x10211bafu ? 8u : (a0) == 0x10211bb9u ? 9u : (a0) == 0x10211bc3u ? 10u : (a0) == 0x10211bc7u ? 11u : (a0) == 0x10211bccu ? 12u : (a0) == 0x10211bd0u ? 13u : (a0) == 0x10211beau ? 14u : (a0) == 0x10211bf9u ? 15u : (a0) == 0x10211c04u ? 16u : (a0) == 0x10211c0fu ? 17u : (a0) == 0x10211c1eu ? 18u : (a0) == 0x10211c3cu ? 19u : (a0) == 0x10211c4bu ? 20u : (a0) == 0x10211c4du ? 21u : 0u), (struct o_10211a80_1 *)(uintptr_t)(a1), (struct o_100384b0_1 *)(uintptr_t)(a2), (a3), (struct o_10004f10_18 *)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (struct o_10211a80_1 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (struct o_10004f10_18 *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
