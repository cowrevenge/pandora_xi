/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264ba0 */
#define XI_TYPED
#include "CDynamicOutputPin_WaitEvent_10264ba0.h"
#include "AmGetLastErrorToHResult_10266ad0.h"

uint32_t CDynamicOutputPin_WaitEvent(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10264bb1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10264bb6;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10264bbc;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10264bc1;
        default:
            break;
    }
E_10264ba0:;
    *out_eax = arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)0xffffffffu);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        goto L_10264bc1;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_10264bb1:;
    if (eax == 0xffffffffu)
    {
        goto L_10264bbc;
    }
E_10264bb6:;
    return 0x8000ffffu;
L_10264bbc:;
E_10264bbc:;
    *out_edx = edx;
    return AmGetLastErrorToHResult();
L_10264bc1:;
E_10264bc1:;
    return 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_WaitEvent(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) CDynamicOutputPin_WaitEvent(((a0) == 0x10264bb1u ? 1u : (a0) == 0x10264bb6u ? 2u : (a0) == 0x10264bbcu ? 3u : (a0) == 0x10264bc1u ? 4u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
