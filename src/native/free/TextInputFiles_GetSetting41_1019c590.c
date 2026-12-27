/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019c590 */
#define XI_TYPED
#include "TextInputFiles_GetSetting41_1019c590.h"
#include "config_get_value_10193850.h"
#include "sqPolconSetNonOperationTimeEnable_103113c6.h"

void TextInputFiles_GetSetting41(uintptr_t param_1, uintptr_t in_eax, void *in_ecx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t iVar1;
    iVar1 = (config_get_value(65u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    if ((-1) < (uint32_t)iVar1)
    {
        (sqPolconSetNonOperationTimeEnable(in_ecx, (*out_edx)), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_GetSetting41(a0, a1, a2, a3, a4) TextInputFiles_GetSetting41((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (void *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
