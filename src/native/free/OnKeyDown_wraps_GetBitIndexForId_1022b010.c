/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022b010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnKeyDown_wraps_GetBitIndexForId_1022b010.h"
#include "MenuPanels_GetBitIndexForId_1022afb0.h"
#include "OnKeyDown_wraps_GetBitIndexForId_shared_step_10097eb0.h"

uint32_t OnKeyDown_wraps_GetBitIndexForId(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-4)));
    (MenuPanels_GetBitIndexForId(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-4)), (uint32_t)(uintptr_t)(pnx_sp0 + (4)), (uint32_t)(uintptr_t)(pnx_sp0 + (-4)), arg1, in_of, in_pf, in_sf, in_zf, arg1), 0u);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t2 = (uint32_t)(uintptr_t)((OnKeyDown_wraps_GetBitIndexForId_shared_step((uint32_t)(uintptr_t)(self), arg1, &pnx_callee_eax), 0u));
    return (uint8_t)t2;
    return 0u;
}
