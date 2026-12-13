/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_YmAttachments_are_both_valid_1003b690.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmAttachments_YmAttachments_OnDeleteCaster_1003b750.h"
#include "YmAttachments_YmAttachments_OnDeleteTarget_1003b780.h"
#include "YmAttachments_fn_1003b640_1003b640.h"

void YmAttachments_YmAttachments_are_both_valid(struct YmAttachments *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = YmAttachments_YmAttachments_GetCaster(XI_PTRP(struct YmAttachments *, self), edx, edx, &pnx_callee_edx);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (YmAttachments_YmAttachments_OnDeleteCaster(XI_PTRP(struct YmAttachments *, self), 1u, machine_edx, machine_edx, &pnx_callee_edx), 0u);
        t3 = machine_edx;
        edx = t3;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = YmAttachments_YmAttachments_GetTarget(XI_PTRP(struct YmAttachments *, self), edx, edx, &pnx_callee_edx);
    t5 = machine_edx;
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        eax = t4;
        edx = t5;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t6 = (YmAttachments_YmAttachments_OnDeleteTarget(XI_PTRP(struct YmAttachments *, self), 1u, machine_edx, machine_edx, &pnx_callee_edx), 0u);
        t7 = machine_edx;
        eax = t6;
        edx = t7;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    YmAttachments_fn_1003b640((uint32_t)(uintptr_t)(self), eax, edx); return;
    return;
}
