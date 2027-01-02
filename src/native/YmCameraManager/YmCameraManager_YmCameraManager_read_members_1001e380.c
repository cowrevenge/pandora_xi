/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e380 */
#define XI_TYPED
#include "YmCameraManager_YmCameraManager_read_members_1001e380.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

uintptr_t YmCameraManager_YmCameraManager_read_members(struct o_1001e380_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (((int8_t)arg2) <= 3)
    {
        eax = (uint32_t)((int8_t)arg2);
    }
    else
    {
        eax = 3u;
    }
    t1 = (uintptr_t)self + (uintptr_t)(eax * 0xcu);
    *out_eax = eax * 3u;
    *out_edx = arg1;
    t2 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)arg1, (struct o_10026eb0_1 *)t1, &pnx_callee_eax, out_edx);
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_YmCameraManager_read_members(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YmCameraManager_YmCameraManager_read_members((struct o_1001e380_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
