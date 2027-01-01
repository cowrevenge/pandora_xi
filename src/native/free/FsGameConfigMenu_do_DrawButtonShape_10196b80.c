/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10196b80 */
#define XI_TYPED
#include "FsGameConfigMenu_do_DrawButtonShape_10196b80.h"
#include "menu_conf2win_fn_10196b10_10196b10.h"

uintptr_t FsGameConfigMenu_do_DrawButtonShape(struct o_10196b80_0 *self, uintptr_t arg4, uint32_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    double d1;
    double d3;
    uintptr_t eax;
    uintptr_t t2;
    uintptr_t t4;
    if (((uint8_t)arg2) != 0u)
    {
        goto L_10196bae;
    }
    if (((int32_t)arg3) <= 0)
    {
        eax = arg3;
        goto L_10196bd1;
    }
    d1 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg3)) / ((double)((int32_t)arg5))));
    reg_eax = arg1;
    t2 = (XI_AT(-16) menu_conf2win_fn_10196b10((struct o_10196b10_0 *)self, arg1, cow_f2bits(d1), 0x80808080u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, &pnx_callee_edi, reg_eax));
    eax = t2;
    return eax;
L_10196bae:;
    if (((int32_t)arg4) <= 0)
    {
        eax = arg4;
    }
    else
    {
        d3 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)arg4)) / ((double)((int32_t)arg5))));
        reg_eax = arg4;
        t4 = (XI_AT(-16) menu_conf2win_fn_10196b10((struct o_10196b10_0 *)self, arg1, cow_f2bits(d3), 0xa0a0a0a0u, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, 0u, &pnx_callee_edi, reg_eax));
        eax = t4;
    }
L_10196bd1:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsGameConfigMenu_do_DrawButtonShape(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) FsGameConfigMenu_do_DrawButtonShape((struct o_10196b80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9))))
