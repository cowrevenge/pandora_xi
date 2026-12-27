/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ccd90 */
#define XI_TYPED
#include "diary_get_entry_wrapper_a_101ccd90.h"

/* not converted yet: diary_get_entry */
#ifdef XI_JUDGE32
#include "diary_get_entry_101cc6f0.h"
#define diary_get_entry(a0, a1, a2) (diary_get_entry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void diary_get_entry(uintptr_t, uintptr_t, uintptr_t *);
#endif
void diary_get_entry_wrapper_a(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    struct o_101ccd90_v4 *iVar1;
    iVar1 = (diary_get_entry((uintptr_t)((struct o_101cccf0_0 *)(*out_ecx)), (*out_eax), out_eax), ((struct o_101ccd90_v4 *)(*out_eax)));
    if (iVar1 == 0)
    {
        *out_eax = 1;
        return;
    }
    iVar1->f_6 = (uint8_t)(iVar1->f_6 | 1);
    *out_eax = 0;
    return;
}

#undef diary_get_entry

/* the judge's shim includes this file and calls it with 32-bit words */
#define diary_get_entry_wrapper_a(a0, a1, a2, a3) diary_get_entry_wrapper_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
