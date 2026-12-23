/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_fn_10028140_10028140.h"
#include "KzObject_GetTargetableElemPos_10028170.h"
#include "fn_10026e90_10026e90.h"

uint32_t KzObject_fn_10028140(struct KzObject *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    t1 = fn_10026e90((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), arg1, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    t3 = (KzObject_GetTargetableElemPos(XI_PTRP(unsigned char *, self), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return t3;
    return 0u;
}
