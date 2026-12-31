/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b4a0 */
#define XI_TYPED
#include "CYyVbMng_fn_1003b4a0_1003b4a0.h"

/* not converted yet: CYyVbMng_fn_1003b4e0 */
#ifdef XI_JUDGE32
#include "CYyVbMng_fn_1003b4e0_1003b4e0.h"
#ifdef XI_STACK
#define CYyVbMng_fn_1003b4e0(sp, a0, a1, a2, a3, a4, a5, a7) (CYyVbMng_fn_1003b4e0)((a0), (struct CYyVbMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7))
#else
#define CYyVbMng_fn_1003b4e0(sp, a0, a1, a2, a3, a4, a5, a7) (CYyVbMng_fn_1003b4e0)((a0), (struct CYyVbMng *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void CYyVbMng_fn_1003b4e0(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CYyVbMng_fn_1003b4e0(sp, ...) (CYyVbMng_fn_1003b4e0)(__VA_ARGS__)
#endif
void CYyVbMng_fn_1003b4a0(struct o_1003b4a0_0 *self, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    self->f_0 = (void *)c_1032aae0;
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
    CYyVbMng_fn_1003b4e0(-4, 0x0u, (uintptr_t)self, eax, (uintptr_t)self, edx, in_esi, &pnx_callee_esi);
    return;
    return;
L_1003b4ce:;
    return;
}

#undef CYyVbMng_fn_1003b4e0

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyVbMng_fn_1003b4a0(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CYyVbMng_fn_1003b4a0((struct o_1003b4a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
