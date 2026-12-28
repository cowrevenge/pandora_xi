/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10112b90 */
#define XI_TYPED
#include "FDtDataSet_FDtDataSet_dtor_wrapper_10112b90.h"

/* not converted yet: FDtBrowser_dtor */
#ifdef XI_JUDGE32
#include "FDtBrowser_dtor_1010a230.h"
#ifdef XI_STACK
#define FDtBrowser_dtor(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (FDtBrowser_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
#else
#define FDtBrowser_dtor(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) (FDtBrowser_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
#endif
#else
extern void FDtBrowser_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FDtBrowser_dtor(sp, ...) (FDtBrowser_dtor)(__VA_ARGS__)
#endif

uintptr_t FDtDataSet_FDtDataSet_dtor_wrapper(struct o_10112b90_0 *self, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = 0u;
    struct x_KzFQuat *pnx_f_0 = (struct x_KzFQuat *)c_10332f50;
    self->f_0 = pnx_f_0;
    if ((uintptr_t)self != (uintptr_t)g_104e170c)
    {
        eax = (uintptr_t)g_104e170c;
    }
    else
    {
        eax = (uintptr_t)g_104e170c;
        g_104e170c = 0;
    }
    FDtBrowser_dtor(0, (uintptr_t)self, eax, 0u, 0u, in_edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    return eax;
    return 0u;
}

#undef FDtBrowser_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_FDtDataSet_dtor_wrapper(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) FDtDataSet_FDtDataSet_dtor_wrapper((struct o_10112b90_0 *)(uintptr_t)(a0), (a1))))