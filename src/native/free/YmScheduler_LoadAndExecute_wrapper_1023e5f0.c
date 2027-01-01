/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023e5f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_LoadAndExecute_wrapper_1023e5f0.h"
#include "Iw_wraps_WaitForState1_1023e5b0.h"
#include "YmScheduler_LoadAndExecute_10062e20.h"

void YmScheduler_LoadAndExecute_wrapper(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_ecx = (*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_ecx = self;
    *out_edx = in_edx;
    t1 = YmScheduler_LoadAndExecute(0u, 0u, 0x81a9u, 0x746f6673u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    { *out_ecx = ecx; *out_edx = edx; Iw_wraps_WaitForState1(eax, (pnx_sp0_src - 0x0u), out_ecx, out_edx); }
    return;
}
