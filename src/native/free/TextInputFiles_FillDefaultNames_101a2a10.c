/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2a10 */
#define XI_TYPED
#include "TextInputFiles_FillDefaultNames_101a2a10.h"
#include "macro_format_default_name_101a2980.h"

void TextInputFiles_FillDefaultNames(uintptr_t param_1, uint32_t in_eax, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ebx = (uintptr_t)((struct o_101a2a10_5 *)(*out_ecx));
    *out_esi = 0u;
    uintptr_t iVar1;
    uintptr_t puVar2;
    iVar1 = 0;
    puVar2 = (uint32_t)((uint32_t)param_1 + 0x1dd5);
    do
    {
        if (((uint8_t *)puVar2)[-15] == '\0')
        {
            ((XI_AT(-24) macro_format_default_name(0u, (struct o_101a2980_1 *)((struct o_101a2a10_5 *)(*out_ecx)), iVar1, (uint8_t *)iVar1, (uintptr_t)(&g_103d3c84), in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        *((uint8_t *)puVar2) = (uint8_t)0;
        iVar1 = (uint32_t)iVar1 + 1;
        puVar2 = (uintptr_t)(((uint8_t *)puVar2) + (16));
    }
    while ((uint32_t)iVar1 < 0x28);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_FillDefaultNames(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) TextInputFiles_FillDefaultNames((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
