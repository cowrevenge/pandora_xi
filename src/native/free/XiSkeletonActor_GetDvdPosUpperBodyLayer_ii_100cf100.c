/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cf100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_GetDvdPosUpperBodyLayer_ii_100cf100.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiSkeletonActor_CXiSkeletonActor_FindPartValue_100d6240.h"
#include "XiSkeletonActor_XiSkeletonActor_part_is_hidden_100d5fe0.h"
#include "XiSkeletonActor_XiSkeletonActor_part_is_shown_100d6180.h"

uint32_t XiSkeletonActor_GetDvdPosUpperBodyLayer_ii(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    eax = in_eax;
    edx = in_edx;
    edi = 0u;
L_100cf106: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb2u)) != 0u) goto L_100cf141;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t1 = (XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_edx);
    if (t1 != 1u)
    {
        eax = t1;
        edx = t2;
        goto L_100cf141;
    }
    edx = t2;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t4 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t3 + 0x320u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t5 = (*out_edx);
    if ((uint16_t)t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_100cf141;
    }
    edx = t5;
    *out_edx = edx;
    t6 = XiSkeletonActor_CXiSkeletonActor_FindPartValue(XI_CAST(struct XiSkeletonActor *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x10u), edi, out_edx);
    t7 = (*out_edx);
    if ((uint8_t)t6 != 0u)
    {
        eax = t6;
        edx = t7;
        goto L_100cf141;
    }
    eax = t6;
    edx = t7;
    *out_eax = eax;
    *out_edx = edx;
    t8 = XiSkeletonActor_XiSkeletonActor_part_is_hidden(XI_CAST(struct XiSkeletonActor *, (uint32_t)(uintptr_t)(self)), edi, (*out_edx), (pnx_sp0_src - 0x10u), &reg_ecx, out_edx);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_100cf149: ;
    if ((int32_t)(edi + 1u) < 10)
    {
        edi = edi + 1u;
        goto L_100cf106;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100cf141: ;
    *out_eax = eax;
    *out_edx = edx;
    t10 = XiSkeletonActor_XiSkeletonActor_part_is_shown(XI_CAST(struct XiSkeletonActor *, (uint32_t)(uintptr_t)(self)), edi, (*out_edx), (pnx_sp0_src - 0x10u), out_edx);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    goto L_100cf149;
    return 0u;
}
