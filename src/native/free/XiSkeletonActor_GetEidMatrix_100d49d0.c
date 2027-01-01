/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d49d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_GetEidMatrix_100d49d0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_origin_vector_100d4a90.h"
#include "matrix44_set_identity_100279b0.h"

uint32_t XiSkeletonActor_GetEidMatrix(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t reg_esi = 0u;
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

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa00u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa00u));
        goto L_100d4a09;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa00u));
    *out_edx = in_edx;
    matrix44_set_identity(XI_CAST(uint32_t *, arg2));
    t1 = (*out_edx);
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x6a8u;
    *out_edx = t1;
    t2 = KzObject_GetPos(XI_CAST(unsigned char *, arg2), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x6a8u));
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = XiSkeletonActor_XiSkeletonActor_get_origin_vector(XI_CAST(struct XiSkeletonActor *, (uint32_t)(uintptr_t)(self)), arg1, arg2, reg_esi, (pnx_sp0_src - 0x14u));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_100d4a09: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t6 = matrix44_set_identity(XI_CAST(uint32_t *, arg2));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = XiSkeletonActor_XiSkeletonActor_get_origin_vector(XI_CAST(struct XiSkeletonActor *, (uint32_t)(uintptr_t)(self)), arg1, arg2, reg_esi, (pnx_sp0_src - 0x14u));
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}
