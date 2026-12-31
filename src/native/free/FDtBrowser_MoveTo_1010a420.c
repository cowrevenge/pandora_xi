/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a420 */
#define XI_TYPED
#include "FDtBrowser_MoveTo_1010a420.h"
#include "FDtBrowser_GotoNext_1010a470.h"
#include "FDtHist_DispSlot_1010f140.h"

/* not converted yet: FDtHist_MoveTo */
#ifdef XI_JUDGE32
#include "FDtHist_MoveTo_1010d560.h"
#ifdef XI_STACK
#define FDtHist_MoveTo(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(FDtHist_MoveTo)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5)))
#else
#define FDtHist_MoveTo(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(FDtHist_MoveTo)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t FDtHist_MoveTo(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define FDtHist_MoveTo(sp, ...) (FDtHist_MoveTo)(__VA_ARGS__)
#endif
uintptr_t FDtBrowser_MoveTo(struct o_1010a420_0 *self, uintptr_t arg1, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    struct o_1010a420_v4 *ecx;
    uintptr_t edx;
    struct o_1000be50_v51 *t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (self->f_8f0 == 0)
    {
        edx = in_edx;
        goto L_1010a464;
    }
    ecx = self->f_8f0;
    if (((uint16_t)arg1) == 0u)
    {
        edx = in_edx;
        goto L_1010a464;
    }
    *out_edx = in_edx;
    t1 = ((struct o_1000be50_v51 *)(XI_AT(-12) FDtHist_DispSlot(0u, ecx, (uint32_t)arg1 - 1u, (uint32_t)eax, in_edi, (uint32_t)edx, in_esi, in_edi, in_esi, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_1010a464;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    t3 = ((struct o_1000be50_v51 *)eax)->f_4;
    *out_edx = edx;
    t4 = FDtHist_MoveTo(-16, (uintptr_t)self->f_8f0, t3, 0u, edx, out_edx);
    t5 = (*out_edx);
    if (t4 == 0)
    {
        edx = t5;
        goto L_1010a464;
    }
    self->f_8e8 = 3u;
    return (uintptr_t)((struct o_1000be50_v51 *)eax);
L_1010a464:;
    return ((XI_AT(-8) FDtBrowser_GotoNext((struct o_1010a470_0 *)self, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
}

#undef FDtHist_MoveTo

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_MoveTo(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) FDtBrowser_MoveTo((struct o_1010a420_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
