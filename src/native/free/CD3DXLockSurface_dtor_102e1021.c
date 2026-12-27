/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e1021 */
#define XI_TYPED
#include "CD3DXLockSurface_dtor_102e1021.h"

/* not converted yet: CD3DXLockSurface_Unlock */
#ifdef XI_JUDGE32
#include "CD3DXLockSurface_Unlock_102e0f9c.h"
#define CD3DXLockSurface_Unlock(a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(CD3DXLockSurface_Unlock)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
extern uintptr_t CD3DXLockSurface_Unlock(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t CD3DXLockSurface_dtor(struct o_102e1021_0 *self, struct o_n5754 **in_eax, uint32_t in_ebx, uint32_t in_edi, struct o_102e1021_0 *in_esi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t result;
    result = ((uint32_t)CD3DXLockSurface_Unlock(0x0u, (uintptr_t)self, (uintptr_t)in_eax, in_ebx, in_edi, (uintptr_t)in_esi, in_ebx, (uintptr_t)in_esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_edx = (*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXLockSurface_dtor(a0, a1, a2, a3, a4, a5, a6) CD3DXLockSurface_dtor((struct o_102e1021_0 *)(uintptr_t)(a0), (struct o_n5754 **)(uintptr_t)(a1), (a2), (a3), (struct o_102e1021_0 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))
