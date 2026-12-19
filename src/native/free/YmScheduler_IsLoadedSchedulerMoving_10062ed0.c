/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10062ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_IsLoadedSchedulerMoving_10062ed0.h"
#include "ResourceIter_FindOrStartTask_10073d80.h"
#include "Scheduler_IsMoving_10057010.h"
#include "SqsSePlay_10072290.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t YmScheduler_IsLoadedSchedulerMoving(unsigned char *self, uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-4)));
    t2 = (ResourceIter_FindOrStartTask((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), t1, 1u, 0u, 0u, edx, 0u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t3 = (*out_edx);
    t4 = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    arg_0x4 = (uint32_t)(t4);
    if (t4 == 0u)
    {
        eax = t4;
        goto L_10062f39;
    }
    eax = t4;
    edx = t3;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    if ((uint8_t)t5 != 0u) goto L_10062f03;
    eax = t5;
    return (eax & 0xffffff00u) | 1u;
L_10062f03: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8)), 7u, arg2, edx, (uint32_t *)(uintptr_t)(out_edx));
    t7 = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
    arg_0x4 = (uint32_t)(t7);
    if (t7 == 0u)
    {
        eax = t7;
        goto L_10062f39;
    }
    eax = t7;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t9 = Scheduler_IsMoving(0u, XI_CAST(unsigned char *, t8), arg3, arg4, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return t9;
L_10062f39: ;
    return eax & 0xffffff00u;
    return eax;
}
