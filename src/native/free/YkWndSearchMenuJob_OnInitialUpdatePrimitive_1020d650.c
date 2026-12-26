/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020d650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuJob_OnInitialUpdatePrimitive_1020d650.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

uint32_t YkWndSearchMenuJob_OnInitialUpdatePrimitive(unsigned char *self, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t result;

    *out_esi = (uint32_t)(uintptr_t)(self);

    (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0x18u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
    result = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0x19u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);

    *out_esi = saved_esi;
    return result;
    return 0u;
}
