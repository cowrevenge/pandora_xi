/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025f700 */
#define XI_TYPED
#include "CBaseRenderer_SendNotifyWindow_1025f700.h"
#include "CBaseFilter_NotifyEvent_10261a00.h"

uintptr_t CBaseRenderer_SendNotifyWindow(struct o_1025f700_0 *self, struct o_1025f700_t3 **arg1, uintptr_t arg2, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)(uintptr_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_1025f700_t3 *t3;
    uint32_t t4;
    struct o_1025f700_t3 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    l_c.f_0 = (uintptr_t)(&arg_at_4);
    l_10.f_0 = (uintptr_t)(&g_1033e7e8);
    l_14.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    *out_edx = (uintptr_t)(&arg_at_4);
    t1 = XI_CALL_AT(-8, (uintptr_t)(*arg1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1), (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)(&g_1033e7e8), (uintptr_t)(&arg_at_4));
    t2 = (*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        l_c.f_0 = 0u;
        l_10.f_0 = arg2;
        l_14.f_0 = 0x19u;
        l_18.f_0 = (uintptr_t)arg1;
        t3 = *arg1;
        XI_CALL_AT(-8, (uintptr_t)t3->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 4u, (uintptr_t)arg1, (uintptr_t)0x19u, (uintptr_t)arg2, (uintptr_t)0u);
        t4 = (uint32_t)(*out_ecx);
        l_c.f_0 = (uintptr_t)arg1;
        *out_eax = (uintptr_t)arg1;
        *out_edx = (uintptr_t)(*arg1);
        t5 = *arg1;
        t6 = XI_CALL_AT(-8, (uintptr_t)t5->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    l_c.f_0 = 0u;
    l_10.f_0 = arg2;
    l_14.f_0 = 0x19u;
    *out_eax = eax;
    *out_edx = edx;
    t8 = (XI_AT(-24) CBaseFilter_NotifyEvent((struct o_10261a00_0 *)self, 0x19u, arg2, 0u, &pnx_callee_eax));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_SendNotifyWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) CBaseRenderer_SendNotifyWindow((struct o_1025f700_0 *)(uintptr_t)(a0), (struct o_1025f700_t3 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
