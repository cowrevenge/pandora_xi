/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000d3e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CEnv_CEnv_wraps_cpu_detect_vendor_1000d3e0.h"
#include "CEnv_CEnv_UpdateStereoMode_wrapper_1000d600.h"
#include "cpu_detect_vendor_1000d400.h"

void CEnv_CEnv_wraps_cpu_detect_vendor(struct CEnv *self, uint32_t saved_esi, uint32_t *out_ecx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (uint32_t)(uintptr_t)(self);
    cpu_detect_vendor(XI_PTRP(unsigned char *, self), &pnx_callee_edx);

    *out_esi = saved_esi;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    (CEnv_CEnv_UpdateStereoMode_wrapper((uint32_t)(uintptr_t)(self), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
}
