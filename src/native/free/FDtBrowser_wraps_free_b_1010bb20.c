/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010bb20 */
#define XI_TYPED
#include "FDtBrowser_wraps_free_b_1010bb20.h"
#include "GNHeap_free_filled_10108600.h"

uintptr_t FDtBrowser_wraps_free_b(struct o_1010afc0_v57 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1010afc0_v59 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (self->f_0 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)self->f_0;
        *out_eax = ((struct o_1010ba60_v2 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_1010ba60_v2 *)ecx)->f_0;
        t2 = XI_CALL_AT(-4, (uintptr_t)((struct o_100013c0_t3 *)t1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1010ba60_v2 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    t4 = self->f_8;
    self->f_0 = (struct o_1010ba60_v2 *)(uintptr_t)0xefefefefu;
    if (t4 == 0)
    {
        ecx = (uintptr_t)t4;
    }
    else
    {
        ecx = (uintptr_t)t4;
        t5 = (XI_AT(-12) FDtBrowser_wraps_free_b((struct o_1010afc0_v57 *)((struct o_1010afc0_v59 *)ecx), 1u, eax, edx, &pnx_callee_eax, out_ecx, out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    if (arg1 & 1u)
    {
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-12) GNHeap_free_filled(0u, (uintptr_t)self, 0u, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_wraps_free_b(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) FDtBrowser_wraps_free_b((struct o_1010afc0_v57 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
