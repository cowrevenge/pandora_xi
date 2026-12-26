/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015d5d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetEntryPtr_wrapper_a_1015d5d0.h"
#include "DmsgText_GetEntryPtr_10257510.h"
#include "TargetMenu_SetString_set_member_helper_10156bf0.h"

uint32_t DmsgText_GetEntryPtr_wrapper_a(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = DmsgText_GetEntryPtr(0u, arg2, 0u, in_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    (TargetMenu_SetString_set_member_helper(XI_CAST(uint32_t *, arg1), t1, &pnx_callee_eax), pnx_callee_eax);
    return 1u;
    return 0u;
}
