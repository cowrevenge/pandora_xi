/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1b90 */
#define XI_TYPED
#include "FsMacroContainer_FsMacroContainer_setLine_101a1b90.h"

/* not converted yet: FsMacro_setLine */
#ifdef XI_JUDGE32
#include "FsMacro_setLine_101a18a0.h"
#define FsMacro_setLine(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(FsMacro_setLine)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t FsMacro_setLine(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t FsMacroContainer_FsMacroContainer_setLine(struct o_101a1b90_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx)
{
    uintptr_t t1;
    uintptr_t t2;
    if (((int32_t)arg1) < 0)
    {
        goto L_101a1bbb;
    }
    if (((int32_t)arg1) >= 20)
    {
        goto L_101a1bbb;
    }
    *out_edx = ((uint32_t)arg1 * 0x60u) - (uint32_t)arg1;
    t1 = FsMacro_setLine((uintptr_t)(&self->a_4[(int32_t)((uint32_t)arg1)]), arg2, arg3, 0u, arg1, (*out_edx), out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_101a1bbb:;
    return 0xffffffffu;
    return 0u;
}

#undef FsMacro_setLine

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_FsMacroContainer_setLine(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)FsMacroContainer_FsMacroContainer_setLine((struct o_101a1b90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
