/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLootMenuSubA_OnUpdatePrimitive_1013f600.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

void CTkLootMenuSubA_OnUpdatePrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x1013f607u: eax = machine_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1013f607;
    case 0x1013f613u: eax = machine_eax; edx = (*out_edx); goto E_1013f613;
    default: break;
    }
E_1013f600:
    if (xi_ld8(self + (16)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (16));
        edx = in_edx;
    }
    else
    {
E_1013f607:
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t1 = (uint32_t)(uintptr_t)((CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1au), 0u, (*out_edx), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1au), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_1013f613:
    *out_edx = edx;
    return;
}
