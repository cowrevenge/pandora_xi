/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e1021 */
#define XI_TYPED
#include "CD3DXLockSurface_dtor_102e1021.h"

/* not converted yet: CD3DXLockSurface_Unlock */
#ifdef XI_JUDGE32
#include "CD3DXLockSurface_Unlock_102e0f9c.h"
#ifdef XI_STACK
#define CD3DXLockSurface_Unlock(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(CD3DXLockSurface_Unlock)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define CD3DXLockSurface_Unlock(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(CD3DXLockSurface_Unlock)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t CD3DXLockSurface_Unlock(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CD3DXLockSurface_Unlock(sp, ...) (CD3DXLockSurface_Unlock)(__VA_ARGS__)
#endif
uint32_t CD3DXLockSurface_dtor(struct o_102e1021_0 *self, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t result;
    result = ((uint32_t)CD3DXLockSurface_Unlock(-4, 0x0u, (uintptr_t)self, in_eax, in_ebx, in_edi, in_esi, in_ebx, in_esi, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_edx = (*out_edx);
    return result;
    return 0u;
}

#undef CD3DXLockSurface_Unlock

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXLockSurface_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) CD3DXLockSurface_dtor((struct o_102e1021_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
