/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023c490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwLicenceMenu_OnDrawPrimitive_1023c490.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CIwConfirm_OnDrawPrimitive_shared_step_1023bf50.h"
#include "CIwConfirm_wraps_GetWindowLocate_1011a730.h"
#include "CIwLicenceMenu_OnDrawPrimitive_shared_step_1023c000.h"

uint32_t CIwLicenceMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edx = in_edx;
    CIwConfirm_wraps_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (*out_edx), (pnx_sp0_src - 0x10u), out_edx); t1 = 0u;
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    CIwConfirm_OnDrawPrimitive_shared_step((uint32_t)(pnx_sp0_src + (uint32_t)(-8))); t3 = 0u;
    t4 = (*out_ecx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xa0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(8u));
    *out_ecx = t4;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    t5 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0xa0u, (*out_edx), (pnx_sp0_src - 0x18u), 8u, 0xa0u, &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t5));
    *out_edx = t7;
    t8 = CIwLicenceMenu_OnDrawPrimitive_shared_step(t5, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_sp0_src - 0x14u), reg_eax);
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}
