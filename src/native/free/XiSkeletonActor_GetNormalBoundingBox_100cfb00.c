/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cfb00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_GetNormalBoundingBox_100cfb00.h"
#include "Skel_GetTableAfterBones_10035250.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uint32_t XiSkeletonActor_GetNormalBoundingBox(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)(self) + 0x674u, &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t1)) == 0u)
    {
        edx = t2;
        goto L_100cfb1d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t1));
    edx = t2;
    *out_edx = edx;
    t3 = Skel_GetTableAfterBones(XI_CAST(unsigned char *, eax + 8u), (pnx_sp0_src - 0x4u));
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_100cfb33;
    }
    edx = t4;
L_100cfb1d: ;
    if (arg1 == 0u) goto L_100cfb2e;
    if (arg1 != 1u) goto L_100cfb2e;
    *out_edx = edx;
    return 0u;
L_100cfb2e: ;
    eax = 0x1048a390u;
L_100cfb33: ;
    *out_edx = edx;
    return eax;
}
