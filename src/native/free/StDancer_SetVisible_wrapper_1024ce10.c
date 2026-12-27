/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024ce10 */
#define XI_TYPED
#include "StDancer_SetVisible_wrapper_1024ce10.h"

/* not converted yet: StAvatar_SetActive */
#ifdef XI_JUDGE32
#include "StAvatar_SetActive_10251640.h"
#define StAvatar_SetActive(a0, a1, a2, a3, a4, a6, a7, a8, a9) (StAvatar_SetActive)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
extern void StAvatar_SetActive(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void StDancer_SetVisible_wrapper(uint32_t in_eax, uintptr_t *out_ecx, struct o_1024d5e0_t3 **out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)g_106693fc;
    (StAvatar_SetActive((uintptr_t)((struct o_1024ce10_v0 *)(*out_ecx)), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uintptr_t)out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StDancer_SetVisible_wrapper(a0, a1, a2, a3) StDancer_SetVisible_wrapper((a0), (uintptr_t *)(uintptr_t)(a2), (struct o_1024d5e0_t3 **)(uintptr_t)(a3))
