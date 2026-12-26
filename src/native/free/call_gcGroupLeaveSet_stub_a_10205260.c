/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10205260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_gcGroupLeaveSet_stub_a_10205260.h"
#include "gcGroupLeaveSet_100e9050.h"

void call_gcGroupLeaveSet_stub_a(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = gcGroupLeaveSet(XI_CAST(unsigned char *, param_1), 5u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
*out_eax = pnx_callee_eax;
return;
/* COW_LIFTED END */
}
