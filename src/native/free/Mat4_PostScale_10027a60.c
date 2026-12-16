/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027a60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mat4_PostScale_10027a60.h"
#include "KzObject_fn_10027d10_10027d10.h"
#include "matrix44_set_identity_100279b0.h"

void Mat4_PostScale(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    *out_edx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-64)));
    (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    t1 = in_edx;
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-64), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    (KzObject_fn_10027d10(XI_CAST(struct KzObject *, t1), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    return;
}
