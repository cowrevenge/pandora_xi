/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_XiZone_ctor_alt_1018b340.h"
#include "XiArea_dtor_10187470.h"
#include "XiZone_ResetState_1018b620.h"

uint32_t XiZone_XiZone_ctor_alt(struct XiZone *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = 0u;
    uint32_t t1;
    uint32_t t2;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10336838u));
    *out_edx = in_edx;
    t1 = XiZone_ResetState(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), reg_esi, (pnx_sp0_src - 0x8u), &reg_ecx, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    *out_edx = t2;
    reg_eax = XiArea_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t2, reg_esi, (pnx_sp0_src - 0x0u), out_edx, &pnx_callee_esi);
    return reg_eax;
}
