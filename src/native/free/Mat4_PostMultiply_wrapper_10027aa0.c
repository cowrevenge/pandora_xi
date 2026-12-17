/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mat4_PostMultiply_wrapper_10027aa0.h"
#include "KzObject_fn_10027d10_10027d10.h"
#include "matrix44_set_identity_100279b0.h"

uint32_t Mat4_PostMultiply_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t t5;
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
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_eax = t3;
    *out_edx = t1;
    t4 = (KzObject_fn_10027d10(XI_CAST(struct KzObject *, t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t5 = in_edx;
    *out_edx = t5;
    return t4;
    return 0u;
}
