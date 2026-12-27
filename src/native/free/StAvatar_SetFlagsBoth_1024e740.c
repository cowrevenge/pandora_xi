/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024e740 */
#define XI_TYPED
#include "StAvatar_SetFlagsBoth_1024e740.h"

/* not converted yet: StModelItem_SetPositionAndScale */
#ifdef XI_JUDGE32
#include "StModelItem_SetPositionAndScale_10252ae0.h"
#ifdef XI_STACK
#define StModelItem_SetPositionAndScale(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(StModelItem_SetPositionAndScale)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StModelItem_SetPositionAndScale(sp, a0, a1, a2, a3, a4, a6, a7, a8) ((uintptr_t)(uint32_t)(StModelItem_SetPositionAndScale)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StModelItem_SetPositionAndScale(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StModelItem_SetPositionAndScale(sp, ...) (StModelItem_SetPositionAndScale)(__VA_ARGS__)
#endif
void StAvatar_SetFlagsBoth(uintptr_t param_1, struct o_101c5930_1 *param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = ((uint32_t)StModelItem_SetPositionAndScale(-16, (uintptr_t)((void *)(*out_ecx)), (uint32_t)param_1 + 0xa8, (uintptr_t)param_2, param_3, (uint32_t)(*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    *out_eax = StModelItem_SetPositionAndScale(-16, (uintptr_t)((void *)(*out_ecx)), (uint32_t)param_1 + 0xcc, (uintptr_t)param_2, param_3, (uint32_t)(*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return;
}

#undef StModelItem_SetPositionAndScale

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetFlagsBoth(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) StAvatar_SetFlagsBoth((uintptr_t)(uintptr_t)(a0), (struct o_101c5930_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
