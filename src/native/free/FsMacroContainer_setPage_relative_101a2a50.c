/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2a50 */
#define XI_TYPED
#include "FsMacroContainer_setPage_relative_101a2a50.h"

/* not converted yet: FsMacroContainer_setPage */
#ifdef XI_JUDGE32
#include "FsMacroContainer_setPage_101a2890.h"
#ifdef XI_STACK
#define FsMacroContainer_setPage(sp, a0, a1) ((uintptr_t)(uint32_t)(FsMacroContainer_setPage)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define FsMacroContainer_setPage(sp, a0, a1) ((uintptr_t)(uint32_t)(FsMacroContainer_setPage)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t FsMacroContainer_setPage(uintptr_t, uintptr_t);
#define FsMacroContainer_setPage(sp, ...) (FsMacroContainer_setPage)(__VA_ARGS__)
#endif
uintptr_t FsMacroContainer_setPage_relative(struct o_101a2a50_0 *self, uint32_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uintptr_t t2;
    t1 = self->f_1db8 + arg_0x4;
    t2 = arg_0x4;
    arg_0x4 = t1;
    *out_edx = t2;
    return FsMacroContainer_setPage(0, t2, (uintptr_t)self);
    return 0u;
}

#undef FsMacroContainer_setPage

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_setPage_relative(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) FsMacroContainer_setPage_relative((struct o_101a2a50_0 *)(uintptr_t)(a0), (a2), (uintptr_t *)(uintptr_t)(a3))))
