/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123060 */
#define XI_TYPED
#include "getKeyboard_wrapper_10123060.h"

/* not converted yet: getKeyboard */
#ifdef XI_JUDGE32
#include "getKeyboard_10122e30.h"
#ifdef XI_STACK
#define getKeyboard(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(getKeyboard)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a11), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define getKeyboard(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uintptr_t)(uint32_t)(getKeyboard)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (a12), (a13), (a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t getKeyboard(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define getKeyboard(sp, ...) (getKeyboard)(__VA_ARGS__)
#endif
uintptr_t getKeyboard_wrapper(uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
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
    if (((struct o_10123060_v1 *)eax)->a_0[2].f_0 == 0)
    {
        edx = ((struct o_10123060_v1 *)eax)->a_0[2].f_0;
        eax = ((uint32_t)eax & 0xffffff00u) | (((struct o_10123060_v1 *)eax)->a_0[2].f_0 != 0);
        goto L_10123095;
    }
    edx = ((struct o_10123060_v1 *)eax)->a_0[2].f_0;
    if (g_1066388c == 0)
    {
        goto L_1012308a;
    }
    eax = g_1066388c;
    if (((struct o_10123060_v6 *)eax)->f_8 != 0)
    {
        edx = (uintptr_t)((struct o_10123060_v6 *)eax)->f_8;
        eax = ((uint32_t)eax & 0xffffff00u) | (((struct o_10123060_v6 *)eax)->f_8 != 0);
        goto L_10123095;
    }
    edx = (uintptr_t)((struct o_10123060_v6 *)eax)->f_8;
L_1012308a:;
    *out_edx = edx;
    t1 = ((uint32_t)getKeyboard(-8, 0x0u, (uintptr_t)((void *)(*out_ecx)), 3u, in_edi, edx, in_esi, in_fswx, in_ebx, in_edi, in_esi, 3u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t2;
    xi_fpush(pnx_st, pnx_top, d3);
    return t1;
L_10123095:;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, (double)g_103295d8);
    return eax;
    return eax;
}

#undef getKeyboard

/* the judge's shim includes this file and calls it with 32-bit words */
#define getKeyboard_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) getKeyboard_wrapper((a0), (a1), (a2), (a3), (a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
