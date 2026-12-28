/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ebb80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMenuMain_OnInitialUpdatePrimitive_101ebb80.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

uint32_t YkWndFriendMenuMain_OnInitialUpdatePrimitive(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t p = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, p) + (134), (uint8_t)(0u));

    *out_ecx = xi_ld32(self + (8));
    *out_eax = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, (*out_ecx)), 0x10u, 9u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), (*out_eax));

    return (*out_eax);
    return 0u;
}
