/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102278b0 */
#define XI_TYPED
#include "MenuPanels_wraps_ctor_c_102278b0.h"
#include "KaListBox_ctor_102217c0.h"
#include "MenuPanels_ConstructBuffersAt8_shared_step_10227080.h"

void MenuPanels_wraps_ctor_c(struct o_102278b0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = ((XI_AT(-16) KaListBox_ctor((struct o_102217c0_0 *)param_1, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    ebx = 0x20u;
    edi = (uintptr_t)(&param_1->a_68[0]);
L_102278c2:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-16) MenuPanels_ConstructBuffersAt8_shared_step((struct o_1001b990_3 *)((struct o_102278b0_v18 *)edi), (*out_eax), (*out_edx)));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        edi = (uintptr_t)((((struct o_102278b0_v18 *)edi) + (1)));
        goto L_102278c2;
    }
    param_1->f_0 = (uintptr_t)c_1033c218;
    param_1->f_64_1 = (uint8_t)0u;
    param_1->f_65_1 = (uint8_t)0xffu;
    edi = (uintptr_t)(&param_1->p_268);
    eax = 0u;
    ecx = 8u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_wraps_ctor_c(a0, a1, a2, a3, a4, a5) (XI_SP(a1) MenuPanels_wraps_ctor_c((struct o_102278b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
