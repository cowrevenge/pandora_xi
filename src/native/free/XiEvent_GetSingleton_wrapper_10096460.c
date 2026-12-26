/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10096460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_GetSingleton_wrapper_10096460.h"
#include "XiEvent_GetSingleton_100bd760.h"

void XiEvent_GetSingleton_wrapper(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    t1 = (XiEvent_GetSingleton((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
    ecx = ecx + 0x858u;
    *out_edx = edx;
    xi_ld32(XI_PTR(unsigned char *, ecx) + (0)); return;
}
