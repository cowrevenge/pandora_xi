/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252c30 */
#define XI_TYPED
#include "StModelItem_ClearModelItem_10252c30.h"

/* not converted yet: StModelItemClear */
#ifdef XI_JUDGE32
#include "StModelItemClear_10252500.h"
#define StModelItemClear(a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(StModelItemClear)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t StModelItemClear(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void StModelItem_ClearModelItem(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    if (((*((uint8_t *)param_1)) & 1) != 0)
    {
        ((uint32_t)StModelItemClear((uintptr_t)((void *)(*out_ecx)), (uintptr_t)((struct o_10252c30_2 *)(*out_eax)), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StModelItem_ClearModelItem(a0, a1, a2, a3, a4) StModelItem_ClearModelItem((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
