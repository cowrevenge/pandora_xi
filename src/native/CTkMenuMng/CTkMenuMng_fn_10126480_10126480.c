/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126480 */
#define XI_TYPED
#include "CTkMenuMng_fn_10126480_10126480.h"
#include "CTkMenuMng_fn_101263b0_101263b0.h"

uintptr_t CTkMenuMng_fn_10126480(struct o_10126480_0 *self, uintptr_t arg1, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    struct o_1011e360_v74 *t1;
    uintptr_t t2;
    t1 = ((struct o_1011e360_v74 *)(XI_AT(-8) CTkMenuMng_fn_101263b0((struct o_101263b0_0 *)self, 0u, 0u, 0u, &pnx_callee_eax, out_edx)));
    if (self->f_0 != 0)
    {
        eax = (uintptr_t)t1;
    }
    else
    {
        eax = (uintptr_t)t1;
        self->f_0 = ((struct o_1011e360_v74 *)eax);
    }
    if (self->f_4 != 0)
    {
        ecx = (uintptr_t)self->f_4;
        ((struct o_10126480_v5 *)eax)->f_4 = ecx;
        self->f_4->f_0 = (uintptr_t)((struct o_10126480_v5 *)eax);
    }
    self->f_4 = (struct o_10002780_0 *)((struct o_10126480_v5 *)eax);
    ((struct o_10126480_v5 *)eax)->f_10 = arg1;
    t2 = (uint32_t)self->f_10 + 1u;
    self->f_10 = t2;
    *out_edx = arg1;
    return (uintptr_t)((struct o_10126480_v5 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_10126480(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkMenuMng_fn_10126480((struct o_10126480_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
