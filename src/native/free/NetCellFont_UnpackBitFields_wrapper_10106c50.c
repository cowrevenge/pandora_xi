/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10106c50 */
#define XI_TYPED
#include "NetCellFont_UnpackBitFields_wrapper_10106c50.h"

/* not converted yet: NetCellFont_UnpackBitFields */
#ifdef XI_JUDGE32
#include "NetCellFont_UnpackBitFields_101061d0.h"
#define NetCellFont_UnpackBitFields(a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(NetCellFont_UnpackBitFields)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8)))
#else
extern uintptr_t NetCellFont_UnpackBitFields(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
void NetCellFont_UnpackBitFields_wrapper(uintptr_t param_1, struct x_CTkPost *param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_3;
    *out_ecx = (uintptr_t)param_2;
    *out_edx = param_1;
    *out_eax = ((uint32_t)NetCellFont_UnpackBitFields((uintptr_t)((struct x_CTkPost *)(*out_ecx)), (*out_edx), (uintptr_t)((struct x_CTkPost *)(*out_ecx)), (uint32_t)(*out_eax), 3u, 7u, (*out_edx), (uintptr_t)((struct x_CTkPost *)(*out_ecx))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_UnpackBitFields_wrapper(a0, a1, a2, a3, a4, a5, a6) NetCellFont_UnpackBitFields_wrapper((uintptr_t)(uintptr_t)(a0), (struct x_CTkPost *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
