/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMcb_YmMcb_call_helper_10028a50.h"
#include "Allocator_Generic_10311bfb.h"

void YmMcb_YmMcb_call_helper(struct YmMcb *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    t1 = Allocator_Generic(0xcu, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1032a5e8u));
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(arg1));
        xi_st16(XI_PTR(unsigned char *, eax) + (8), (uint16_t)(1u));
    }
    *out_edx = edx;
    return;
}
