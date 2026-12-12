/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cf030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_SetAttack_SchStatus_100cf030.h"

void CXiSkeletonActor_SetAttack_SchStatus(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    t2 = xi_ld32(self + (0));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) + (16));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1018ca20u)(arg1);
    t5 = machine_edx;
    *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (664))))((uint32_t)(uintptr_t)(self), t3, t4, arg1));
    t7 = machine_edx;
    *out_edx = t7;
    return;
}
