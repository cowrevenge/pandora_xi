/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mem_AllocDefault_1002c890.h"
#include "Mem_AllocFromArea_10028fd0.h"

uint32_t Mem_AllocDefault(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Mem_AllocFromArea(XI_CAST(unsigned char *, (*out_ecx)), arg1, 4u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}
