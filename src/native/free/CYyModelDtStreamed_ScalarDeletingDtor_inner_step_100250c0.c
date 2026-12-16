/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100250c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyModelDtStreamed_ScalarDeletingDtor_inner_step_100250c0.h"
#include "KzOSM_KzOSM_dtor_10029cd0.h"
#include "YmFreeMem_prefixed_10028700.h"

void CYyModelDtStreamed_ScalarDeletingDtor_inner_step(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = xi_ld32(self + (64));
    xi_st32(self + (0), (uint32_t)(0x1032a430u));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (YmFreeMem_prefixed(XI_CAST(unsigned char *, t1), 0u, t1), 0u);
    t3 = machine_edx;
    xi_st32(self + (64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t3;
    KzOSM_KzOSM_dtor((struct KzOSM *)(uintptr_t)(uintptr_t)(self), 0u, t3, 0u, t3, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
    return;
}
