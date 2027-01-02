/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10223e60 */
#define XI_TYPED
#include "MenuPanels_ConstructFillMinus1_10223e60.h"
#include "KaListBox_ctor_102217c0.h"

void MenuPanels_ConstructFillMinus1(struct o_10223e60_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    uintptr_t t2;
    t1 = ((XI_AT(-12) KaListBox_ctor((struct o_102217c0_0 *)param_1, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    eax = t1;
    param_1->f_0 = (struct o_100013c0_v172 *)c_1033c0b0;
    t2 = eax;
    edi = (uintptr_t)(&param_1->a_70[0]);
    eax = 0xffffffffu;
    ecx = 0x18u;
    while (ecx)
    {
        ((struct o_10223e60_v14 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_ConstructFillMinus1(a0, a1, a2, a3, a4, a5) (XI_SP(a1) MenuPanels_ConstructFillMinus1((struct o_10223e60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
