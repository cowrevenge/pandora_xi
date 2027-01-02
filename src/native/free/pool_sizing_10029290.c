/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029290 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "pool_sizing_10029290.h"
#include "Allocator_Generic_10311bfb.h"
#include "YmDataMcb_SysInit_wrapper_10028830.h"
#include "YmDataMcb_SysInit_wrapper_a_10028810.h"
#include "YmDataMcb_SysInit_wrapper_b_100287f0.h"
#include "YmDataMcb_SysInit_wrapper_c_100287d0.h"
#include "YmDataMcb_SysInit_wrapper_d_100287b0.h"

uint32_t pool_sizing(uint32_t pnx_entry, struct o_10029290_1 *self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, struct o_10029290_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(uint32_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uint32_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_n21801 *)(uintptr_t)(xi_my + (-32)))
#else
    uint32_t l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_100013c0_t3 l_44;
    uint32_t l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    uint32_t l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_n21801 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_100292d2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_100292d9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_100292e0;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_100292f7;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10029307;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1002931c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            goto E_10029323;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1002932b;
        default:
            break;
    }
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    edi = (uintptr_t)(&l_20);
    eax = 0u;
    ecx = 8u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_20.f_0 = 0x20u;
    l_2c.f_0 = (uintptr_t)(&l_20);
    *out_edx = in_edx;
    XI_CALL_AT(-40, (uintptr_t)g_103291b4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_20));
    t1 = (*out_edx);
    t2 = (*((uint32_t *)&l_20.p_8)) >> 0x14u;
    t3 = *((uint32_t *)&l_20.p_8);
    self->f_4 = t2;
    if (((int32_t)(t3 >> 0x14u)) <= 128)
    {
        eax = t2;
        ecx = 0x5a02000u;
        edx = t1;
        edi = 0x4000000u;
    }
    else
    {
        eax = t2;
        edx = t1;
    E_100292d2:;
        if (((int32_t)eax) > 256)
        {
        E_100292d9:;
            self->f_4 = 0x100u;
        }
    E_100292e0:;
        eax = ((uint32_t)self->f_4 - 0x80u) << 0x14u;
        ecx = (((uint32_t)self->f_4 - 0x80u) << 0x14u) + 0x5a02000u;
        edi = (((uint32_t)self->f_4 - 0x80u) << 0x14u) + 0x4000000u;
    }
E_100292f7:;
    l_2c.f_0 = ecx;
    *out_eax = eax;
    {
        l_28.f_0 = in_edi;
        l_24.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t4 = (XI_AT(-48) Allocator_Generic(XI_ROOM(ecx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    self->f_c = t4;
    if (t4 != 0)
    {
        ecx = t5;
        edx = t6;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
    E_10029307:;
        l_2c.f_0 = 0x5a02000u;
        *out_eax = eax;
        {
            l_28.f_0 = l_28.f_0;
            l_24.f_0 = l_24.f_0;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t7 = (XI_AT(-48) Allocator_Generic(XI_ROOM(0x5a02000u), &pnx_callee_eax, out_ecx, out_edx));
        }
        t8 = (uint32_t)(*out_ecx);
        t9 = (*out_edx);
        self->f_c = t7;
        ecx = t8;
        edx = t9;
        edi = 0x4000000u;
    }
E_1002931c:;
    if (self->f_c != 0)
    {
        eax = self->f_c;
        goto L_1002932b;
    }
    eax = self->f_c;
E_10029323:;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_1002932b:;
E_1002932b:;
    l_2c.f_0 = in_ebx;
    l_30.f_0 = in_ebp;
    t10 = (((uint32_t)eax + 0xfu) & 0xffffff00u) | (((uint32_t)eax + 0xfu) & 0xf0u);
    self->f_8 = t10;
    l_34 = (uint32_t)((uint32_t)edi - 0x80u);
    l_38.f_0 = t10;
    *out_eax = t10;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (YmDataMcb_SysInit_wrapper_d((struct o_100287b0_0 *)t10, (uint32_t)edi - 0x80u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    l_3c.f_0 = 0x9fff80u;
    l_40 = (uint32_t)(uintptr_t)(((unsigned char *)t10 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
    *out_ecx = t12;
    *out_edx = t13;
    YmDataMcb_SysInit_wrapper_c((uint32_t)(uintptr_t)(((unsigned char *)t10 + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))), 0x9fff80u, (*out_eax), out_ecx, out_edx);
    t14 = 0u;
    t15 = (*out_ecx);
    t16 = (*out_edx);
    l_44.f_0 = 0xf80u;
    t17 = (uintptr_t)(((unsigned char *)t10 + XI_BY(0xa00000, 0xa00400) + ((int32_t)((uint32_t)edi))));
    l_48.f_0 = t17;
    *out_ecx = t15;
    *out_edx = t16;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (YmDataMcb_SysInit_wrapper_a((struct o_100287b0_0 *)t17, 0xf80u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    l_4c.f_0 = 0xffff80u;
    t21 = (uint32_t)(uintptr_t)(((unsigned char *)t10 + XI_BY(0xa01000, 0xa01400) + ((int32_t)((uint32_t)edi))));
    l_50.f_0 = t21;
    *out_ecx = t19;
    *out_edx = t20;
    YmDataMcb_SysInit_wrapper_b(t21, 0xffff80u, (*out_eax), out_ecx, out_edx);
    t22 = 0u;
    t23 = (*out_ecx);
    t24 = (*out_edx);
    l_54.f_0 = 0xf80u;
    l_58 = (uint32_t)(t21 + 0x1000000u);
    t25 = YmDataMcb_SysInit_wrapper(t21 + 0x1000000u, 0xf80u, (*out_eax), out_ecx, out_edx);
    *out_ebx = in_ebx;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = in_ebp;
    return ((uint32_t)t25 & 0xffffff00u) | 1u;
}

#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58

/* the judge's shim includes this file and calls it with 32-bit words */
#define pool_sizing(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) pool_sizing(((a0) == 0x100292d2u ? 1u : (a0) == 0x100292d9u ? 2u : (a0) == 0x100292e0u ? 3u : (a0) == 0x100292f7u ? 4u : (a0) == 0x10029307u ? 5u : (a0) == 0x1002931cu ? 6u : (a0) == 0x10029323u ? 7u : (a0) == 0x1002932bu ? 8u : 0u), (struct o_10029290_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (struct o_10029290_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
