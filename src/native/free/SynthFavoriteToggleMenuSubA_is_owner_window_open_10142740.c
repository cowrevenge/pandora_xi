/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10142740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubA_is_owner_window_open_10142740.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void SynthFavoriteToggleMenuSubA_is_owner_window_open(uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), eax, ecx, 0u, in_edx, 0u, in_edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi); return;
L_10142765: ;
    return;
}
