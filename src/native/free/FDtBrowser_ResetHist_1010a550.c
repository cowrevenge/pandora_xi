/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a550 */
#define XI_TYPED
#include "FDtBrowser_ResetHist_1010a550.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtDataSet_FDtDataSet_GetNode_1010b690.h"
#include "FDtHist_ctor_1010d110.h"
#include "FDtHist_dtor_1010cf30.h"
#include "operator_delete_10311bf0.h"

uintptr_t FDtBrowser_ResetHist(struct o_1010a550_0 *self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_1010a230_v3 *edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_1010a230_v3 *t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1010a2d0_v29 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1010a230_v3 *t9;
    if (self->f_8f0 == 0)
    {
        edx = in_edx;
    }
    else
    {
        edi = self->f_8f0;
        *out_eax = in_eax;
        {
            pnx_callee_eax = (*out_eax);
            t1 = ((XI_AT(-12) FDtHist_dtor(0u, (uintptr_t)edi, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        (XI_AT(-16) operator_delete((uintptr_t)edi, &pnx_callee_eax, out_ecx));
        t4 = (*out_edx);
        edx = t4;
    }
    t5 = self->f_80c;
    self->f_8f0 = 0;
    self->f_8e8 = 7u;
    self->f_8ec = arg1;
    if (t5 == 0)
    {
        goto L_1010a5e1;
    }
    ecx = (uintptr_t)t5;
    *out_eax = arg1;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (FDtDataSet_FDtDataSet_GetNode((struct o_1010b690_0 *)((struct o_1010a2d0_v29 *)ecx), 0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0)
    {
        goto L_1010a5e1;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    *out_eax = eax;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t9 = ((struct o_1010a230_v3 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x4cu), &pnx_callee_eax, out_ecx, out_edx)));
    }
    if (t9 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t9;
        t10 = self->f_8ec;
        t11 = (uintptr_t)self->f_80c;
        *out_eax = (uintptr_t)((struct o_1010a230_v3 *)eax);
        t12 = ((struct o_1010a230_v3 *)(XI_AT(-20) FDtHist_ctor((struct o_1010d110_0 *)((struct o_1010a230_v3 *)eax), t11, t10)));
        eax = (uintptr_t)t12;
    }
    self->f_8f0 = ((struct o_1010a230_v3 *)eax);
    if (((struct o_1010a230_v3 *)eax) == 0)
    {
        goto L_1010a5e7;
    }
    self->f_8e8 = 3u;
    return (uintptr_t)((struct o_1010a230_v3 *)eax);
L_1010a5e1:;
    eax = (uintptr_t)self->f_8f0;
L_1010a5e7:;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_ResetHist(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a8) FDtBrowser_ResetHist((struct o_1010a550_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
