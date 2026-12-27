/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027510 */
#define XI_TYPED
#include "vec3_normalize_copy_10027510.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

/* not converted yet: YmCameraManager_fn_100274b0 */
#ifdef XI_JUDGE32
#include "YmCameraManager_fn_100274b0_100274b0.h"
#define YmCameraManager_fn_100274b0(a0, a1, a2, a3, a4, a5) (YmCameraManager_fn_100274b0)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (a3), (a4), (a5))
#else
extern void YmCameraManager_fn_100274b0(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#endif
uint32_t vec3_normalize_copy(uintptr_t arg0, uintptr_t arg1, uint32_t eax, uint32_t esi, uintptr_t in_esi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    uint32_t l_4;
    uintptr_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    *out_eax = arg1;
    *out_esi = arg0;
    l_4 = saved_esi;
    *out_eax = VCalibrate2_fn_10026eb0((struct o_1000d950_0 *)arg0, (struct o_1000d950_0 *)arg1, out_eax, &pnx_callee_edx);
    *out_eax = (YmCameraManager_fn_100274b0(in_esi, (*out_eax), 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    *out_esi = saved_esi;
    return (uint32_t)(*out_eax);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec3_normalize_copy(a0, a1, a2, a3, a4, a5, a6, a7, a8) vec3_normalize_copy((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
