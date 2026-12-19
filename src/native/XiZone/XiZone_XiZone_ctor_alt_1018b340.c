/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_XiZone_ctor_alt_1018b340.h"
#include "XiArea_dtor_10187470.h"
#include "XiZone_ResetState_1018b620.h"

void XiZone_XiZone_ctor_alt(struct XiZone *self, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    self->field_0x0 = (uint32_t)(0x10336838u);
;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (XiZone_ResetState(XI_PTRP(unsigned char *, self), (*out_edx), 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t2;
    XiArea_dtor(XI_PTRP(unsigned char *, self), t2, 0u, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
}
