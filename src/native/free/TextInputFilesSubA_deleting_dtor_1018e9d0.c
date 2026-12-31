/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018e9d0 */
#define XI_TYPED
#include "TextInputFilesSubA_deleting_dtor_1018e9d0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: TextInputFilesSubA_deleting_dtor_forward_helper */
#ifdef XI_JUDGE32
#include "TextInputFilesSubA_deleting_dtor_forward_helper_1018e9f0.h"
#ifdef XI_STACK
#define TextInputFilesSubA_deleting_dtor_forward_helper(sp, a0, a1, a3, a4) (TextInputFilesSubA_deleting_dtor_forward_helper)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define TextInputFilesSubA_deleting_dtor_forward_helper(sp, a0, a1, a3, a4) (TextInputFilesSubA_deleting_dtor_forward_helper)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void TextInputFilesSubA_deleting_dtor_forward_helper(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define TextInputFilesSubA_deleting_dtor_forward_helper(sp, ...) (TextInputFilesSubA_deleting_dtor_forward_helper)(__VA_ARGS__)
#endif
void TextInputFilesSubA_deleting_dtor(uintptr_t *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (TextInputFilesSubA_deleting_dtor_forward_helper(-8, (uintptr_t)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef TextInputFilesSubA_deleting_dtor_forward_helper

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFilesSubA_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) TextInputFilesSubA_deleting_dtor((uintptr_t *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
