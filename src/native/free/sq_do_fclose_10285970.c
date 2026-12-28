/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10285970 */
#define XI_TYPED
#include "sq_do_fclose_10285970.h"
#include "fn_10311f70_10311f70.h"

/* not converted yet: mdlview_printf_to_output */
#ifdef XI_JUDGE32
#include "mdlview_printf_to_output_10291220.h"
#ifdef XI_STACK
#define mdlview_printf_to_output(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, ...) (mdlview_printf_to_output)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define mdlview_printf_to_output(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, ...) (mdlview_printf_to_output)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void mdlview_printf_to_output(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#define mdlview_printf_to_output(sp, ...) (mdlview_printf_to_output)(__VA_ARGS__)
#endif
uint32_t sq_do_fclose(void *self, uintptr_t arg1, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax = (*out_eax);
    void *ecx;
    uintptr_t edx;
    void *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_109a2788 == 0)
    {
        ecx = self;
        edx = in_edx;
    }
    else
    {
        eax = g_109a2788;
        *out_ecx = (uintptr_t)self;
        (XI_AT(-8) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)eax, in_edi, in_edx, out_eax, out_ecx, &pnx_callee_edi, out_edx));
        t1 = ((void *)(*out_ecx));
        t2 = (uint32_t)(*out_edx);
        ecx = t1;
        edx = t2;
    }
    g_109a2788 = 0u;
    if (arg1 != 0)
    {
        goto L_10285997;
    }
    *out_edx = edx;
    return ((uint32_t)arg1 & 0xffffff00u) | ((uint8_t)((uint32_t)arg1 | 0xffu));
L_10285997:;
    *out_eax = arg1;
    *out_edx = edx;
    t3 = (mdlview_printf_to_output(-12, 0x0u, (uintptr_t)ecx, arg1, (uintptr_t)(&g_10361d24), in_af, in_cf, in_df, eax, in_edi, in_of, in_pf, in_sf, in_zf, in_edi, out_ecx, &pnx_callee_edi, arg1, (uintptr_t)(&g_10361d24)), 0u);
    t4 = (*out_edx);
    g_109a2788 = t3;
    *out_edx = t4;
    return (uint8_t)(-(t3 != 0));
    return (uint32_t)eax;
}

#undef mdlview_printf_to_output

/* the judge's shim includes this file and calls it with 32-bit words */
#define sq_do_fclose(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a11) sq_do_fclose((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
