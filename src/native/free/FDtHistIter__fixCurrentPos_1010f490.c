/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f490 */
#define XI_TYPED
#include "FDtHistIter__fixCurrentPos_1010f490.h"
#include "FDtCondition_Eval_1010ad90.h"
#include "FDtCondition_IsEmpty_1010a780.h"
#include "FDtNodeSlotIter_IsDone_10112420.h"
#include "FDtNodeSlotIter_Next_10112440.h"
#include "FDtNodeSlotIter_Prev_10112470.h"
#include "FDtNodeSlotIter_Slot_101124b0.h"

/* not converted yet: FDtHistIter__fixCurrentPos_shared_step */
#ifdef XI_JUDGE32
#include "FDtHistIter__fixCurrentPos_shared_step_1010d8e0.h"
#ifdef XI_STACK
#define FDtHistIter__fixCurrentPos_shared_step(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(FDtHistIter__fixCurrentPos_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a3)))
#else
#define FDtHistIter__fixCurrentPos_shared_step(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(FDtHistIter__fixCurrentPos_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t FDtHistIter__fixCurrentPos_shared_step(uintptr_t, uintptr_t, uintptr_t);
#define FDtHistIter__fixCurrentPos_shared_step(sp, ...) (FDtHistIter__fixCurrentPos_shared_step)(__VA_ARGS__)
#endif
uint32_t FDtHistIter__fixCurrentPos(struct o_1010f490_0 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1010f490_v18 *esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1010ad90_1 *t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = FDtNodeSlotIter_IsDone((struct o_10112420_0 *)(&self->f_4), in_eax);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        goto L_1010f505;
    }
    eax = t1;
    edx = t2;
    if (self->f_18 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | self->f_18;
        goto L_1010f4b2;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | self->f_18;
L_1010f4aa:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1010f4b2:;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)eax;
        t3 = (FDtNodeSlotIter_Slot((struct o_101124b0_0 *)(&self->f_4), &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_edx);
    if (((struct o_1010f490_t3 *)t3)->f_24 == 0)
    {
        eax = t3;
        goto L_1010f4aa;
    }
    eax = t3;
    edx = t4;
    esi = ((struct o_1010f490_t3 *)t3)->f_24;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t5 = (FDtCondition_IsEmpty((struct o_1010a780_0 *)esi, &pnx_callee_eax), pnx_callee_eax);
    }
    t6 = (*out_edx);
    if (((uint8_t)t5) != 0u)
    {
        eax = t5;
        goto L_1010f4aa;
    }
    edx = t6;
    *out_edx = edx;
    t7 = ((struct o_1010ad90_1 *)FDtHistIter__fixCurrentPos_shared_step(-24, (uintptr_t)self->f_0, (uintptr_t)esi, (uintptr_t)(&esi->p_c)));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (XI_AT(-20) FDtCondition_Eval((struct o_1010ad90_0 *)esi, t7, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t10 = (*out_edx);
    if (((uint8_t)t9) != 0u)
    {
        eax = t9;
        goto L_1010f4aa;
    }
    eax = t9;
    edx = t10;
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
        *out_edx = edx;
        t13 = FDtNodeSlotIter_Next((struct o_10112440_0 *)(&self->f_4), eax, out_edx);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
        *out_edx = edx;
        t11 = FDtNodeSlotIter_Prev((struct o_10112470_0 *)(&self->f_4), eax, out_edx);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    *out_edx = edx;
    t15 = FDtNodeSlotIter_IsDone((struct o_10112420_0 *)(&self->f_4), eax);
    t16 = (*out_edx);
    if (((uint8_t)t15) == 0u)
    {
        eax = t15;
        edx = t16;
        goto L_1010f4b2;
    }
    eax = t15;
L_1010f505:;
    return ((uint32_t)eax) & 0xffffff00u;
}

#undef FDtHistIter__fixCurrentPos_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHistIter__fixCurrentPos(a0, a1, a2, a3, a4, a5) (XI_SP(a4) FDtHistIter__fixCurrentPos((struct o_1010f490_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
