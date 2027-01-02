/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c558a */
#define XI_TYPED
#include "png_handle_sPLT_102c558a.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_free_102c447c.h"
#include "png_get_uint_16_102c4582.h"
#include "png_malloc_102c43fc.h"
#include "png_set_sPLT_102c892a.h"
#include "png_warning_102bca0a.h"

void png_handle_sPLT(uint32_t pnx_entry, void *self, struct o_102c49bf_v210 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint8_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    uint8_t l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_2c;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    void *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uint32_t t29;
    void *t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_100e0800_v40 *t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_100e0800_v40 *t36;
    uintptr_t t37;
    uintptr_t t38;
    struct o_100e0800_v40 *t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102c559d;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102c55aa;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102c55d0;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102c55de;
        case 5:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_102c55e2;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102c55f8;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102c5605;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102c560b;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102c5610;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102c5620;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102c5643;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102c5651;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102c5659;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102c5661;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_102c567c;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_102c567f;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_102c568e;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_102c56af;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_102c56dd;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_102c56f8;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            goto E_102c5723;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    if ((uint32_t)arg1->f_68 & 1u)
    {
        eax = arg1->f_68;
        goto L_102c55de;
    }
    eax = arg1->f_68;
E_102c559d:;
    l_24.f_0 = (uintptr_t)(&g_103c8e00);
    l_28.f_0 = (uintptr_t)arg1;
    {
        l_20.f_0 = in_edi;
        l_1c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-44) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)arg1, (struct o_102bc97e_9 *)(&g_103c8e00), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t1 = (*out_edx);
    ecx = (uintptr_t)(&g_103c8e00);
    edx = t1;
