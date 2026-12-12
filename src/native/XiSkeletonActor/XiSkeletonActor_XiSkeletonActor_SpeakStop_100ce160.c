/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ce160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_SpeakStop_100ce160.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

void XiSkeletonActor_XiSkeletonActor_SpeakStop(struct XiSkeletonActor *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        edx = t2;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t3 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1001b170u)(0x41000000u);
        eax = t3;
    }
    return;
}
