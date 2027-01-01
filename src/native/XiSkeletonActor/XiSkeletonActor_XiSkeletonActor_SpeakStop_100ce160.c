/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ce160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_SpeakStop_100ce160.h"
#include "KzMotionQueList_KzMotionQueList_DeleteAll_f_1001b170.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uint32_t XiSkeletonActor_XiSkeletonActor_SpeakStop(struct XiSkeletonActor *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)(self) + 0x674u, &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t1)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t1));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t1));
        edx = t2;
        *out_eax = eax;
        t3 = KzMotionQueList_KzMotionQueList_DeleteAll_f(XI_CAST(struct KzMotionQueList *, eax + 0x74u), 0x41000000u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_edx);
        eax = t3;
    }
    return eax;
}
