/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196b80 */
#define XI_TYPED
#include "FsGameConfigMenu_do_DrawButtonShape_10196b80.h"
#include "menu_conf2win_fn_10196b10_10196b10.h"

void FsGameConfigMenu_do_DrawButtonShape(struct o_10196b80_0 *self, uintptr_t arg4, uint32_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    double d1;
    double d2;
    if (((uint8_t)arg2) != 0u)
    {
        goto L_10196bae;
    }
    if (((int32_t)arg3) <= 0)
    {
        goto L_10196bd1;
    }
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg3)) / ((double)((int32_t)arg5))));
    ((XI_AT(-16) menu_conf2win_fn_10196b10((struct o_10196b10_0 *)self, arg1, cow_f2bits(d1), 0x80808080u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edi)), 0u);
    return;
L_10196bae:;
    if (((int32_t)arg4) > 0)
    {
        d2 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg4)) / ((double)((int32_t)arg5))));
        ((XI_AT(-16) menu_conf2win_fn_10196b10((struct o_10196b10_0 *)self, arg1, cow_f2bits(d2), 0xa0a0a0a0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edi)), 0u);
    }
L_10196bd1:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsGameConfigMenu_do_DrawButtonShape(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) FsGameConfigMenu_do_DrawButtonShape((struct o_10196b80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9)))
