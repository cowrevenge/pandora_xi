/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000fee0 */
#define XI_TYPED
#include "CAppClassFactory_global_state_virtual_call_routine_1000fee0.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

uintptr_t CAppClassFactory_global_state_virtual_call_routine(void *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    struct o_1000fee0_v7 *esi;
    struct o_1000fee0_v7 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_100013c0_t3 *t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (arg1 != 0u)
    {
        goto L_1000ff61;
    }
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_1000fee0_v7 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(8u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t3;
        edi = 0x8007000eu;
    }
    else
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        esi->f_4 = 0u;
        esi->f_0 = (struct o_100013c0_t3 *)c_10329ba0;
        XI_CALL_AT(-8, (uintptr_t)g_10329198, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(&g_10456704));
        t4 = esi->f_4 + 1u;
        esi->f_4 = t4;
        esi->f_4 = (uint32_t)(t4 - 1u);
        *out_eax = (uintptr_t)esi->f_0;
        *out_edx = arg2;
        t5 = esi->f_0;
        t6 = XI_CALL_AT(-8, (uintptr_t)t5->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)arg2, (uintptr_t)arg3);
        t7 = (uint32_t)(*out_ecx);
        t8 = (uint32_t)(*out_edx);
        if (t6 == 0)
        {
            edx = t8;
            edi = t6;
        }
        else
        {
            eax = t6;
            ecx = t7;
            edx = t8;
            edi = t6;
            esi->f_0 = (struct o_100013c0_t3 *)c_10329ba0;
            esi->f_4 = 1u;
            *out_eax = eax;
            *out_edx = edx;
            t9 = XI_CALL_AT(-8, (uintptr_t)g_10329194, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(&g_10456704));
            t10 = (uint32_t)(*out_ecx);
            t11 = (uint32_t)(*out_edx);
            (XI_AT(-16) operator_delete((uintptr_t)esi, &pnx_callee_eax, out_ecx));
            t12 = (uint32_t)(*out_edx);
            edx = t12;
        }
    }
    *out_edx = edx;
    return edi;
L_1000ff61:;
    return 0x80040110u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAppClassFactory_global_state_virtual_call_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) CAppClassFactory_global_state_virtual_call_routine((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
