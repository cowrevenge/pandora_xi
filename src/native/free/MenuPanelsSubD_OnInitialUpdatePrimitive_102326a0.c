/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102326a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnInitialUpdatePrimitive_102326a0.h"
#include "MenuPanelsSubD_OnInitialUpdatePrimitive_step_send_0x117_unity_quest_100871a0.h"
#include "menu_abisortw_fn_10221ef0_10221ef0.h"

void MenuPanelsSubD_OnInitialUpdatePrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x102326a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102326a5;
    case 0x102326acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102326ac;
    default: break;
    }
E_102326a0:

    t1 = (uint32_t)(uintptr_t)((menu_abisortw_fn_10221ef0(0u, (struct menu_abisortw *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, in_edx, in_esi, eax, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102326a5:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    t4 = MenuPanelsSubD_OnInitialUpdatePrimitive_step_send_0x117_unity_quest(0u, eax, (pnx_esp - 0x8u));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_102326ac:
    *out_edx = edx;
    return;
}
