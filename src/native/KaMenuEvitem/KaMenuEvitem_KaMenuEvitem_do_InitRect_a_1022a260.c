/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022a260 */
#define XI_TYPED
#include "KaMenuEvitem_KaMenuEvitem_do_InitRect_a_1022a260.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "send_0x115_currencies_2_wrapper_10099630.h"

void KaMenuEvitem_KaMenuEvitem_do_InitRect_a(struct o_1022a260_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)param_1;
        t1 = (uint32_t)((XI_AT(-24) KaMenuMagicSel_fn_10221900(0u, 0u, 0u, 8u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = (uint32_t)eax;
    t3 = (XI_AT(-16) KaListBox_SetListCnt((struct o_10221a80_0 *)param_1, 0u, 0u, reg_edi, edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    param_1->f_8a = (uint8_t)0u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (send_0x115_currencies_2_wrapper((uintptr_t)c_1022a090, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    param_1->f_8c = (uint8_t)0x1eu;
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuEvitem_KaMenuEvitem_do_InitRect_a(a0, a1, a2, a3, a4) (XI_SP(a1) KaMenuEvitem_KaMenuEvitem_do_InitRect_a((struct o_1022a260_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
