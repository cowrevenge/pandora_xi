/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097ee0 */
#define XI_TYPED
#include "OnKeyDown_wraps_GetBitIndexForId_shared_step_wrapper_10097ee0.h"
#include "OnKeyDown_wraps_GetBitIndexForId_shared_step_10097eb0.h"

void OnKeyDown_wraps_GetBitIndexForId_shared_step_wrapper(uint32_t arg1, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t ecx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;
    if (((int32_t)(arg1 & 0x8000001fu)) >= 0)
    {
        ecx = arg1 & 0x8000001fu;
        pf = PARITY(arg1 & 0x1fu);
        zf = (arg1 & 0x8000001fu) == 0u;
        sf = ((int32_t)(arg1 & 0x8000001fu)) < 0;
        of = 0u;
    }
    else
    {
        ecx = (((arg1 & 0x8000001fu) - 1u) | 0xffffffe0u) + 1u;
        pf = PARITY((uint8_t)((((arg1 & 0x8000001fu) - 1u) | 0xffffffe0u) + 1u));
        zf = ((((arg1 & 0x8000001fu) - 1u) | 0xffffffe0u) + 1u) == 0u;
        sf = ((int32_t)((((arg1 & 0x8000001fu) - 1u) | 0xffffffe0u) + 1u)) < 0;
        of = ((((arg1 & 0x8000001fu) - 1u) | 0xffffffe0u) + 1u) == 0x80000000u;
    }
    t1 = 1u << (ecx & 0x1fu);
    *out_edx = t1;
    t2 = (OnKeyDown_wraps_GetBitIndexForId_shared_step((uint32_t)(((int32_t)arg1) >> 5u), t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnKeyDown_wraps_GetBitIndexForId_shared_step_wrapper(a0, a1, a2) OnKeyDown_wraps_GetBitIndexForId_shared_step_wrapper((a0), (uintptr_t *)(uintptr_t)(a2))
