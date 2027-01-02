/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123060 */
#define XI_TYPED
#include "getKeyboard_wrapper_10123060.h"
#include "getKeyboard_10122e30.h"

uintptr_t getKeyboard_wrapper(uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double d3;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (g_10663888 == 0)
    {
        eax = g_10663888;
        edx = in_edx;
        goto L_10123095;
    }
    eax = g_10663888;
    if (((struct o_1007d2c0_v32 *)eax)->a_0[0].f_8_4 == 0)
    {
        edx = ((struct o_1007d2c0_v32 *)eax)->a_0[0].f_8_4;
        eax = ((uint32_t)eax & 0xffffff00u) | (((struct o_1007d2c0_v32 *)eax)->a_0[0].f_8_4 != 0);
        goto L_10123095;
    }
    edx = ((struct o_1007d2c0_v32 *)eax)->a_0[0].f_8_4;
    if (g_1066388c == 0)
    {
        goto L_1012308a;
    }
    eax = g_1066388c;
    if (((struct o_10123060_v9 *)eax)->f_8 != 0)
    {
        edx = ((struct o_10123060_v9 *)eax)->f_8;
        eax = ((uint32_t)eax & 0xffffff00u) | (((struct o_10123060_v9 *)eax)->f_8 != 0);
        goto L_10123095;
    }
    edx = ((struct o_10123060_v9 *)eax)->f_8;
L_1012308a:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XI_AT(-8) getKeyboard(0u, ((struct o_10122e20_0 *)(*out_ecx)), reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, reg_edi, reg_esi, 3u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t2;
    xi_fpush(pnx_st, pnx_top, d3);
    return t1;
L_10123095:;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define getKeyboard_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) getKeyboard_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
