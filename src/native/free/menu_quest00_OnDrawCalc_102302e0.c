/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102302e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_quest00_OnDrawCalc_102302e0.h"
#include "KaHelpMes_ResetLoadMes_wrapper_10230280.h"
#include "menu_abisortw_fn_10222110_10222110.h"
#include "menu_quest00_OnDrawCalc_inner_step_102302b0.h"

void menu_quest00_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax = (*out_eax);
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x102302f5u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102302f5;
    case 0x102302f8u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102302f8;
    case 0x10230303u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10230303;
    case 0x1023030au: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023030a;
    default: break;
    }
E_102302e0:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (menu_abisortw_fn_10222110((uint32_t)(uintptr_t)(self), arg1, eax, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t1 = (*out_edx);
    if (xi_ld32(self + (104)) == 0u)
    {
        eax = xi_ld32(self + (104));
        edx = t1;
        goto L_10230303;
    }
    eax = xi_ld32(self + (104));
    edx = t1;
E_102302f5:
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_1023030a;
    }
    eax = eax - 1u;
E_102302f8:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (uint32_t)(uintptr_t)((menu_quest00_OnDrawCalc_inner_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t3 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t3;
    return;
L_10230303: ;
E_10230303:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = (uint32_t)(uintptr_t)((KaHelpMes_ResetLoadMes_wrapper((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_1023030a: ;
E_1023030a:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
