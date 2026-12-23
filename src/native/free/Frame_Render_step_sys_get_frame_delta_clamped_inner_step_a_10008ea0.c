/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10008ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Frame_Render_step_sys_get_frame_delta_clamped_inner_step_a_10008ea0.h"

uint32_t Frame_Render_step_sys_get_frame_delta_clamped_inner_step_a(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x10008ea9u: eax = (*out_eax); goto E_10008ea9;
    case 0x10008eb2u: eax = (*out_eax); goto E_10008eb2;
    case 0x10008ec4u: eax = (*out_eax); goto E_10008ec4;
    default: break;
    }
E_10008ea0:
    if ((XI_GLOBAL(uint32_t, 0x1045654cu)) == 0u) goto L_10008ec4;
E_10008ea9:
    if ((XI_GLOBAL(uint32_t, 0x10456550u)) == 0u) goto L_10008ec4;
    eax = (XI_GLOBAL(uint32_t, 0x10456550u));
E_10008eb2:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
    return t1;
L_10008ec4: ;
E_10008ec4:
    return 1u;
    return eax;
}
