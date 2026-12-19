/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_YmSchedulerTask_call_helper_10056e50.h"
#include "YmSchedulerTask_YmSchedulerTask_find_effect_command_10056e10.h"
#include "YmSchedulerTask_YmSchedulerTask_find_target_command_10056dd0.h"

uint32_t YmSchedulerTask_YmSchedulerTask_call_helper(struct YmSchedulerTask *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = YmSchedulerTask_YmSchedulerTask_find_effect_command(XI_PTRP(struct YmSchedulerTask *, self), 1u);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10056e62;
    }
    eax = t1;
    return (eax & 0xffffff00u) | 1u;
L_10056e62: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = YmSchedulerTask_YmSchedulerTask_find_target_command(XI_PTRP(struct YmSchedulerTask *, self), 0x52u);
    return (t3 & 0xffffff00u) | t3 != 0u;
    return eax;
}
