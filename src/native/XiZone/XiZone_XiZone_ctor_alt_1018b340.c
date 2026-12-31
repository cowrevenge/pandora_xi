/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_XiZone_ctor_alt_1018b340.h"
#include "XiArea_dtor_10187470.h"
#include "XiZone_ResetState_1018b620.h"

uint32_t XiZone_XiZone_ctor_alt(struct XiZone *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    self->field_0x0 = (uint32_t)(0x10336838u);
;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = XiZone_ResetState(XI_PTRP(unsigned char *, self), (*out_edx), 0u, (pnx_sp0_src - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t2;
    return (uint32_t)(XiArea_dtor(XI_PTRP(unsigned char *, self), t2, 0u, pnx_esp, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    return 0u;
}
