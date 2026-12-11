/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_fn_10028140_10028140.h"
#include "KzObject_GetTargetableElemPos_10028170.h"
#include "fn_10026e90_10026e90.h"

void KzObject_fn_10028140(struct KzObject *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-24)));
    t1 = (fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), arg1, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    t3 = (KzObject_GetTargetableElemPos(XI_PTRP(unsigned char *, self), arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return;
}
