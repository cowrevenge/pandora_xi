/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022a6f0 */
#define XI_TYPED
#include "KaListBox_get_entry_wrapper_1022a6f0.h"
#include "KaListBox_KaListBox_get_entry_1022a7d0.h"
#include "KaListBox_do_GetInstance_1022a710.h"

uintptr_t KaListBox_get_entry_wrapper(struct o_1022a6f0_0 *param_1, uintptr_t in_eax, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = param_1->f_30;
    reg_eax = t1;
    *out_edx = in_edx;
    t2 = KaListBox_KaListBox_get_entry((struct o_1022a7d0_0 *)param_1, t1, out_edx);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    (XI_AT(-12) KaListBox_do_GetInstance((uintptr_t)param_1, eax, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), eax, &pnx_callee_ebx, out_ecx, out_edx));
    *out_esi = in_esi;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_get_entry_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) KaListBox_get_entry_wrapper((struct o_1022a6f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
