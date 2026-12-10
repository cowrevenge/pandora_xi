/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "equip_window_OnInitialUpdatePrimitive_step_GetButtonLocate_101a7040.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"

void equip_window_OnInitialUpdatePrimitive_step_GetButtonLocate(unsigned char *self, uint32_t arg1)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    t1 = xi_ld32(self + (32)) + 1u;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-8)));
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), t1, 1u, 1u, 0u, 0u, 0u, 0u, &pnx_callee_edx), 0u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    return;
}
