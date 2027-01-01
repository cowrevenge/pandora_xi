/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10010130 */
#define XI_TYPED
#include "CAppObject_Release_10010130.h"
#include "operator_delete_10311bf0.h"

uint32_t CAppObject_Release(struct o_10005130_v363 *arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = arg1->f_4 - 1u;
    arg1->f_4 = t1;
    if (t1 != 0u)
    {
        edx = in_edx;
        edi = t1;
    }
    else
    {
        ecx = t1;
        edi = t1;
        if (arg1 == 0)
        {
            edx = in_edx;
        }
        else
        {
            arg1->f_0 = (uintptr_t)c_10329ba0;
            arg1->f_4 = 1u;
            *out_eax = in_eax;
            *out_edx = in_edx;
            t2 = XI_CALL_AT(-8, (uintptr_t)g_10329194, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(&g_10456704));
            t3 = (uint32_t)(*out_ecx);
            t4 = (uint32_t)(*out_edx);
            (XI_AT(-16) operator_delete((uintptr_t)arg1, &pnx_callee_eax, out_ecx));
            t5 = (uint32_t)(*out_edx);
            edx = t5;
        }
    }
    *out_edx = edx;
    return edi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAppObject_Release(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CAppObject_Release((struct o_10005130_v363 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
