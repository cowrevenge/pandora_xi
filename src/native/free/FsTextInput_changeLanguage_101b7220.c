/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7220 */
#define XI_TYPED
#include "FsTextInput_changeLanguage_101b7220.h"
#include "FsWordCompletion_setLanguage_101bb050.h"

uint32_t FsTextInput_changeLanguage(struct o_101b7220_0 *self, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t val = (uint32_t)self->f_8 + 1u;
    if (((int32_t)val) >= 5)
    {
        val = 1u;
    }
    *out_eax = val;
    *out_eax = (uint32_t)((uint32_t)((XI_AT(-8) FsWordCompletion_setLanguage((struct o_101bb050_0 *)(&self->f_4), val, 0u, 0u, 0u, 0u, &pnx_callee_edx)), 0u));
    return (uint32_t)(*out_eax);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_changeLanguage(a0, a1, a2, a3, a4, a5) (XI_SP(a4) FsTextInput_changeLanguage((struct o_101b7220_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
