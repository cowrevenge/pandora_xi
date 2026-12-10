/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10251990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StDancer_GetClosestJob_10251990.h"
#include "StAvatarGetClosestMonolith_10250c20.h"

uint32_t StDancer_GetClosestJob(unsigned char *self)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    if ((xi_ld8(self + (4)) & 2u) == 0u) goto L_102519b8;
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10669158u));
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (-4)));
    t1 = (StAvatarGetClosestMonolith(XI_CAST(uint32_t *, 0x10669158u), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), &pnx_callee_eax), 0u);
    if (t1 != 0u) goto L_102519b8;
    if ((int32_t)xi_ld32(pnx_sp0 + (-4)) < 0) goto L_102519b8;
    eax = xi_ld32(pnx_sp0 + (-4));
    return eax + 1u;
L_102519b8: ;
    return 0u;
    return eax;
}
