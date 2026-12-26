/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d3e0 */
#define XI_TYPED
#include "CEnv_CEnv_wraps_cpu_detect_vendor_1000d3e0.h"
#include "CEnv_CEnv_UpdateStereoMode_wrapper_1000d600.h"
#include "cpu_detect_vendor_1000d400.h"

void CEnv_CEnv_wraps_cpu_detect_vendor(struct x_CEnv *self, struct x_CEnv *saved_esi, struct x_CEnv **out_ecx, struct x_CEnv **out_esi)
{
    struct x_CEnv *pnx_callee_eax = 0;
    uint32_t pnx_callee_edx = 0u;
    *out_esi = self;
    cpu_detect_vendor(self, &pnx_callee_edx);
    *out_esi = saved_esi;
    *out_ecx = self;
    (CEnv_CEnv_UpdateStereoMode_wrapper(self, &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnv_CEnv_wraps_cpu_detect_vendor(a0, a1, a2, a3) CEnv_CEnv_wraps_cpu_detect_vendor((struct x_CEnv *)(uintptr_t)(a0), (struct x_CEnv *)(uintptr_t)(a1), (struct x_CEnv **)(uintptr_t)(a2), (struct x_CEnv **)(uintptr_t)(a3))
