/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cfb00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_GetNormalBoundingBox_100cfb00.h"
#include "Skel_GetTableAfterBones_10035250.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uint32_t XiSkeletonActor_GetNormalBoundingBox(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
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
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    t1 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), &pnx_callee_eax), 0u));
    t2 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        edx = t2;
        goto L_100cfb1d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = Skel_GetTableAfterBones(XI_CAST(unsigned char *, eax + 8u));
    t4 = machine_edx;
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
    return eax;
}
