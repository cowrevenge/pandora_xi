/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10148b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMain_update_master_level_button_10148b20.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void CTkPersonaMain_update_master_level_button(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    if ((XI_GLOBAL(uint8_t, 0x10485641u)) >= 0x63u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485641u));
        if ((XI_GLOBAL(uint8_t, 0x1048569au)) & 1u)
        {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0xbu, 0xcu, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            xi_st8(self + (21), (uint8_t)(1u));
        }
    }
    return;
}
