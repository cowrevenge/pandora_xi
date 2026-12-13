/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102302e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_quest00_OnDrawCalc_102302e0.h"
#include "KaHelpMes_ResetLoadMes_wrapper_10230280.h"
#include "menu_quest00_OnDrawCalc_inner_step_102302b0.h"

void menu_quest00_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x102302f5u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102302f5;
    case 0x102302f8u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102302f8;
    case 0x10230303u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10230303;
    case 0x1023030au: eax = in_eax; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023030a;
    default: break;
    }
E_102302e0:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10222110u)(arg1);
    t1 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)((menu_quest00_OnDrawCalc_inner_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, 0u, &pnx_callee_eax), 0u));
    t3 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t3;
    return;
L_10230303: ;
E_10230303:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (uint32_t)(uintptr_t)((KaHelpMes_ResetLoadMes_wrapper((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, edx, &pnx_callee_edx), 0u));
    t5 = machine_edx;
    eax = t4;
    edx = t5;
L_1023030a: ;
E_1023030a:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
