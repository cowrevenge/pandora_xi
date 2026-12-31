/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10289580 */
#define XI_TYPED
#include "sqop_read_u32_10289580.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "fn_103121bf_103121bf.h"

/* not converted yet: sqIOSwapBytes */
#ifdef XI_JUDGE32
#include "sqIOSwapBytes_10292150.h"
#ifdef XI_STACK
#define sqIOSwapBytes(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sqIOSwapBytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define sqIOSwapBytes(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(sqIOSwapBytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t sqIOSwapBytes(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqIOSwapBytes(sp, ...) (sqIOSwapBytes)(__VA_ARGS__)
#endif
void sqop_read_u32(uintptr_t param_1, uintptr_t param_2, struct o_102795c0_v118 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    uintptr_t iVar1;
    uint32_t iVar2;
    iVar1 = ((XI_AT(-28) fn_103121bf((uintptr_t)in_esi, 1u, 4u, (*out_eax), 0u, 0u, (uintptr_t)in_esi, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    iVar2 = (uint32_t)(SqScriptRead_ReturnZero(out_eax), (*out_eax));
    if (iVar2 != 0)
    {
        sqIOSwapBytes(-24, (uintptr_t)((void *)(*out_ecx)), 4u, param_2, (*out_edx), (uintptr_t)in_esi, 1u, out_eax, &pnx_callee_ecx, out_edx);
    }
    *out_eax = (uint32_t)((iVar1 != 4) + (-1));
    return;
}

#undef sqIOSwapBytes

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqop_read_u32(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) sqop_read_u32((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_102795c0_v118 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
