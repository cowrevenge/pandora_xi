/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102455a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutConfigMenu_OnInitialUpdatePrimitive_shared_step_102455a0.h"

uint32_t FsShortcutConfigMenu_OnInitialUpdatePrimitive_shared_step(uint32_t arg1)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st8(pnx_sp0 + (-10), (uint8_t)(2u));
    xi_st8(pnx_sp0 + (-9), (uint8_t)(2u));
    xi_st8(pnx_sp0 + (-12), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-8), (uint8_t)(3u));
    xi_st8(pnx_sp0 + (-7), (uint8_t)(3u));
    xi_st8(pnx_sp0 + (-11), (uint8_t)(1u));
    xi_st8(pnx_sp0 + (-6), (uint8_t)(4u));
    xi_st8(pnx_sp0 + (-5), (uint8_t)(4u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0xbu));
    xi_st8(pnx_sp0 + (-3), (uint8_t)(5u));
    xi_st8(pnx_sp0 + (-2), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-1), (uint8_t)(6u));
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (16)) & 1u << (xi_ld8(XI_PTR(unsigned char *, arg1 * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))) & 0x1fu)) == 0u) goto L_10245602;
    return (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1 * 2u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-11))));
L_10245602: ;
    return 0xffffffffu;
    return 0u;
}
