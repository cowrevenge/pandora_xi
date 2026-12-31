/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000a290 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000a290_1000a290.h"

/* not converted yet: KO_MapLocation_HideIndoorParts */
#ifdef XI_JUDGE32
#include "KO_MapLocation_HideIndoorParts_1000a2b0.h"
#ifdef XI_STACK
#define KO_MapLocation_HideIndoorParts(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(KO_MapLocation_HideIndoorParts)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define KO_MapLocation_HideIndoorParts(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(KO_MapLocation_HideIndoorParts)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t KO_MapLocation_HideIndoorParts(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KO_MapLocation_HideIndoorParts(sp, ...) (KO_MapLocation_HideIndoorParts)(__VA_ARGS__)
#endif
void KO_MapLocation_fn_1000a290(uint32_t param_1, uint32_t param_2, struct o_1000a070_0 *in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_edx = param_1;
    KO_MapLocation_HideIndoorParts(-20, 0x0u, (uintptr_t)in_ecx, param_2, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return;
}

#undef KO_MapLocation_HideIndoorParts

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000a290(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) KO_MapLocation_fn_1000a290((a0), (a1), (struct o_1000a070_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
