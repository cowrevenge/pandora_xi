/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1c60 */
#define XI_TYPED
#include "FsMacroContainer_fn_101a1c60_101a1c60.h"

/* not converted yet: TextInputFiles_CopyMcrEntry */
#ifdef XI_JUDGE32
#include "TextInputFiles_CopyMcrEntry_101a1740.h"
#define TextInputFiles_CopyMcrEntry(a0, a1, a2, a3) (TextInputFiles_CopyMcrEntry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void TextInputFiles_CopyMcrEntry(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void FsMacroContainer_fn_101a1c60(struct o_101a1c60_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = param_2;
    if ((param_2 < 0) || (0x13 < param_2))
    {
        *out_eax = 0xffffffff;
        return;
    }
    (TextInputFiles_CopyMcrEntry((uintptr_t)(&param_1->p_2048), (uintptr_t)(&param_1->a_4[(int32_t)param_2]), (uintptr_t)(&param_1->p_2048), out_eax), (*out_eax));
    param_1->f_21c4 = 0;
    param_1->f_21c8 = 0;
    *out_eax = 1;
    return;
}

#undef TextInputFiles_CopyMcrEntry

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_fn_101a1c60(a0, a1, a2, a3) FsMacroContainer_fn_101a1c60((struct o_101a1c60_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
