/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10110b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSubSlot_dtor_10110b30.h"
#include "FDtObject_dtor_10112520.h"
#include "NetCellFont_Release_101090a0.h"

void FDtSubSlot_dtor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    xi_st32(self + (0), (uint32_t)(0x10332ec4u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((NetCellFont_Release((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t2;
    FDtObject_dtor((uint32_t *)(uintptr_t)(uintptr_t)(self)); return;
    return;
}
