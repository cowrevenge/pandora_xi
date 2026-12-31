/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10150a30 */
#define XI_TYPED
#include "CTkTarget_SetName_10150a30.h"

/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t CTkTarget_SetName(struct o_10150a30_0 *self, uintptr_t arg1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t t1;
    if (arg1 != 0)
    {
        goto L_10150a45;
    }
    self->f_14_1 = (uint8_t)((uint8_t)arg1);
    self->a_0_148[0].f_48 = arg1;
    return arg1;
L_10150a45:;
    t1 = ((uint32_t)fn_10312090((uintptr_t)(&self->a_0_148[0].f_14), arg1, 0x31u, (uintptr_t)(&self->a_0_148[0].f_14), (*out_edx), out_edx));
    self->a_0_148[0].f_48 = 0u;
    return t1;
}

#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTarget_SetName(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CTkTarget_SetName((struct o_10150a30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
