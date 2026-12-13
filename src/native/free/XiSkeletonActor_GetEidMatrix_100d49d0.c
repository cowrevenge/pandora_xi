/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d49d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_GetEidMatrix_100d49d0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_origin_vector_100d4a90.h"
#include "matrix44_set_identity_100279b0.h"

void XiSkeletonActor_GetEidMatrix(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (2560)) != 0u)
    {
        eax = xi_ld32(self + (2560));
        goto L_100d4a09;
    }
    eax = xi_ld32(self + (2560));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (matrix44_set_identity(XI_CAST(uint32_t *, arg2)), 0u);
    t1 = machine_edx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6a8u);
    *out_edx = t1;
    t2 = (uint32_t)(uintptr_t)(KzObject_GetPos(XI_CAST(unsigned char *, arg2), (uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6a8u)));
    t3 = machine_edx;
    *out_edx = t3;
    t4 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_origin_vector((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, 0u), 0u));
    t5 = machine_edx;
    *out_edx = t5;
    return;
L_100d4a09: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = (matrix44_set_identity(XI_CAST(uint32_t *, arg2)), 0u);
    t7 = machine_edx;
    *out_edx = t7;
    t8 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_origin_vector((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, 0u), 0u));
    t9 = machine_edx;
    *out_edx = t9;
    return;
}
