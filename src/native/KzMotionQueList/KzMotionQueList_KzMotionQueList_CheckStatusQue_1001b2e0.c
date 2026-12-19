/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b2e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzMotionQueList_KzMotionQueList_CheckStatusQue_1001b2e0.h"
#include "KzMotionQueList_KzMotionQueList_GetPrev_1001b0f0.h"
#include "KzQue_CheckStatus_1001b5d0.h"

void KzMotionQueList_KzMotionQueList_CheckStatusQue(struct KzMotionQueList *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if ((self->start) == 0u)
    {
        ebx = in_ebx;
        edi = in_edi;
    }
    else
    {
        esi = (self->start);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
        eax = in_eax;
        edx = in_edx;
L_1001b2f1: ;
        *out_edx = edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-16)));
        t2 = KzQue_CheckStatus(XI_CAST(unsigned char *, esi), eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_edx);
        if (t2 != 0u)
        {
            edi = t1;
            xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (36))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
        }
        else
        {
            eax = t2;
            edx = t3;
            edi = t1;
            if (edi != 0u) goto L_1001b31c;
            if ((int32_t)arg2 >= 3) goto L_1001b31c;
            if (arg1 != 0u)
            {
                xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                *out_edx = edx;
                t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (508))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 1u);
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
            }
        }
L_1001b332: ;
        if (edi != 0u)
        {
            esi = edi;
            goto L_1001b2f1;
        }
        ebx = xi_ld32(pnx_sp0 + (-12));
        edi = xi_ld32(pnx_sp0 + (-16));
    }
    *out_ebx = ebx;
    *out_edi = edi;
    return;
L_1001b31c: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t7 = (KzMotionQueList_KzMotionQueList_GetPrev(0u, XI_PTRP(struct KzMotionQueList *, self), esi, edx, esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    goto L_1001b332;
}
