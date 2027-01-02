/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d2e30 */
#define XI_TYPED
#include "XiSkeletonActor_GetDvdPosUpperBodyLayer_100d2e30.h"
#include "XiActor_GetGameStatus_10084390.h"

void XiSkeletonActor_GetDvdPosUpperBodyLayer(struct o_100d2e30_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (((int32_t)param_2) < 9)
    {
        edi = param_2;
    }
    else
    {
        edi = 1u;
    }
    *out_eax = in_eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XiActor_GetGameStatus((struct o_10084390_0 *)param_1, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (eax != 1u)
    {
        goto L_100d2eaf;
    }
    if (param_3 == 1u)
    {
        goto L_100d2e63;
    }
    if (param_3 != 2u)
    {
        goto L_100d2e63;
    }
    ecx = (uint32_t)((int8_t)param_1->f_88a);
L_100d2e6a:;
    if (((int32_t)ecx) >= 0)
    {
        goto L_100d2e76;
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_100d2e63:;
    ecx = (uint32_t)((int8_t)param_1->f_87b);
    goto L_100d2e6a;
L_100d2e76:;
    if (param_3 == 1u)
    {
        goto L_100d2e9e;
    }
    if (param_3 == 2u)
    {
        goto L_100d2e8d;
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = ecx + g_1035d754[(int32_t)((uint32_t)edi)];
        return;
    }
L_100d2e8d:;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = ecx + g_1035d78c[(int32_t)((uint32_t)edi)];
        return;
    }
L_100d2e9e:;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = ecx + g_1035d7c4[(int32_t)((uint32_t)edi)];
        return;
    }
L_100d2eaf:;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = (((uint32_t)((int8_t)param_1->f_87d)) + g_1035f410[(int32_t)((uint32_t)edi)]) + 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_GetDvdPosUpperBodyLayer(a0, a1, a2, a3, a4, a5, a6) XiSkeletonActor_GetDvdPosUpperBodyLayer((struct o_100d2e30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
