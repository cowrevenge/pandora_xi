/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029b590 */
#define XI_TYPED
#include "SqScriptRead_ReadBlock_wrapper_1029b590.h"

/* not converted yet: SqScriptRead_ReadBlock */
#ifdef XI_JUDGE32
#include "SqScriptRead_ReadBlock_1028a110.h"
#ifdef XI_STACK
#define SqScriptRead_ReadBlock(sp, a0, a1, a2, a3, a4, a6, a7, a8) (SqScriptRead_ReadBlock)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define SqScriptRead_ReadBlock(sp, a0, a1, a2, a3, a4, a6, a7, a8) (SqScriptRead_ReadBlock)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void SqScriptRead_ReadBlock(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqScriptRead_ReadBlock(sp, ...) (SqScriptRead_ReadBlock)(__VA_ARGS__)
#endif
void SqScriptRead_ReadBlock_wrapper(uintptr_t param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    uintptr_t uVar1;
    uint32_t iVar2;
    uVar1 = (SqScriptRead_ReadBlock(-24, in_esi, 4u, 1u, (*out_eax), 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    iVar2 = 2;
    do
    {
        param_1 = (uint32_t)param_1 + 4;
        uVar1 = (SqScriptRead_ReadBlock(-24, param_1, 4, 1, uVar1, 0, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        iVar2 = iVar2 + (-1);
    }
    while (iVar2 != 0);
    return;
}

#undef SqScriptRead_ReadBlock

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqScriptRead_ReadBlock_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) SqScriptRead_ReadBlock_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
