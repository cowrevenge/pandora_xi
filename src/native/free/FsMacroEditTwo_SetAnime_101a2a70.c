/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2a70 */
#define XI_TYPED
#include "FsMacroEditTwo_SetAnime_101a2a70.h"
#include "FsMacroContainer_setPage_101a2890.h"

uintptr_t FsMacroEditTwo_SetAnime(struct o_101a2a70_0 *self, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uintptr_t t1;
    uint32_t t2;
    t1 = (uint32_t)self->f_1db8 - ((uint32_t)arg_0x4);
    t2 = (uint32_t)arg_0x4;
    arg_0x4 = t1;
    *out_edx = t2;
    reg_eax = (XI_AT(0) FsMacroContainer_setPage((struct o_101a2890_0 *)self, arg_0x4));
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditTwo_SetAnime(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) FsMacroEditTwo_SetAnime((struct o_101a2a70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
