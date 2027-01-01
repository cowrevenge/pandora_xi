/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2ac0 */
#define XI_TYPED
#include "YkWndMacroButtonEdit_wraps_CopyMcrEntry_a_101a2ac0.h"

/* not converted yet: TextInputFiles_CopyMcrEntry */
#ifdef XI_JUDGE32
#include "TextInputFiles_CopyMcrEntry_101a1740.h"
#define TextInputFiles_CopyMcrEntry(a0, a1, a2, a3) (TextInputFiles_CopyMcrEntry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void TextInputFiles_CopyMcrEntry(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t YkWndMacroButtonEdit_wraps_CopyMcrEntry_a(struct o_101a2ac0_0 *self, uintptr_t arg1, uintptr_t *out_eax)
{
    uintptr_t t1;
    if (((int32_t)arg1) < 0)
    {
        goto L_101a2aea;
    }
    if (((int32_t)arg1) >= 20)
    {
        goto L_101a2aea;
    }
    *out_eax = arg1;
    t1 = (TextInputFiles_CopyMcrEntry((uintptr_t)(&self->a_4[(int32_t)((uint32_t)arg1)]), (uintptr_t)(&self->p_21d0), (uintptr_t)(&self->a_4[(int32_t)((uint32_t)arg1)]), out_eax), (*out_eax));
    return ((uint32_t)t1 & 0xffffff00u) | 1u;
L_101a2aea:;
    return (uint32_t)arg1 & 0xffffff00u;
    return 0u;
}

#undef TextInputFiles_CopyMcrEntry

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMacroButtonEdit_wraps_CopyMcrEntry_a(a0, a1, a2, a3) YkWndMacroButtonEdit_wraps_CopyMcrEntry_a((struct o_101a2ac0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
