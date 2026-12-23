/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mat4_TransformNormalInPlace_10028290.h"
#include "Mat4_TransformNormal_100282c0.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

uint32_t Mat4_TransformNormalInPlace(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x20u);
    t1 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), arg1, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((Mat4_TransformNormal((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
    return 0u;
}
