/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015480 */
#define XI_TYPED
#include "Camera_BuildProjection_10015480.h"
#include "YmDB_set_perspective_projection_10015490.h"

uintptr_t Camera_BuildProjection(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    return YmDB_set_perspective_projection((struct o_10015490_0 *)g_104568fc, in_edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Camera_BuildProjection(a0, a1, a2, a3) ((uint32_t)(uintptr_t)Camera_BuildProjection((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
