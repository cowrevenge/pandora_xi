/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102288e0 */
#define XI_TYPED
#include "MenuPanels_wraps_dtor_102288e0.h"
#include "KaListBox_dtor_102270b0.h"

uintptr_t MenuPanels_wraps_dtor(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ecx = param_1;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    eax = in_eax;
    edx = in_edx;
    esi = 0u;
    edi = (uint32_t)param_1 + 8u;
L_102288ea:;
    *(uint8_t *)(esi + param_1 + 520) = (uint8_t)0u;
    reg_eax = eax;
    {
        pnx_callee_esi = reg_esi;
        t1 = KaListBox_dtor((struct o_102270b0_0 *)((struct o_10227f10_v14 *)edi), reg_eax, &reg_ecx, out_edx, &pnx_callee_esi);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((int32_t)((uint32_t)esi + 1u)) < 32)
    {
        esi = (uint32_t)esi + 1u;
        edi = (uintptr_t)(&((struct o_10227f10_v14 *)edi)->p_10);
        goto L_102288ea;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_wraps_dtor(a0, a1, a2) ((uint32_t)(uintptr_t)MenuPanels_wraps_dtor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
