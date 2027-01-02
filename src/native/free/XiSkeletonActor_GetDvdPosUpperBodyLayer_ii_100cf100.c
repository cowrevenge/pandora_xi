/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cf100 */
#define XI_TYPED
#include "XiSkeletonActor_GetDvdPosUpperBodyLayer_ii_100cf100.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiSkeletonActor_CXiSkeletonActor_FindPartValue_100d6240.h"
#include "XiSkeletonActor_XiSkeletonActor_part_is_hidden_100d5fe0.h"
#include "XiSkeletonActor_XiSkeletonActor_part_is_shown_100d6180.h"

uintptr_t XiSkeletonActor_GetDvdPosUpperBodyLayer_ii(struct o_100cf100_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    struct o_100cf100_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    eax = in_eax;
    edx = in_edx;
    edi = 0u;
L_100cf106:;
    if (self->f_b2_2 != 0u)
    {
        goto L_100cf141;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 != 1u)
    {
        eax = t1;
        edx = t2;
        goto L_100cf141;
    }
    edx = t2;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t3 = self->f_0;
    t4 = XI_CALL_AT(-8, (uintptr_t)t3->f_320, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t5 = (*out_edx);
    if (((uint16_t)t4) == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_100cf141;
    }
    edx = t5;
    *out_edx = edx;
    t6 = XiSkeletonActor_CXiSkeletonActor_FindPartValue((uintptr_t)self, (*out_edx), edi, out_edx);
    t7 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        eax = t6;
        edx = t7;
        goto L_100cf141;
    }
    eax = t6;
    edx = t7;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t8 = (XI_AT(-16) XiSkeletonActor_XiSkeletonActor_part_is_hidden((struct o_100cf0b0_0 *)self, edi, (*out_edx), &reg_ecx, out_edx));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_100cf149:;
    if (((int32_t)((uint32_t)edi + 1u)) < 10)
    {
        edi = (uint32_t)edi + 1u;
        goto L_100cf106;
    }
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100cf141:;
    *out_eax = eax;
    *out_edx = edx;
    t10 = (XI_AT(-16) XiSkeletonActor_XiSkeletonActor_part_is_shown((struct o_100d6180_0 *)self, edi, (*out_edx), out_edx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    goto L_100cf149;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_GetDvdPosUpperBodyLayer_ii(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) XiSkeletonActor_GetDvdPosUpperBodyLayer_ii((struct o_100cf100_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
