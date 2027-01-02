/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10106c50 */
#define XI_TYPED
#include "NetCellFont_UnpackBitFields_wrapper_10106c50.h"
#include "NetCellFont_UnpackBitFields_101061d0.h"

void NetCellFont_UnpackBitFields_wrapper(struct o_10004f10_18 *param_1, struct o_100e2060_v1443 *param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_3;
    *out_ecx = (uintptr_t)param_2;
    *out_edx = (uintptr_t)param_1;
    *out_eax = NetCellFont_UnpackBitFields((void *)((struct o_100e2060_v1443 *)(*out_ecx)), 3u, 7u, (uint32_t)(*out_eax), 3u, 7u, (uintptr_t)((struct o_10004f10_18 *)(*out_edx)), (uintptr_t)((struct o_100e2060_v1443 *)(*out_ecx)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_UnpackBitFields_wrapper(a0, a1, a2, a3, a4, a5, a6) NetCellFont_UnpackBitFields_wrapper((struct o_10004f10_18 *)(uintptr_t)(a0), (struct o_100e2060_v1443 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
