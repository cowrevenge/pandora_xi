/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c4450 */
#define XI_TYPED
#include "png_malloc_default_102c4450.h"
#include "fn_10312fd6_10312fd6.h"

/* not converted yet: png_error */
#ifdef XI_JUDGE32
#include "png_error_102bc97e.h"
#define png_error(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, a17, a18) (png_error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
extern void png_error(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t png_malloc_default(struct o_102c4450_0 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t edx;
    uintptr_t esi;
    struct x_menu_conf1 *t1;
    uint32_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    t1 = ((struct x_menu_conf1 *)fn_10312fd6(arg2, out_ecx));
    t2 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        edx = t2;
        esi = (uintptr_t)t1;
    }
    else
    {
        edx = t2;
        esi = (uintptr_t)t1;
        if ((arg1->f_6e & 0x10u) == 0u)
        {
            (png_error(0x0u, (uintptr_t)arg1, (uintptr_t)(&g_103c8674), in_ebx, in_edi, edx, (uintptr_t)((struct x_menu_conf1 *)esi), in_ebx, in_edi, (uintptr_t)((struct x_menu_conf1 *)esi), (uintptr_t)arg1, (uintptr_t)(&g_103c8674), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
            t3 = (*out_edx);
            edx = t3;
        }
    }
    *out_edx = edx;
    return esi;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_malloc_default(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)png_malloc_default((struct o_102c4450_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
