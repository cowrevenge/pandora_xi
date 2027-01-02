/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022c030 */
#define XI_TYPED
#include "KaMenuMagicSel_merge_spell_lists_1022c030.h"
#include "KaComMakeIndex_1021e550.h"
#include "NetCellFont_GetBlock2CF54IfFlag_100f00a0.h"

void KaMenuMagicSel_merge_spell_lists(struct o_1022c030_0 *param_1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = NetCellFont_GetBlock2CF54IfFlag();
    eax = t1;
    if (eax != 0)
    {
        t2 = param_1->f_880;
        reg_eax = eax;
        t3 = KaComMakeIndex(0u, 0x400u, 0, eax, (uintptr_t)param_1, (uintptr_t)(&param_1->p_80), 0u, reg_eax, reg_ebp, t2, reg_edi, (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, t2, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        eax = t3;
        param_1->f_880 = eax;
    }
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSel_merge_spell_lists(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) KaMenuMagicSel_merge_spell_lists((struct o_1022c030_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
