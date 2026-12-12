/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10267e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CSourceSeeking_ctor_10267e20.h"
#include "CUnknown_ctor_102659d0.h"

uint32_t CSourceSeeking_ctor(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (CUnknown_ctor((uint32_t)(uintptr_t)(self + 4u), arg1, arg2, 0u, 0u, 0u, &pnx_callee_eax), 0u);
    xi_st32(self + (16), (uint32_t)(0u));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    xi_st32(self + (32), (uint32_t)(0u));
    xi_st32(self + (36), (uint32_t)(0u));
    xi_st32(self + (52), (uint32_t)(arg4));
    xi_st32(self + (32), (uint32_t)(0xffffffffu));
    xi_st32(self + (36), (uint32_t)(0x3fffffffu));
    t1 = xi_ld32(self + (32));
    xi_st32(self + (16), (uint32_t)(t1));
    t2 = xi_ld32(self + (36));
    xi_st32(self + (20), (uint32_t)(t2));
    xi_st32(self + (40), (uint32_t)(0u));
    xi_st32(self + (44), (uint32_t)(0x3ff00000u));
    xi_st32(self + (48), (uint32_t)(0x37u));
    *out_edx = t2;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
