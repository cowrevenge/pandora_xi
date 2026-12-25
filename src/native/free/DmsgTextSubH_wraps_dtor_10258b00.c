/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgTextSubH_wraps_dtor_10258b00.h"
#include "XiString_dtor_1018d250.h"

void DmsgTextSubH_wraps_dtor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(self + (0), (uint32_t)(0x1033ce9cu));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((XiString_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10u), 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    (XiString_dtor((uint32_t)(uintptr_t)(self + 4u), 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t3 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x1033ce88u));
    *out_edx = t3;
    return;
}
