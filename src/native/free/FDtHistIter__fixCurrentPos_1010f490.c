/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010f490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHistIter__fixCurrentPos_1010f490.h"
#include "FDtCondition_Eval_1010ad90.h"
#include "FDtCondition_IsEmpty_1010a780.h"
#include "FDtHistIter__fixCurrentPos_shared_step_1010d8e0.h"
#include "FDtNodeSlotIter_IsDone_10112420.h"
#include "FDtNodeSlotIter_Next_10112440.h"
#include "FDtNodeSlotIter_Prev_10112470.h"
#include "FDtNodeSlotIter_Slot_101124b0.h"

uint32_t FDtHistIter__fixCurrentPos(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(FDtNodeSlotIter_IsDone((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), in_eax));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        goto L_1010f505;
    }
    eax = t1;
    edx = t2;
    if (xi_ld8(self + (24)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (24));
        goto L_1010f4b2;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (24));
L_1010f4aa: ;
    return (eax & 0xffffff00u) | 1u;
L_1010f4b2: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t3 = (uint32_t)(uintptr_t)((FDtNodeSlotIter_Slot((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), &pnx_callee_eax), pnx_callee_eax));
    t4 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (36)) == 0u)
    {
        eax = t3;
        goto L_1010f4aa;
    }
    eax = t3;
    edx = t4;
    esi = xi_ld32(XI_PTR(unsigned char *, t3) + (36));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = (FDtCondition_IsEmpty(XI_CAST(uint32_t *, esi), &pnx_callee_eax), pnx_callee_eax);
    t6 = (*out_edx);
    if ((uint8_t)t5 != 0u)
    {
        eax = t5;
        goto L_1010f4aa;
    }
    edx = t6;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = FDtHistIter__fixCurrentPos_shared_step(XI_CAST(unsigned char *, (uint32_t)(xi_ld32((const unsigned char *)(uintptr_t)(((uint32_t)(uintptr_t)(self)))))), esi, esi + 0xcu, esi + 0xcu);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = FDtCondition_Eval(XI_CAST(unsigned char *, esi), t7, 0u, 0u, edx, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_edx);
    if ((uint8_t)t9 != 0u)
    {
        eax = t9;
        goto L_1010f4aa;
    }
    eax = t9;
    edx = t10;
    if ((uint8_t)arg1 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg1;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
    t13 = (uint32_t)(uintptr_t)(FDtNodeSlotIter_Next((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg1;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
    t11 = (uint32_t)(uintptr_t)(FDtNodeSlotIter_Prev((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t15 = (uint32_t)(uintptr_t)(FDtNodeSlotIter_IsDone((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), eax));
    t16 = (*out_edx);
    if ((uint8_t)t15 == 0u)
    {
        eax = t15;
        edx = t16;
        goto L_1010f4b2;
    }
    eax = t15;
L_1010f505: ;
    return eax & 0xffffff00u;
    return eax;
}