L_102c55aa:;
E_102c55aa:;
    t6 = (uint32_t)arg_0xc + 1u;
    l_24.f_0 = t6;
    l_28.f_0 = (uintptr_t)arg1;
    *out_eax = t6;
    t7 = arg_0xc;
    {
        l_20.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-44) png_malloc(0u, (void *)ecx, (struct o_102c43fc_2 *)arg1, t6, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    l_2c.f_0 = t7;
    l_30.f_0 = t8;
    l_34.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)t9;
    {
        l_28.f_0 = (uintptr_t)arg1;
        l_24.f_0 = l_24.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = t10;
        t11 = ((XI_AT(-56) png_crc_read((struct o_102c4595_0 *)arg1, t8, t7, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t12 = ((void *)(*out_ecx));
    t13 = (*out_edx);
    l_38.f_0 = 0u;
    l_3c.f_0 = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)t12;
    {
        l_34.f_0 = (uintptr_t)arg1;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        t14 = (XI_AT(-64) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg1, 0u, (*out_eax), (*out_ebx), (*out_edi), t13, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 == 0)
    {
        ecx = t15;
        edx = t16;
        ebx = t7;
        edi = t8;
        goto L_102c55f8;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
    edi = t8;
E_102c55d0:;
    l_24.f_0 = edi;
    l_28.f_0 = (uintptr_t)arg1;
    (XI_AT(-44) png_free(0u, (struct o_102c447c_1 *)arg1, edi, (*out_eax), edx, out_edx));
L_102c5723:;
E_102c5723:;
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_4.f_0;
    return;
L_102c55de:;
E_102c55de:;
    if (((uint32_t)eax & 4u) == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_102c55aa;
    }
E_102c55e2:;
    l_24.f_0 = (uintptr_t)(&g_103c8de8);
    l_28.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = (XI_AT(-44) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)(&g_103c8de8), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    t5 = arg_0xc;
    l_2c.f_0 = t5;
    l_30.f_0 = (uintptr_t)arg1;
    {
        l_28.f_0 = (uintptr_t)arg1;
        l_24.f_0 = (uintptr_t)(&g_103c8de8);
        l_20.f_0 = in_edi;
        (XI_AT(-52) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)arg1, t5, (*out_eax), (*out_ebx), (*out_edi), t4, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_102c5659:;
E_102c5659:;
    goto L_102c5723;
L_102c55f8:;
E_102c55f8:;
    ((struct o_101566e0_1 *)edi)->a_0[(int32_t)((uint32_t)ebx)].f_0 = (uint8_t)0u;
    if (((struct o_101566e0_1 *)edi)->a_0[0].f_0 == 0u)
    {
        eax = (uintptr_t)(&((struct o_101566e0_1 *)edi)->a_0[(int32_t)((uint32_t)ebx)]);
        esi = (uintptr_t)((struct o_101566e0_1 *)edi);
        goto L_102c560b;
    }
    eax = (uintptr_t)(&((struct o_101566e0_1 *)edi)->a_0[(int32_t)((uint32_t)ebx)]);
    esi = (uintptr_t)((struct o_101566e0_1 *)edi);
L_102c5605:;
E_102c5605:;
    if (((struct o_10038520_v118 *)esi)->f_1 != 0u)
    {
        esi = (uintptr_t)(&((struct o_10038520_v118 *)esi)->f_1);
        goto L_102c5605;
    }
    esi = (uintptr_t)(&((struct o_10038520_v118 *)esi)->f_1);
L_102c560b:;
E_102c560b:;
    if (((uint32_t)esi + 1u) <= (uint32_t)eax)
    {
        esi = (uint32_t)esi + 1u;
        goto L_102c5620;
    }
E_102c5610:;
    l_24.f_0 = edi;
    l_28.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    t17 = (uint32_t)(XI_AT(-44) png_free(0u, (struct o_102c447c_1 *)arg1, edi, (*out_eax), edx, out_edx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    l_2c.f_0 = (uintptr_t)(&g_103c8dd0);
    eax = t17;
    ecx = t18;
    edx = t19;
    loc_2c = (uintptr_t)(&g_103c8dd0);
L_102c5651:;
E_102c5651:;
    l_30.f_0 = (uintptr_t)arg1;
    (XI_AT(-52) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)((struct o_102bcc5f_17 *)loc_2c), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    goto L_102c5659;
L_102c5620:;
E_102c5620:;
    t20 = *((uint8_t *)esi);
    l_10 = (uint8_t)((uint8_t)t20);
    t21 = xi_divs((((uint32_t)ebx + (uint32_t)edi) - (uint32_t)esi) - 1u, ((((uint8_t)t20) != 8u) * 4u) + 6u);
    t22 = xi_mods((((uint32_t)ebx + (uint32_t)edi) - (uint32_t)esi) - 1u, ((((uint8_t)t20) != 8u) * 4u) + 6u);
    if (t22 == 0u)
    {
        eax = t21;
        ecx = ((((uint8_t)t20) != 8u) * 4u) + 6u;
        edx = t22;
        esi = esi + 1u;
        goto L_102c5661;
    }
    eax = t21;
    ecx = ((((uint8_t)t20) != 8u) * 4u) + 6u;
    edx = t22;
E_102c5643:;
    l_24.f_0 = edi;
    l_28.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    t23 = (uint32_t)(XI_AT(-44) png_free(0u, (struct o_102c447c_1 *)arg1, edi, (*out_eax), edx, out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    l_2c.f_0 = (uintptr_t)(&g_103c8db4);
    eax = t23;
    ecx = t24;
    edx = t25;
    loc_2c = (uintptr_t)(&g_103c8db4);
    goto L_102c5651;
L_102c5661:;
E_102c5661:;
    l_8.f_0 = eax;
    l_24.f_0 = (uint32_t)((uint32_t)eax * 0xau);
    l_28.f_0 = (uintptr_t)arg1;
    *out_eax = (uint32_t)eax * 0xau;
    {
        l_20.f_0 = l_20.f_0;
        pnx_callee_eax = (*out_eax);
        t26 = (uint32_t)(XI_AT(-44) png_malloc(0u, (void *)ecx, (struct o_102c43fc_2 *)arg1, (uint32_t)eax * 0xau, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t27 = (*out_edx);
    l_c.f_0 = t26;
    if (((int32_t)l_8.f_0) <= 0)
    {
        ecx = l_24.f_0;
        edx = t27;
        loc_c = t26;
    }
    else
    {
        loc_c = t26;
    E_102c567c:;
        arg_0xc = 0u;
        ebx = 0u;
    L_102c567f:;
    E_102c567f:;
        if (l_10 != 8u)
        {
            eax = arg_0xc;
            ecx = loc_c;
            edx = loc_c + (uint32_t)arg_0xc;
        E_102c56af:;
            l_24.f_0 = (uintptr_t)((struct o_102bc97e_9 *)esi);
            *out_ecx = ecx;
            *out_edx = (uintptr_t)((struct o_100e0800_v40 *)edx);
            t31 = png_get_uint_16((uintptr_t)((struct o_102bc97e_9 *)esi), (uintptr_t)((struct o_100e0800_v40 *)(*out_edx)), eax);
            t32 = (*out_ecx);
            t33 = ((struct o_100e0800_v40 *)(*out_edx));
            t33->f_0 = (uint16_t)((uint16_t)t31);
            l_28.f_0 = (uintptr_t)(((unsigned char *)((struct o_102bc97e_9 *)esi) + 2));
            *out_ecx = t32;
            *out_edx = (uintptr_t)t33;
            t34 = png_get_uint_16((uintptr_t)(((unsigned char *)((struct o_102bc97e_9 *)esi) + 2)), (uintptr_t)((struct o_100e0800_v40 *)(*out_edx)), t31);
            t35 = (*out_ecx);
            t36 = ((struct o_100e0800_v40 *)(*out_edx));
            t36->f_2 = (uint16_t)((uint16_t)t34);
            l_2c.f_0 = (uintptr_t)(&((struct o_102bc97e_9 *)esi)->p_4);
            *out_ecx = t35;
            *out_edx = (uintptr_t)t36;
            t37 = png_get_uint_16((uintptr_t)(&((struct o_102bc97e_9 *)esi)->p_4), (uintptr_t)((struct o_100e0800_v40 *)(*out_edx)), t34);
            t38 = (*out_ecx);
            t39 = ((struct o_100e0800_v40 *)(*out_edx));
            t39->f_4 = (uint16_t)((uint16_t)t37);
            l_30.f_0 = (uintptr_t)(&((struct o_102bc97e_9 *)esi)->p_6);
            *out_ecx = t38;
            *out_edx = (uintptr_t)t39;
            t40 = png_get_uint_16((uintptr_t)(&((struct o_102bc97e_9 *)esi)->p_6), (*out_edx), t37);
            t41 = (*out_ecx);
            t42 = (*out_edx);
            eax = t40;
            ecx = t41;
            edx = t42;
            esi = (uintptr_t)(&((struct o_102bc97e_9 *)esi)->p_8);
            loc_c = l_c.f_0;
        }
        else
        {
            eax = arg_0xc;
            ecx = loc_c;
            edx = loc_c + (uint32_t)arg_0xc;
        E_102c568e:;
            t28 = ((struct o_100d8020_v14 *)esi)->f_0;
            ((struct o_100e0800_v40 *)edx)->f_0 = (uint16_t)((uint16_t)t28);
            t29 = ((struct o_100d8020_v14 *)esi)->f_1;
            ((struct o_100e0800_v40 *)edx)->f_2 = (uint16_t)((uint16_t)t29);
            t30 = ((struct o_100d8020_v14 *)esi)->f_2;
            ((struct o_100e0800_v40 *)edx)->f_4 = (uint16_t)((uint16_t)t30);
            eax = (((((uint32_t)eax | t28) | t29) | t30) & 0xffff0000u) | ((struct o_100d8020_v14 *)esi)->f_3;
            esi = (uintptr_t)(&((struct o_100d8020_v14 *)esi)->p_4);
        }
    E_102c56dd:;
        l_24.f_0 = (uintptr_t)((struct o_102bc97e_9 *)esi);
        ((struct o_100f8ad0_0 *)edx)->f_6 = (uint16_t)((uint16_t)eax);
        *out_edx = edx;
        t43 = png_get_uint_16((uintptr_t)((struct o_102bc97e_9 *)esi), (*out_edx), eax);
        t44 = (*out_edx);
        arg_0xc = (uint32_t)arg_0xc + 0xau;
        ((struct o_100f8ad0_0 *)t44)->f_8 = (uint16_t)((uint16_t)t43);
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)l_8.f_0))
        {
            ebx = (uint32_t)ebx + 1u;
            esi = (uintptr_t)(((unsigned char *)((struct o_102bc97e_9 *)esi) + 2));
            loc_c = l_c.f_0;
            goto L_102c567f;
        }
        ecx = l_24.f_0;
        edx = t44;
        loc_c = l_c.f_0;
    }
E_102c56f8:;
    l_24.f_0 = 1u;
    l_28.f_0 = (uintptr_t)(&l_14);
    l_14.f_0 = edi;
    l_2c.f_0 = arg2;
    l_30.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(&l_14);
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = (*out_eax);
        t45 = ((XI_AT(-52) png_set_sPLT(0u, ((struct o_102bd9e5_v174 *)ecx), 1u, (struct o_102c46a3_v614 *)arg1, (uintptr_t)(&l_14), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102c558a_3 *)(*out_ebx), (void *)(*out_edi), arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t46 = (*out_ecx);
    t47 = (*out_edx);
    l_34.f_0 = edi;
    l_38.f_0 = (uintptr_t)arg1;
    *out_ecx = t46;
    t48 = (uint32_t)(XI_AT(-60) png_free(0u, (struct o_102c447c_1 *)arg1, edi, (*out_eax), t47, out_edx));
    t49 = (*out_ecx);
    t50 = (*out_edx);
    t51 = l_c.f_0;
    l_3c.f_0 = t51;
    l_40.f_0 = (uintptr_t)arg1;
    (XI_AT(-68) png_free(0u, (struct o_102c447c_1 *)arg1, t51, (*out_eax), t50, out_edx));
    goto L_102c5723;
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
#undef l_4
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_handle_sPLT(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) png_handle_sPLT(((a0) == 0x102c559du ? 1u : (a0) == 0x102c55aau ? 2u : (a0) == 0x102c55d0u ? 3u : (a0) == 0x102c55deu ? 4u : (a0) == 0x102c55e2u ? 5u : (a0) == 0x102c55f8u ? 6u : (a0) == 0x102c5605u ? 7u : (a0) == 0x102c560bu ? 8u : (a0) == 0x102c5610u ? 9u : (a0) == 0x102c5620u ? 10u : (a0) == 0x102c5643u ? 11u : (a0) == 0x102c5651u ? 12u : (a0) == 0x102c5659u ? 13u : (a0) == 0x102c5661u ? 14u : (a0) == 0x102c567cu ? 15u : (a0) == 0x102c567fu ? 16u : (a0) == 0x102c568eu ? 17u : (a0) == 0x102c56afu ? 18u : (a0) == 0x102c56ddu ? 19u : (a0) == 0x102c56f8u ? 20u : (a0) == 0x102c5723u ? 21u : 0u), (void *)(uintptr_t)(a1), (struct o_102c49bf_v210 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
