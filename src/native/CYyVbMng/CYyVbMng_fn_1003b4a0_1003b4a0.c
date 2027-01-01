/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b4a0 */
#define XI_TYPED
#include "CYyVbMng_fn_1003b4a0_1003b4a0.h"
#include "CYyVbMng_fn_1003b4e0_1003b4e0.h"

void CYyVbMng_fn_1003b4a0(struct o_1003b430_0 *self, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    self->f_0 = (struct o_n17859 *)c_1032aae0;
    if ((uintptr_t)self == (uintptr_t)g_1047b978)
    {
        goto L_1003b4ce;
    }
    if (self->f_1c == 0)
    {
        eax = (uintptr_t)self->f_1c;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)self->f_1c;
        *out_eax = (uintptr_t)((struct o_1003b210_t3 *)eax);
        *out_edx = in_edx;
        t1 = XI_CALL_AT(0, (uintptr_t)((struct o_1003b210_t3 *)eax)->f_0->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_1003b210_t3 *)eax)->f_0, (uintptr_t)((struct o_1003b210_t3 *)eax));
        t2 = (uint32_t)(*out_edx);
        self->f_1c = 0;
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    CYyVbMng_fn_1003b4e0(0u, (struct o_1003b4e0_1 *)self, (struct o_1003b4e0_2 *)eax, (struct o_1003b4e0_1 *)self, (struct o_1003b4e0_4 *)edx, (struct o_1003b4e0_4 *)in_esi, &pnx_callee_esi);
    return;
    return;
L_1003b4ce:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyVbMng_fn_1003b4a0(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CYyVbMng_fn_1003b4a0((struct o_1003b430_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
