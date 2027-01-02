/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102217c0 */
#define XI_TYPED
#include "KaListBox_ctor_102217c0.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "NetCellFont_ClearWords_10126320.h"

void KaListBox_ctor(struct o_102217c0_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t edx;
    uintptr_t t1;
    *out_edx = in_edx;
    NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->p_4));
    t1 = (*out_edx);
    edx = t1;
    param_1->f_e = (uint16_t)0xffffu;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1u;
    param_1->f_20 = 0u;
    param_1->f_44 = 0u;
    param_1->f_4c = 0u;
    param_1->f_50 = 0u;
    param_1->f_0 = (struct o_10222150_v17 *)c_1033bf78;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)param_1;
        ((XI_AT(-24) KaMenuMagicSel_fn_10221900(0u, 0u, 0u, 0u, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_ctor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) KaListBox_ctor((struct o_102217c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
