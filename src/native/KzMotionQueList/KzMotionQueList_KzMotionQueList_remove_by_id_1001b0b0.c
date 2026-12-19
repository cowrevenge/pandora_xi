/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzMotionQueList_KzMotionQueList_remove_by_id_1001b0b0.h"
#include "KzMotionQueList_KzMotionQueList_GetPrev_1001b0f0.h"

void KzMotionQueList_KzMotionQueList_remove_by_id(struct KzMotionQueList *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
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
        edx = in_edx;
L_1001b0c1: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-16)));
        t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (36))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        t4 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, t3) + (0)) != arg1)
        {
            edx = t4;
            edi = t2;
        }
        else
        {
            eax = t3;
            edx = t4;
            edi = t2;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            (KzMotionQueList_KzMotionQueList_GetPrev(0u, XI_PTRP(struct KzMotionQueList *, self), esi, edx, esi, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t5 = (*out_edx);
            edx = t5;
        }
        if (edi != 0u)
        {
            esi = edi;
            goto L_1001b0c1;
        }
        ebx = xi_ld32(pnx_sp0 + (-12));
        edi = xi_ld32(pnx_sp0 + (-16));
    }
    *out_ebx = ebx;
    *out_edi = edi;
    return;
}
