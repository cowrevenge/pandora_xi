/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10097ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnKeyDown_wraps_GetBitIndexForId_shared_step_wrapper_10097ee0.h"
#include "OnKeyDown_wraps_GetBitIndexForId_shared_step_10097eb0.h"

void OnKeyDown_wraps_GetBitIndexForId_shared_step_wrapper(uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t zf;
    if ((int32_t)(arg1 & 0x8000001fu) >= 0)
    {
        ecx = arg1 & 0x8000001fu;
        pf = PARITY(arg1 & 0x1fu);
        zf = (arg1 & 0x8000001fu) == 0u;
        sf = (int32_t)(arg1 & 0x8000001fu) < 0;
        of = 0u;
    }
    else
    {
        ecx = ((arg1 & 0x8000001fu) - 1u | 0xffffffe0u) + 1u;
        pf = PARITY((uint8_t)(((arg1 & 0x8000001fu) - 1u | 0xffffffe0u) + 1u));
        zf = ((arg1 & 0x8000001fu) - 1u | 0xffffffe0u) + 1u == 0u;
        sf = (int32_t)(((arg1 & 0x8000001fu) - 1u | 0xffffffe0u) + 1u) < 0;
        of = ((arg1 & 0x8000001fu) - 1u | 0xffffffe0u) + 1u == 0x80000000u;
    }
    t1 = 1u << (ecx & 0x1fu);
    *out_edx = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (OnKeyDown_wraps_GetBitIndexForId_shared_step((uint32_t)((int32_t)arg1 >> 5u), t1, &pnx_callee_eax), pnx_callee_eax);
    t3 = (*out_edx);
    *out_edx = t3;
    return;
}
