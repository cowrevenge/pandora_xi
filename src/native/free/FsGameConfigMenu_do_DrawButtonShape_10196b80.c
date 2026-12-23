/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10196b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsGameConfigMenu_do_DrawButtonShape_10196b80.h"
#include "menu_conf2win_fn_10196b10_10196b10.h"

void FsGameConfigMenu_do_DrawButtonShape(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    double d2;
    if ((uint8_t)arg2 != 0u) goto L_10196bae;
    if ((int32_t)arg3 <= 0) goto L_10196bd1;
    d1 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)arg3 / (double)(int32_t)arg5);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (menu_conf2win_fn_10196b10((struct menu_conf2win *)(uintptr_t)(uintptr_t)(self), arg1, cow_f2bits(d1), 0x80808080u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_edi), 0u);
    return;
L_10196bae: ;
    if ((int32_t)arg4 > 0)
    {
        d2 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)arg4 / (double)(int32_t)arg5);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (menu_conf2win_fn_10196b10((struct menu_conf2win *)(uintptr_t)(uintptr_t)(self), arg1, cow_f2bits(d2), 0xa0a0a0a0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_edi), 0u);
    }
L_10196bd1: ;
    return;
}
