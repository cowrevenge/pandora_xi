/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b0f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzMotionQueList_KzMotionQueList_GetPrev_1001b0f0.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "KzMotionQueList_read_members_for_GetPrev_1001b1c0.h"

void KzMotionQueList_KzMotionQueList_GetPrev(uint32_t pnx_entry, struct KzMotionQueList *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x1001b0fcu: eax = (*out_eax); self = XI_CAST(struct KzMotionQueList *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1001b0fc;
    case 0x1001b10fu: eax = (*out_eax); self = XI_CAST(struct KzMotionQueList *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1001b10f;
    case 0x1001b119u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1001b119;
    case 0x1001b12cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1001b12c;
    default: break;
    }
E_1001b0f0:
    if (arg1 != (self->start))
    {
        eax = (self->start);
        goto L_1001b10f;
    }
E_1001b0fc:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    self->start = (uint32_t)(t1);
;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 1u);
    *out_esi = in_esi;
    return;
L_1001b10f: ;
E_1001b10f:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (KzMotionQueList_read_members_for_GetPrev(XI_PTRP(uint32_t *, self), arg1, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_1001b12c;
    }
    eax = t2;
E_1001b119:
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t5));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 1u);
    *out_esi = in_esi;
    return;
L_1001b12c: ;
E_1001b12c:
    pnx_esp = pnx_sp0_src - 0x8u;
    (ErrorReport_NoOpVarargsB(), 0u);
    *out_esi = in_esi;
    return;
}
