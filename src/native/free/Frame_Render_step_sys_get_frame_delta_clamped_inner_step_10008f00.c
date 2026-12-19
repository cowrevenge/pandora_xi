/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10008f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Frame_Render_step_sys_get_frame_delta_clamped_inner_step_10008f00.h"

uint32_t Frame_Render_step_sys_get_frame_delta_clamped_inner_step(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x10008f09u: eax = in_eax; goto E_10008f09;
    case 0x10008f12u: eax = in_eax; goto E_10008f12;
    case 0x10008f1fu: eax = in_eax; goto E_10008f1f;
    default: break;
    }
E_10008f00:
    if ((XI_GLOBAL(uint32_t, 0x1045654cu)) == 0u) goto L_10008f1f;
E_10008f09:
    if ((XI_GLOBAL(uint32_t, 0x10456558u)) == 0u) goto L_10008f1f;
    eax = (XI_GLOBAL(uint32_t, 0x10456558u));
E_10008f12:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1));
    return t1;
L_10008f1f: ;
E_10008f1f:
    return 1u;
    return eax;
}
