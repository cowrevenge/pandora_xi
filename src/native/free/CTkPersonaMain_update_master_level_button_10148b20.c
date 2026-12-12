/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10148b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMain_update_master_level_button_10148b20.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void CTkPersonaMain_update_master_level_button(unsigned char *self, uint32_t in_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x10485641u)) >= 0x63u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10485641u));
        if ((XI_GLOBAL(uint32_t, 0x1048569au)) & 1u)
        {
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0xbu, 0xcu, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            xi_st8(self + (21), (uint8_t)(1u));
        }
    }
    return;
}
