/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ce070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_clear_motion_queue_slot_100ce070.h"
#include "KzMotionQueList_KzMotionQueList_DeleteAll_f_1001b170.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

void XiSkeletonActor_XiSkeletonActor_clear_motion_queue_slot(struct XiSkeletonActor *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), &pnx_callee_eax), 0u);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) != 0u)
    {
        eax = t1;
        edx = t2;
        esi = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = (KzMotionQueList_KzMotionQueList_DeleteAll_f(XI_CAST(struct KzMotionQueList *, esi + 0x60u), 0x41000000u, eax, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_edx);
        (KzMotionQueList_KzMotionQueList_DeleteAll_f(XI_CAST(struct KzMotionQueList *, esi + 0x9cu), 0x41000000u, eax, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    return;
}
