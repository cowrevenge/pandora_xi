/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenuSubA_do_player_can_use_item_gate_inner_step_101a7da0.h"

uint32_t EquipSetMenuSubA_do_player_can_use_item_gate_inner_step(uint32_t arg1)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st8(pnx_sp0 + (-12), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-11), (uint8_t)(1u));
    xi_st8(pnx_sp0 + (-10), (uint8_t)(4u));
    xi_st8(pnx_sp0 + (-9), (uint8_t)(5u));
    xi_st8(pnx_sp0 + (-8), (uint8_t)(6u));
    xi_st8(pnx_sp0 + (-7), (uint8_t)(7u));
    xi_st8(pnx_sp0 + (-6), (uint8_t)(8u));
    xi_st8(pnx_sp0 + (-5), (uint8_t)(2u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(3u));
    eax = 0u;
L_101a7dd5: ;
    if ((uint8_t)arg1 == xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))))) goto L_101a7de7;
    if (eax + 1u < 9u)
    {
        eax = eax + 1u;
        goto L_101a7dd5;
    }
    eax = eax + 1u;
    return eax & 0xffffff00u;
L_101a7de7: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
