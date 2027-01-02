/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260be0 */
#define XI_TYPED
#include "CBaseVideoRenderer_JoinFilterGraph_10260be0.h"
#include "CBaseFilter_JoinFilterGraph_10261910.h"
#include "CBaseFilter_NotifyEvent_10261a00.h"

uint32_t CBaseVideoRenderer_JoinFilterGraph(uint32_t pnx_entry, void *self, struct o_10260be0_2 *arg1, struct o_100030c0_v5 **arg2, struct o_10001520_v178 *arg3, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = (uint32_t)(uintptr_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_100013c0_t3 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100030c0_v5 *t4;
    uintptr_t t5;
    void *t6;
    uint32_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10260bee;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10260bf5;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10260c1f;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    if (arg2 != 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
    }
    else
    {
    E_10260bee:;
        if (arg1->f_34 == 0)
        {
            eax = arg1->f_34;
            ecx = (uintptr_t)self;
        }
        else
        {
        E_10260bf5:;
            l_c.f_0 = (uintptr_t)(&arg_at_8);
            l_10.f_0 = (uintptr_t)(&g_1033e918);
            l_14.f_0 = (uintptr_t)arg1;
            *out_eax = (uintptr_t)arg1->f_0;
            t1 = arg1->f_0;
            t2 = XI_CALL_AT(-8, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)(&arg_at_8), (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)(&g_1033e918), (uintptr_t)(&arg_at_8));
            l_c.f_0 = 0u;
            l_10.f_0 = (uintptr_t)arg2;
            l_14.f_0 = 0x15u;
            *out_edx = (uintptr_t)arg2;
            (XI_AT(-24) CBaseFilter_NotifyEvent((struct o_10261a00_0 *)(((struct o_n22616 *)((unsigned char *)arg1 - XI_BY(12, 24)))), 0x15u, (uintptr_t)arg2, 0u, &pnx_callee_eax));
            t3 = (*out_edx);
            l_c.f_0 = (uintptr_t)arg2;
            *out_eax = (uintptr_t)arg2;
            t4 = *arg2;
            t5 = XI_CALL_AT(-8, (uintptr_t)t4->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 1u, (uintptr_t)arg2);
            t6 = ((void *)(*out_ecx));
            eax = t5;
            ecx = (uintptr_t)t6;
        }
    }
E_10260c1f:;
    l_c.f_0 = (uintptr_t)arg3;
    l_10.f_0 = (uintptr_t)arg2;
    l_14.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-24) CBaseFilter_JoinFilterGraph(0u, ((void *)ecx), (struct o_100108b0_v517 *)arg2, (uintptr_t)arg3, 0u, reg_ebx, (*out_edi), (uintptr_t)arg3, (uint32_t)(*out_esi), (struct o_10005a40_v6732 *)in_fs_base, reg_ebx, (*out_edi), (uint32_t)(*out_esi), (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return t7;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_JoinFilterGraph(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) CBaseVideoRenderer_JoinFilterGraph(((a0) == 0x10260beeu ? 1u : (a0) == 0x10260bf5u ? 2u : (a0) == 0x10260c1fu ? 3u : 0u), (void *)(uintptr_t)(a1), (struct o_10260be0_2 *)(uintptr_t)(a2), (struct o_100030c0_v5 **)(uintptr_t)(a3), (struct o_10001520_v178 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
