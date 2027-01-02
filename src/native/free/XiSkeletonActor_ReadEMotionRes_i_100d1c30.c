/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d1c30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_ReadEMotionRes_i_100d1c30.h"
#include "CXiActor_GetModelByteEE_10084400.h"

uintptr_t XiSkeletonActor_ReadEMotionRes_i(struct o_100d1c30_0 *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t reg_eax = in_eax;
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (((int32_t)param_2) >= 64)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100d1c63;
    }
    reg_eax = in_eax;
    *out_edx = in_edx;
    t1 = CXiActor_GetModelByteEE((struct o_10084400_0 *)param_1);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if ((uint32_t)eax > 7u)
    {
        goto L_100d1c63;
    }
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 2:
            ;
        case 6:
            ;
        case 7:
            goto L_100d1c56;
        case 3:
            ;
        case 4:
            ;
        case 5:
            goto L_100d1c63;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100d1c56:;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x8a0, 0x1134)) = param_2;
    param_1->f_8a4 = (uint8_t)3u;
L_100d1c63:;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_ReadEMotionRes_i(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)XiSkeletonActor_ReadEMotionRes_i((struct o_100d1c30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
