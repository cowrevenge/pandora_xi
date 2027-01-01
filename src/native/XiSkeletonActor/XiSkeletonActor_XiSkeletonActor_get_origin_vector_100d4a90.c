/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d4a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_get_origin_vector_100d4a90.h"
#include "XiSkeletonActor_fn_10026e30_10026e30.h"
#include "XiSkeletonActor_get_origin_vector_inner_step_1002c500.h"

uint32_t XiSkeletonActor_XiSkeletonActor_get_origin_vector(struct XiSkeletonActor *self, uint32_t arg1, uint32_t arg2, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edx = 0u;
    double d1;
    double d2;
    double d3;

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3f800000u));
    d1 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x69cu));
    xi_stf32(pnx_sp0 + (-28), (float)((float)d1));
    d2 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a0u));
    xi_stf32(pnx_sp0 + (-32), (float)((float)d2));
    d3 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x698u));
    xi_stf32(pnx_sp0 + (-36), (float)((float)d3));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    XiSkeletonActor_fn_10026e30(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), cow_f2bits(d3), cow_f2bits(d2), cow_f2bits(d1), 0x3f800000u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x688u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x678u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)(self)));
    { xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16)))); xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x678u)); xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x688u)); reg_ecx = (uint32_t)(uintptr_t)(self) + 0x674u; (XiSkeletonActor_get_origin_vector_inner_step((uint32_t)(uintptr_t)(self), 0u, arg1, arg2, (pnx_sp0_src - 0x34u), &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax); }
    return reg_eax;
}
