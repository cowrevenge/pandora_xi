/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ea80 */
#define XI_TYPED
#include "TextInputFilesSubC_deleting_dtor_1018ea80.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: TextInputFilesSubA_do_setBlockMode */
#ifdef XI_JUDGE32
#include "TextInputFilesSubA_do_setBlockMode_1018eaa0.h"
#define TextInputFilesSubA_do_setBlockMode(a0, a1, a2, a3, a5, a6, a7) (TextInputFilesSubA_do_setBlockMode)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void TextInputFilesSubA_do_setBlockMode(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t);
#endif
void TextInputFilesSubC_deleting_dtor(struct o_1018ea20_v3 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (TextInputFilesSubA_do_setBlockMode((uintptr_t)param_1, 0u, *out_edx, 0u, out_eax, &pnx_callee_ecx, (uintptr_t)out_edx), (uint32_t)(*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = operator_delete(in_esi, out_eax, &pnx_callee_ecx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFilesSubC_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) TextInputFilesSubC_deleting_dtor((struct o_1018ea20_v3 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
