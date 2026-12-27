/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e78c0 */
#define XI_TYPED
#include "CD3DXFont_OnLostDevice_102e78c0.h"

/* not converted yet: CD3DXText_OnLostDevice */
#ifdef XI_JUDGE32
#include "CD3DXText_OnLostDevice_102f49e8.h"
#define CD3DXText_OnLostDevice(a0, a1, a3) ((uintptr_t)(uint32_t)(CD3DXText_OnLostDevice)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t CD3DXText_OnLostDevice(uintptr_t, uintptr_t, uintptr_t *);
#endif
void CD3DXFont_OnLostDevice(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = param_1;
    *out_eax = ((uint32_t)CD3DXText_OnLostDevice((uintptr_t)((struct o_102e78c0_3 *)(*out_ecx)), (uint32_t)(*out_edx), &pnx_callee_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXFont_OnLostDevice(a0, a1, a2, a3, a4) CD3DXFont_OnLostDevice((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
