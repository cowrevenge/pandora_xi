/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008a7b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_dtor_1008a7b0.h"
#include "XiAtelBuff_EventDelete_1008ee30.h"
#include "XiAtelBuff_fn_10092900_10092900.h"

uint32_t XiAtelBuff_dtor(unsigned char *self, uint32_t ecx, uint32_t esi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edx = 0u;
    uint32_t in_eax = 0u;
    uint32_t in_edx = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1032d69cu));
    reg_edx = in_edx;
    t1 = XiAtelBuff_EventDelete(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_eax, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, &reg_edx);
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    *out_esi = esi;
    reg_edx = edx;
    return XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, (uint32_t)(uintptr_t)(self)), edx, (*out_esi), (pnx_sp0_src - 0x0u), &reg_edx);
}
