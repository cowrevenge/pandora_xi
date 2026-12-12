/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseMediaFilter_ctor_10260d80.h"
#include "CUnknown_ctor_102659d0.h"

uint32_t CBaseMediaFilter_ctor(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (CUnknown_ctor((uint32_t)(uintptr_t)(self), arg1, arg2, 0u, 0u, 0u, &pnx_callee_eax), 0u);
    xi_st32(self + (16), (uint32_t)(0u));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(XI_PTRP(unsigned char *, self) + (32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg4) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg4) + (4));
    xi_st32(self + (36), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg4) + (8));
    xi_st32(self + (40), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg4) + (12));
    xi_st32(self + (48), (uint32_t)(arg3));
    xi_st32(self + (44), (uint32_t)(t3));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u);
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
