/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f44f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MogLayout1Menu_OnInitialUpdatePrimitive_101f44f0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "menu_phase_mode_set_101236e0.h"

void MogLayout1Menu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(self + (20), (uint32_t)(0x42u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (menu_phase_mode_set(0x3eu), 0u);
    t1 = machine_edx;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e34u)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e34u))) + (12)) + 0x18u)) <= 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10666e34u));
        edx = t1;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10666e34u));
        edx = t1;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t2 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 2u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t3 = machine_edx;
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return;
}
