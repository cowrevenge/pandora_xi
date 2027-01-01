/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b2e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzMotionQueList_KzMotionQueList_CheckStatusQue_1001b2e0.h"
#include "KzMotionQueList_KzMotionQueList_GetPrev_1001b0f0.h"
#include "KzQue_CheckStatus_1001b5d0.h"

void KzMotionQueList_KzMotionQueList_CheckStatusQue(struct KzMotionQueList *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == 0u)
    {
        ebx = in_ebx;
        edi = in_edi;
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
        eax = in_eax;
        edx = in_edx;
L_1001b2f1: ;
        *out_edx = edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
        t2 = KzQue_CheckStatus(XI_CAST(unsigned char *, esi), eax, 0u, (pnx_sp0_src - 0x14u), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
        t3 = (*out_edx);
        if (t2 != 0u)
        {
            edi = t1;
            xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi));
            t9 = xi_ld32(XI_PTR(unsigned char *, esi));
            t10 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t9 + 0x24u)), 0x12u, 0u, esi, 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)));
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
                *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1));
                *out_edx = edx;
                t4 = xi_ld32(XI_PTR(unsigned char *, arg1));
                t5 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t4 + 0x1fcu)), 0x12u, 0u, arg1, 0u, 1u, 1u);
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
    { pnx_callee_eax = (*out_eax); t7 = (KzMotionQueList_KzMotionQueList_GetPrev(0u, XI_CAST(struct KzMotionQueList *, (uint32_t)(uintptr_t)(self)), esi, (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    goto L_1001b332;
    return;
}
