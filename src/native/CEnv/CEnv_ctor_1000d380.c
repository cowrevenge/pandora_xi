/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d380 */
#define XI_TYPED
#include "CEnv_ctor_1000d380.h"

/* not converted yet: CEnv_CEnv_wraps_cpu_detect_vendor */
#ifdef XI_JUDGE32
#include "CEnv_CEnv_wraps_cpu_detect_vendor_1000d3e0.h"
#define CEnv_CEnv_wraps_cpu_detect_vendor(a0, a1, a2, a3) (CEnv_CEnv_wraps_cpu_detect_vendor)((struct CEnv *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void CEnv_CEnv_wraps_cpu_detect_vendor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void CEnv_ctor(struct o_1000d380_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = 0u;
    param_1->f_0 = (uintptr_t)c_10329a9c;
    param_1->f_8_1 = (uint8_t)0;
    param_1->f_9_1 = (uint8_t)0;
    param_1->f_a_1 = (uint8_t)0;
    param_1->f_b_1 = (uint8_t)0;
    param_1->f_c_1 = (uint8_t)0;
    param_1->f_10 = 1;
    param_1->f_18 = 0;
    param_1->f_14_1 = (uint8_t)0;
    (CEnv_CEnv_wraps_cpu_detect_vendor((uintptr_t)param_1, 0u, &pnx_callee_ecx, &pnx_callee_esi), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CEnv_CEnv_wraps_cpu_detect_vendor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnv_ctor(a0, a1, a2, a3, a4) CEnv_ctor((struct o_1000d380_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
