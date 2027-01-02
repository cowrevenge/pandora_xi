/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c6b68 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "png_read_finish_row_102c6b68.h"
#include "fn_10317270_10317270.h"
#include "inflateReset_102c3d20.h"
#include "inflate_102c3e9e.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_get_uint_32_102c453c.h"
#include "png_memset_check_102c44f9.h"
#include "png_read_data_102c3c7d.h"
#include "png_reset_crc_102c3647.h"
#include "png_warning_102bca0a.h"

void png_read_finish_row(uint32_t pnx_entry, void *self, struct o_102c6b68_2 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_102bcc5f_17 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10253ae0_v686 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_102bcc5f_17 *l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10253ae0_v686 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)(uintptr_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_4;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    void *t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c6b88;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c6b95;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_102c6bb1;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_102c6bc2;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_102c6c05;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_102c6c2e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c6c37;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c6c41;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c6c57;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c6c62;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c6c6a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c6c70;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            goto E_102c6cb6;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            goto E_102c6cc3;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_18 = (uintptr_t)l_18;
            goto E_102c6ccc;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c6cce;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c6ce9;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c6cec;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c6d02;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            goto E_102c6d11;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            goto E_102c6d15;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            goto E_102c6d1f;
        case 23:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            goto E_102c6d24;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            goto E_102c6d2d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            goto E_102c6d39;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            goto E_102c6d3e;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            goto E_102c6d46;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c6d54;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c6d5d;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c6d63;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c6d70;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c6d7e;
        case 33:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            goto E_102c6d83;
        case 34:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            goto E_102c6d8b;
        case 35:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            goto E_102c6d90;
        case 36:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_18 = (uintptr_t)l_18;
            goto E_102c6d98;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = (uintptr_t)self;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    arg1->f_e4 = arg1->f_e4 + 1u;
    if ((uint32_t)arg1->f_e4 < (uint32_t)arg1->f_d0)
    {
        loc_4 = in_ebp;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
    else
    {
        ecx = arg1->f_e4;
    E_102c6b88:;
        if (arg1->f_123_1 == 0u)
        {
            eax = (uintptr_t)(&arg1->f_e4);
            edx = in_edx;
            loc_4 = in_ebp;
            loc_c = in_ebx;
            loc_10 = in_esi;
            loc_14 = in_edi;
            goto L_102c6c37;
        }
    E_102c6b95:;
        arg1->f_e4 = 0u;
        t1 = arg1->f_d8 + 1u;
        l_18 = (struct o_102bcc5f_17 *)t1;
        l_1c.f_0 = 0u;
        t2 = arg1->f_e8;
        l_20.f_0 = t2;
        l_24.f_0 = (uintptr_t)arg1;
        *out_eax = t1;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = in_edx;
        t3 = (uint32_t)png_memset_check(t2, 0u, t1);
        t4 = ((void *)(*out_ecx));
        t5 = (*out_edx);
        eax = t3;
        ecx = (uintptr_t)t4;
        edx = t5;
        ebx = in_ebx;
    L_102c6bb1:;
    E_102c6bb1:;
        arg1->f_124_1 = (uint8_t)((uint8_t)(arg1->f_124_1 + 1u));
        if (arg1->f_124_1 >= 7u)
        {
            loc_4 = l_4.f_0;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            goto L_102c6c37;
        }
        ebx = ((uint32_t)ebx & 0xffffff00u) | arg1->f_124_1;
    E_102c6bc2:;
        t6 = xi_divu((uint32_t)((uintptr_t)(((unsigned char *)(g_10342ec8[(uint8_t)ebx]) + ((int32_t)((uint32_t)arg1->f_c8)))) - g_10342eac[(uint8_t)ebx]) - 1u, (uint32_t)g_10342ec8[(uint8_t)ebx]);
        t7 = xi_modu((uint32_t)((uintptr_t)(((unsigned char *)(g_10342ec8[(uint8_t)ebx]) + ((int32_t)((uint32_t)arg1->f_c8)))) - g_10342eac[(uint8_t)ebx]) - 1u, (uint32_t)g_10342ec8[(uint8_t)ebx]);
        t8 = arg1->f_129_1;
        arg1->f_e0 = t6;
        t9 = (((t8 * t6) + 7u) >> 3u) + 1u;
        t10 = arg1->f_70_1;
        arg1->f_dc = t9;
        if ((t10 & 2u) != 0u)
        {
            eax = t6;
            ecx = ((uint32_t)((uint8_t)ebx)) << 2u;
            edx = t9;
            goto L_102c6c2e;
        }
        ecx = ((uint32_t)((uint8_t)ebx)) << 2u;
    E_102c6c05:;
        t11 = xi_divu((((uint32_t)arg1->f_cc + (*(uint32_t *)&g_10342f00.a_0_1[(int32_t)((uint32_t)ecx)])) - (*(uint32_t *)&g_10342ee4.a_0_1[(int32_t)((uint32_t)ecx)])) - 1u, *(uint32_t *)&g_10342f00.a_0_1[(int32_t)((uint32_t)ecx)]);
        t12 = xi_modu((((uint32_t)arg1->f_cc + (*(uint32_t *)&g_10342f00.a_0_1[(int32_t)((uint32_t)ecx)])) - (*(uint32_t *)&g_10342ee4.a_0_1[(int32_t)((uint32_t)ecx)])) - 1u, *(uint32_t *)&g_10342f00.a_0_1[(int32_t)((uint32_t)ecx)]);
        t13 = arg1->f_e0;
        arg1->f_d0 = t11;
        if (t13 == 0u)
        {
            eax = t11;
            edx = t12;
            goto L_102c6bb1;
        }
        eax = t11;
        edx = t12;
    L_102c6c2e:;
    E_102c6c2e:;
        if (((uint8_t)ebx) < 7u)
        {
            loc_4 = l_4.f_0;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            goto L_102c6d7e;
        }
        loc_4 = l_4.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
    L_102c6c37:;
    E_102c6c37:;
        if ((arg1->f_6c_1 & 0x20u) == 0u)
        {
        E_102c6c41:;
            arg1->f_84 = 1u;
            arg1->f_80 = (uintptr_t)(((void *)((unsigned char *)&arg_at_4.f_0_4 + 3)));
            eax = (uintptr_t)(((void *)((unsigned char *)&arg_at_4.f_0_4 + 3)));
        L_102c6c57:;
        E_102c6c57:;
            if (arg1->f_78 == 0)
            {
            E_102c6c62:;
                if (arg1->f_10c == 0)
                {
                E_102c6c6a:;
                L_102c6c70:;
                E_102c6c70:;
                    l_18 = 0;
                    l_1c.f_0 = (uintptr_t)arg1;
                    *out_ecx = (uintptr_t)((void *)ecx);
                    {
                        l_14.f_0 = loc_14;
                        l_10.f_0 = loc_10;
                        l_c.f_0 = loc_c;
                        (XI_AT(-32) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg1, 0u, (*out_eax), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t14 = (*out_ecx);
                    t15 = (*out_edx);
                    l_20.f_0 = 4u;
                    l_24.f_0 = (uintptr_t)(&l_8);
                    l_28.f_0 = (uintptr_t)arg1;
                    *out_ecx = t14;
                    {
                        pnx_callee_eax = (*out_eax);
                        ((XI_AT(-44) png_read_data(0u, (struct o_102c3c7d_1 *)arg1, (uintptr_t)(&l_8), 4u, (*out_ebx), (*out_edi), t15, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                    }
                    t16 = (*out_ecx);
                    t17 = (*out_edx);
                    l_2c.f_0 = (uintptr_t)(&l_8);
                    *out_eax = (uintptr_t)(&l_8);
                    *out_ecx = t16;
                    *out_edx = t17;
                    {
                        pnx_callee_eax = (*out_eax);
                        t18 = (png_get_uint_32((struct o_102c453c_0 *)(&l_8), &pnx_callee_eax, out_ecx), pnx_callee_eax);
                    }
                    t19 = (*out_ecx);
                    t20 = (*out_edx);
                    l_30.f_0 = (uintptr_t)arg1;
                    arg1->f_10c = t18;
                    *out_ecx = t19;
                    *out_edx = t20;
                    {
                        pnx_callee_eax = (*out_eax);
                        t21 = (png_reset_crc((struct o_102c3647_0 *)arg1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                    }
                    t22 = (*out_ecx);
                    t23 = (*out_edx);
                    l_34.f_0 = 4u;
                    l_38.f_0 = (uintptr_t)(((unsigned char *)arg1 + XI_BY(0x11c, 0x1a0)));
                    l_3c.f_0 = (uintptr_t)arg1;
                    *out_ecx = t22;
                    {
                        l_30.f_0 = (uintptr_t)arg1;
                        l_2c.f_0 = (uintptr_t)(&l_8);
                        pnx_callee_eax = (*out_eax);
                        *out_edx = t23;
                        t24 = ((XI_AT(-64) png_crc_read((struct o_102c4595_0 *)arg1, (uintptr_t)(((unsigned char *)arg1 + XI_BY(0x11c, 0x1a0))), 4u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                    }
                    t25 = (*out_ecx);
                    t26 = (*out_edx);
                    l_40.f_0 = 4u;
                    l_44.f_0 = (uintptr_t)(&g_10342e0c);
                    l_48.f_0 = (uintptr_t)(((unsigned char *)arg1 + XI_BY(0x11c, 0x1a0)));
                    *out_edx = t26;
                    t27 = fn_10317270(t25, (uintptr_t)(((unsigned char *)arg1 + XI_BY(0x11c, 0x1a0))), (uintptr_t)(&g_10342e0c), 4u, 0u, (*out_edx), out_edx);
                    t28 = (*out_ecx);
                    t29 = (*out_edx);
                    if (t27 == 0)
                    {
                        eax = t27;
                        ecx = t28;
                        edx = t29;
                    }
                    else
                    {
                        eax = t27;
                        ecx = t28;
                        edx = t29;
                    E_102c6cb6:;
                        l_18 = (struct o_102bcc5f_17 *)(&g_103c7f04);
                        l_1c.f_0 = (uintptr_t)arg1;
                        *out_eax = eax;
                        {
                            l_14.f_0 = l_14.f_0;
                            l_10.f_0 = l_10.f_0;
                            pnx_callee_eax = (*out_eax);
                            t30 = ((XI_AT(-32) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)arg1, (struct o_102bc97e_9 *)(&g_103c7f04), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
                        }
                        t31 = (*out_edx);
                        eax = t30;
                        ecx = (uintptr_t)(&g_103c7f04);
                        edx = t31;
                    }
                E_102c6cc3:;
                    if (arg1->f_10c == 0)
                    {
                        loc_4 = l_4.f_0;
                        loc_c = l_c.f_0;
                        loc_10 = l_10.f_0;
                        loc_14 = l_14.f_0;
                        goto L_102c6c70;
                    }
                E_102c6ccc:;
                    loc_4 = l_4.f_0;
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                    loc_14 = l_14.f_0;
                }
            E_102c6cce:;
                t32 = arg1->f_b0;
                t33 = arg1->f_ac;
                t34 = arg1->f_10c;
                t35 = arg1->f_b0;
                arg1->f_78 = t32;
                arg1->f_74 = t33;
                if ((uint32_t)t35 <= (uint32_t)t34)
                {
                    eax = t32;
                    ecx = t33;
                    edx = t34;
                }
                else
                {
                    eax = t32;
                    ecx = t33;
                    edx = t34;
                E_102c6ce9:;
                    arg1->f_78 = edx;
                }
            E_102c6cec:;
                t36 = arg1->f_78;
                l_18 = (struct o_102bcc5f_17 *)t36;
                l_1c.f_0 = ecx;
                l_20.f_0 = (uintptr_t)arg1;
                *out_ecx = ecx;
                {
                    l_14.f_0 = loc_14;
                    l_10.f_0 = loc_10;
                    pnx_callee_eax = (*out_eax);
                    *out_edx = edx;
                    ((XI_AT(-36) png_crc_read((struct o_102c4595_0 *)arg1, ecx, t36, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t37 = (*out_ecx);
                t38 = (*out_edx);
                t39 = arg1->f_78;
                arg1->f_10c = (uint32_t)((uint32_t)arg1->f_10c - (uint32_t)t39);
                eax = t39;
                ecx = t37;
                edx = t38;
                loc_4 = l_4.f_0;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
            }
        E_102c6d02:;
            l_18 = (struct o_102bcc5f_17 *)(intptr_t)1u;
            l_1c.f_0 = (uintptr_t)(&arg1->f_74);
            *out_eax = eax;
            *out_edx = edx;
            {
                l_14.f_0 = loc_14;
                pnx_callee_eax = (*out_eax);
                t40 = (XI_AT(-32) inflate(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_esi), (uintptr_t)(&arg1->f_74), 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t41 = (*out_edx);
            if (t40 == 1u)
            {
                eax = t40;
                edx = t41;
                goto L_102c6d83;
            }
            eax = t40;
            edx = t41;
        E_102c6d11:;
            if (eax == 0)
            {
                ecx = 1u;
            }
            else
            {
            E_102c6d15:;
                if (arg1->f_8c != 0)
                {
                    eax = (uintptr_t)arg1->f_8c;
                }
                else
                {
                E_102c6d1f:;
                    eax = (uintptr_t)(&g_103c94ec);
                }
            E_102c6d24:;
                l_18 = (struct o_102bcc5f_17 *)eax;
                l_1c.f_0 = (uintptr_t)arg1;
                *out_eax = eax;
                {
                    l_14.f_0 = l_14.f_0;
                    l_10.f_0 = l_10.f_0;
                    pnx_callee_eax = (*out_eax);
                    t42 = ((XI_AT(-32) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)arg1, (struct o_102bc97e_9 *)eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
                }
                t43 = (*out_edx);
                eax = t42;
                ecx = (uintptr_t)l_18;
                edx = t43;
            }
        E_102c6d2d:;
            if (arg1->f_84 != 0)
            {
                loc_4 = l_4.f_0;
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                loc_14 = l_14.f_0;
                goto L_102c6c57;
            }
        E_102c6d39:;
            l_18 = (struct o_102bcc5f_17 *)(&g_103c94d4);
            loc_18 = (uintptr_t)(&g_103c94d4);
        L_102c6d3e:;
        E_102c6d3e:;
            l_1c.f_0 = (uintptr_t)arg1;
            *out_eax = eax;
            *out_edx = edx;
            t44 = (XI_AT(-32) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)((struct o_102bcc5f_17 *)loc_18), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
            t45 = (*out_edx);
            eax = t44;
            ecx = (uintptr_t)l_18;
            edx = t45;
        L_102c6d46:;
        E_102c6d46:;
            arg1->f_68 = (uint32_t)((uint32_t)arg1->f_68 | 8u);
            arg1->f_6c_4 = (uint32_t)((uint32_t)arg1->f_6c_4 | 0x20u);
            arg1->f_84 = 0u;
            loc_4 = l_4.f_0;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
        }
    E_102c6d54:;
        if (arg1->f_10c != 0)
        {
            goto L_102c6d63;
        }
    E_102c6d5d:;
        if (arg1->f_78 == 0)
        {
            goto L_102c6d70;
        }
    L_102c6d63:;
    E_102c6d63:;
        l_18 = (struct o_102bcc5f_17 *)(&g_103c94bc);
        l_1c.f_0 = (uintptr_t)arg1;
        *out_edx = edx;
        (XI_AT(-32) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)(&g_103c94bc), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
        t46 = (*out_edx);
        ecx = (uintptr_t)(&g_103c94bc);
        edx = t46;
        loc_4 = l_4.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
    L_102c6d70:;
    E_102c6d70:;
        l_18 = (struct o_102bcc5f_17 *)(&arg1->f_74);
        (XI_AT(-28) inflateReset((uintptr_t)(&arg1->f_74), (*out_eax)));
        arg1->f_68 = (uint32_t)((uint32_t)arg1->f_68 | 8u);
        loc_4 = l_4.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
    }
L_102c6d7e:;
E_102c6d7e:;
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = loc_4;
    return;
L_102c6d83:;
E_102c6d83:;
    if (arg1->f_84 == 0)
    {
        goto L_102c6d98;
    }
E_102c6d8b:;
    if (arg1->f_78 != 0)
    {
        goto L_102c6d98;
    }
E_102c6d90:;
    if (arg1->f_10c == 0)
    {
        ecx = 1u;
        goto L_102c6d46;
    }
L_102c6d98:;
E_102c6d98:;
    l_18 = (struct o_102bcc5f_17 *)(&g_103c7ed8);
    ecx = 1u;
    loc_18 = (uintptr_t)(&g_103c7ed8);
    goto L_102c6d3e;
    return;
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
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_read_finish_row(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a9) png_read_finish_row(((a0) == 0x102c6b88u ? 1u : (a0) == 0x102c6b95u ? 2u : (a0) == 0x102c6bb1u ? 3u : (a0) == 0x102c6bc2u ? 4u : (a0) == 0x102c6c05u ? 5u : (a0) == 0x102c6c2eu ? 6u : (a0) == 0x102c6c37u ? 7u : (a0) == 0x102c6c41u ? 8u : (a0) == 0x102c6c57u ? 9u : (a0) == 0x102c6c62u ? 10u : (a0) == 0x102c6c6au ? 11u : (a0) == 0x102c6c70u ? 12u : (a0) == 0x102c6cb6u ? 13u : (a0) == 0x102c6cc3u ? 14u : (a0) == 0x102c6cccu ? 15u : (a0) == 0x102c6cceu ? 16u : (a0) == 0x102c6ce9u ? 17u : (a0) == 0x102c6cecu ? 18u : (a0) == 0x102c6d02u ? 19u : (a0) == 0x102c6d11u ? 20u : (a0) == 0x102c6d15u ? 21u : (a0) == 0x102c6d1fu ? 22u : (a0) == 0x102c6d24u ? 23u : (a0) == 0x102c6d2du ? 24u : (a0) == 0x102c6d39u ? 25u : (a0) == 0x102c6d3eu ? 26u : (a0) == 0x102c6d46u ? 27u : (a0) == 0x102c6d54u ? 28u : (a0) == 0x102c6d5du ? 29u : (a0) == 0x102c6d63u ? 30u : (a0) == 0x102c6d70u ? 31u : (a0) == 0x102c6d7eu ? 32u : (a0) == 0x102c6d83u ? 33u : (a0) == 0x102c6d8bu ? 34u : (a0) == 0x102c6d90u ? 35u : (a0) == 0x102c6d98u ? 36u : 0u), (void *)(uintptr_t)(a1), (struct o_102c6b68_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
