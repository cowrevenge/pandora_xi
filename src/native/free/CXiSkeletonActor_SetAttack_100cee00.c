/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cee00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_SetAttack_100cee00.h"

void CXiSkeletonActor_SetAttack(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t in_edx, uint32_t arg_0x8, uint32_t arg_0xa, uint32_t *out_edx)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (664))))((uint32_t)(uintptr_t)(self), arg1, t1, 0u);
    arg_0x8 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg4));
    t2 = (XI_GLOBAL(uint32_t, 0x10578158u));
    arg_0xa = (uint32_t)(0u);
    arg_0x8 = (uint32_t)(0x14u);
    *out_edx = arg4;
    t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10127c00u)(arg4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8)), 0u, 1u, 0u);
    t4 = in_edx;
    *out_edx = t4;
    return;
}
