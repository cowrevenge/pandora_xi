/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c892a */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "png_set_sPLT_102c892a.h"
#include "fn_103169e0_103169e0.h"
#include "fn_10317480_10317480.h"
#include "fn_10317500_10317500.h"
#include "png_free_102c447c.h"
#include "png_malloc_102c43fc.h"
#include "png_malloc_warn_102c44bf.h"
#include "png_warning_102bca0a.h"

void png_set_sPLT(uint32_t pnx_entry, struct o_102bd9e5_v174 *self, uint32_t arg4, struct o_102c46a3_v614 *arg1, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_102c558a_3 *machine_ebx, void *machine_edi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_102bd9e5_v174 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_102bd9e5_v174 *l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_102c892a_13 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_100dea10_v267 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_102bd9e5_v174 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102c8953;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102c8967;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102c899c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c89a3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = (uintptr_t)machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c8a0b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102c8a0c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_esi = l_10.f_0;
            goto E_102c8a29;
        default:
            break;
    }
    t1 = (arg4 * 0x10u) + (((struct o_102c892a_13 *)arg_0x8)->f_d8 * 0x10u);
    *out_eax = t1;
    t2 = ((struct o_102c892a_13 *)arg_0x8);
    {
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebx;
        l_8 = self;
        l_4.f_0 = in_ebp;
        t3 = (XI_AT(-28) png_malloc_warn((void *)self, (struct o_102c35cd_2 *)arg1, t1, (*out_eax), (*out_edi), in_edx));
    }
    t4 = (*out_edx);
    if (t3 != 0)
    {
        eax = (uintptr_t)t3;
        edx = t4;
        ebx = (uintptr_t)t2;
        loc_8 = (uintptr_t)t3;
    E_102c8967:;
        t5 = ((struct o_102c892a_v50 *)ebx)->f_d8 << 4u;
        t6 = ((struct o_102c892a_v50 *)ebx)->f_d4;
        *out_eax = eax;
        *out_ecx = t5;
        *out_edx = edx;
        {
            l_10.f_0 = in_esi;
            l_c.f_0 = in_ebx;
            t7 = fn_103169e0(0u, eax, t6, t5, 0u, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        t10 = ((struct o_102c892a_v50 *)ebx)->f_d4;
        *out_ecx = t8;
        (XI_AT(-40) png_free(0u, (struct o_102c447c_1 *)arg1, t10, (*out_eax), t9, out_edx));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        ((struct o_102c892a_v50 *)ebx)->f_d4 = 0u;
        arg_0x8 = 0u;
        if (((int32_t)arg4) > 0)
        {
            ecx = t11;
            edx = t12;
        E_102c899c:;
            eax = arg3;
            edi = (uint32_t)arg3 + 0xcu;
        L_102c89a3:;
        E_102c89a3:;
            t13 = ((struct o_100dea10_v267 *)edi)[-3].f_0_4;
            *out_ecx = ecx;
            *out_edx = edx;
            t14 = ((struct o_102c892a_v89 *)ebx)->f_d8;
            t15 = arg_0x8;
            t16 = (uint32_t)fn_10317480(t13, eax, (*out_edx), out_edx);
            t17 = (*out_ecx);
            t18 = (*out_edx);
            *out_eax = t16 + 1u;
            {
                l_18.f_0 = t13;
                pnx_callee_eax = (*out_eax);
                t19 = (XI_AT(-36) png_malloc(0u, (void *)t17, (struct o_102c43fc_2 *)arg1, t16 + 1u, (*out_ebx), (*out_edi), t18, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t20 = (*out_ecx);
            t21 = (*out_edx);
            *(uintptr_t *)((unsigned char *)((struct o_102c892a_v115 *)loc_8) + ((int32_t)t14) * XI_BY(16, 32) + ((int32_t)((uint32_t)t15)) * XI_BY(16, 32)) = t19;
            t22 = ((struct o_100dea10_v267 *)edi)[-3].f_0_4;
            *out_edi = (uintptr_t)((struct o_100dea10_v267 *)edi);
            *out_ecx = t20;
            {
                l_24.f_0 = t22;
                l_20.f_0 = (uintptr_t)arg1;
                (XI_AT(-44) fn_10317500((void *)(*out_ecx), t19, (*out_eax), (uintptr_t)((struct o_100dea10_v267 *)(*out_edi)), t21, &pnx_callee_edi));
            }
            t23 = (*out_ecx);
            t24 = (*out_edx);
            t25 = ((struct o_100dea10_v267 *)(*out_edi));
            t26 = t25->f_0_4 << 4u;
            *out_eax = t26;
            {
                l_28.f_0 = t19;
                pnx_callee_eax = (*out_eax);
                t27 = (XI_AT(-52) png_malloc(0u, (void *)t23, (struct o_102c43fc_2 *)arg1, t26, (*out_ebx), (uintptr_t)((struct o_100dea10_v267 *)(*out_edi)), t24, (*out_esi), (uintptr_t)((struct o_100dea10_v267 *)(*out_edi)), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t28 = (*out_edx);
            *(uintptr_t *)((unsigned char *)((struct o_102c892a_v115 *)loc_8) + XI_BY(0x8, 0x10) + ((int32_t)t14) * XI_BY(16, 32) + ((int32_t)((uint32_t)t15)) * XI_BY(16, 32)) = t27;
            t29 = t25->f_0_4 << 4u;
            t30 = t25[-1].f_0_4;
            *out_ecx = t29;
            *out_edx = t28;
            {
                l_30.f_0 = (uintptr_t)arg1;
                l_2c.f_0 = t26;
                fn_103169e0(0u, t27, t30, t29, 0u, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)((struct o_100dea10_v267 *)(*out_edi)), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t31 = (*out_ecx);
            t32 = (*out_edx);
            t33 = t25->f_0_4;
            arg_0x8 = (uint32_t)arg_0x8 + 1u;
            *(uintptr_t *)((unsigned char *)((struct o_102c892a_v115 *)loc_8) + XI_BY(0xc, 0x18) + ((int32_t)t14) * XI_BY(16, 32) + ((int32_t)((uint32_t)t15)) * XI_BY(16, 32)) = t33;
            *(uint8_t *)((unsigned char *)((struct o_102c892a_v115 *)loc_8) + XI_BY(0x4, 0x8) + ((int32_t)t14) * XI_BY(16, 32) + ((int32_t)((uint32_t)t15)) * XI_BY(16, 32)) = (uint8_t)t25[-2].f_0_1;
            if (((int32_t)arg_0x8) < ((int32_t)arg4))
            {
                eax = arg_0x8;
                ecx = t31;
                edx = t32;
                edi = (uintptr_t)((t25 + (4)));
                goto L_102c89a3;
            }
        E_102c8a0b:;
        }
    E_102c8a0c:;
        ((struct o_102c892a_v190 *)ebx)->f_9_1 = (uint8_t)(((struct o_102c892a_v190 *)ebx)->f_9_1 | 0x20u);
        ((struct o_102c892a_v190 *)ebx)->f_d4 = loc_8;
        ((struct o_102c892a_v190 *)ebx)->f_d8 = (uint32_t)(arg4 + ((struct o_102c892a_v190 *)ebx)->f_d8);
        ((struct o_102c892a_v190 *)ebx)->f_b8 = (uint32_t)(((struct o_102c892a_v190 *)ebx)->f_b8 | 0x20u);
    }
    else
    {
        eax = (uintptr_t)t3;
        ecx = t1;
        edx = t4;
    E_102c8953:;
        (XI_AT(-28) png_warning(0u, (uintptr_t)arg1, (struct o_102bc97e_v108 *)(&g_103c99c8), (*out_eax), (*out_esi), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    }
E_102c8a29:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_sPLT(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a12) png_set_sPLT(((a0) == 0x102c8953u ? 1u : (a0) == 0x102c8967u ? 2u : (a0) == 0x102c899cu ? 3u : (a0) == 0x102c89a3u ? 4u : (a0) == 0x102c8a0bu ? 5u : (a0) == 0x102c8a0cu ? 6u : (a0) == 0x102c8a29u ? 7u : 0u), (struct o_102bd9e5_v174 *)(uintptr_t)(a1), (a2), (struct o_102c46a3_v614 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_102c558a_3 *)(uintptr_t)(a10), (void *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
