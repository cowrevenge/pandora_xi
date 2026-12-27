/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008a140 */
#define XI_TYPED
#include "XiAtelBuff_SetName_1008a140.h"

/* not converted yet: XiAtelBuff_Reset */
#ifdef XI_JUDGE32
#include "XiAtelBuff_Reset_1008a350.h"
#define XiAtelBuff_Reset(a0, a1, a2, a3, a5, a6) (XiAtelBuff_Reset)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void XiAtelBuff_Reset(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void XiAtelBuff_SetName(struct o_1008a120_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_eax = param_2;
    *out_esi = (uint32_t)(*out_ecx);
    param_1->f_0 = (uintptr_t)c_1032d69c;
    (XiAtelBuff_Reset((uintptr_t)param_1, param_2, 0u, 0u, out_eax, out_edx), (*out_eax));
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_SetName(a0, a1, a2, a3, a4, a5, a6) XiAtelBuff_SetName((struct o_1008a120_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
