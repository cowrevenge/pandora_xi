/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_YmAttachments_are_both_valid_1003b690.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "YmAttachments_YmAttachments_OnDeleteCaster_1003b750.h"
#include "YmAttachments_YmAttachments_OnDeleteTarget_1003b780.h"
#include "YmAttachments_fn_1003b640_1003b640.h"

uint32_t YmAttachments_YmAttachments_are_both_valid(struct YmAttachments *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = YmAttachments_YmAttachments_GetCaster(XI_PTRP(struct YmAttachments *, self), edx, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        (YmAttachments_YmAttachments_OnDeleteCaster(XI_PTRP(struct YmAttachments *, self), 1u, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_edx);
        edx = t3;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = YmAttachments_YmAttachments_GetTarget(XI_PTRP(struct YmAttachments *, self), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x4u;
        t6 = (YmAttachments_YmAttachments_OnDeleteTarget(XI_PTRP(struct YmAttachments *, self), 1u, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    YmAttachments_fn_1003b640((uint32_t)(uintptr_t)(self), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return (uint32_t)(eax);
    return 0u;
}
