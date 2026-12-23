/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10142740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubA_is_owner_window_open_10142740.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void SynthFavoriteToggleMenuSubA_is_owner_window_open(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    if ((XI_GLOBAL(uint32_t, 0x10578294u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578294u));
        goto L_10142765;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10578294u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_10142765;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    arg_0x8 = (uint32_t)(0xdu);
    arg_0x4 = (uint32_t)(0x10u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), arg_0x4, arg_0x8, 0u, in_edx, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
L_10142765: ;
    return;
}
