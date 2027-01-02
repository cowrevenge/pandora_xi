/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10223b80 */
#define XI_TYPED
#include "KaMenuAbilitySel_wraps_GetEntryPtr_10223b80.h"
#include "DmsgText_GetEntryPtr_10257510.h"
#include "DmsgText_do_GetRowInfo_101c8150.h"

void KaMenuAbilitySel_wraps_GetEntryPtr(struct o_10223b80_0 *param_1, uintptr_t param_2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    struct o_101540a0_2 *eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_101540a0_2 *t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_eax = param_2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((struct o_101540a0_2 *)(XI_AT(-8) DmsgText_do_GetRowInfo(0u, (struct o_101c8150_1 *)(&param_1->a_0[4]), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, (struct o_101c8150_1 *)reg_esi, param_2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (eax != 0)
    {
        goto L_10223b94;
    }
    return;
L_10223b94:;
    DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)eax, 0u, (*out_eax), out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_wraps_GetEntryPtr(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) KaMenuAbilitySel_wraps_GetEntryPtr((struct o_10223b80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
