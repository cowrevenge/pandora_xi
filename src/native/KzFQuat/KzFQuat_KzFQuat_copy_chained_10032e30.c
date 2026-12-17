/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10032e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzFQuat_KzFQuat_copy_chained_10032e30.h"
#include "KzFQuat_KzFQuat_from_euler_10032a80.h"

uint32_t KzFQuat_KzFQuat_copy_chained(struct KzFQuat *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_edx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-16)));
    (KzFQuat_KzFQuat_from_euler(XI_CAST(struct KzFQuat *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), arg1, arg2, arg3, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t1 = in_edx;
    t2 = xi_ld32(pnx_sp0 + (-16));
    t3 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(t2));
    t4 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, t1) + (4), (uint32_t)(t3));
    t5 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, t1) + (8), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, t1) + (12), (uint32_t)(t5));
    *out_edx = t1;
    return t5;
    return 0u;
}
