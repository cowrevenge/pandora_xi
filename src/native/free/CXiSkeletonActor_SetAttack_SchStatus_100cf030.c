/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cf030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_SetAttack_SchStatus_100cf030.h"
#include "CXiSchStatus_fn_1018ca20_1018ca20.h"

uint32_t CXiSkeletonActor_SetAttack_SchStatus(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    t4 = CXiSchStatus_fn_1018ca20(XI_CAST(struct CXiSchStatus *, arg1), 0u, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (664))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(arg1)));
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
    return 0u;
}
