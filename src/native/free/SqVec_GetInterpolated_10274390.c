/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274390 */
#define XI_TYPED
#include "SqVec_GetInterpolated_10274390.h"
#include "SqMatrixConnect_IsConnected_1027e460.h"
#include "sqmoChannelGetValue_10284f70.h"

uint32_t SqVec_GetInterpolated(struct o_100013c0_t3 *arg4, struct o_10005a40_v6463 *arg1, struct o_100013c0_t3 *arg3, uintptr_t in_eax, uintptr_t in_esi, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_esi = in_esi;
    double d7;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10274390_v8 *esi;
    struct o_10274390_v8 *t1;
    uint32_t t10;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_100575a0_v1371 *t6;
    uintptr_t t8;
    struct o_10274390_v36 *t9;
    t1 = (struct o_10274390_v8 *)XI_NARROW((arg1->f_20 + ((uint32_t)arg_0x8 * 0xd8u)) + 0x70u);
    *out_edx = arg1->f_20;
    t2 = arg_0x8;
    t3 = arg1->f_20;
    {
        pnx_callee_eax = reg_eax;
        t4 = (SqMatrixConnect_IsConnected((uint8_t *)t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (uint32_t)(*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        goto L_102743f5;
    }
    edx = t5;
    esi = t1;
    if (esi->f_3c == 0)
    {
        eax = (uintptr_t)esi->f_3c;
        goto L_102743f5;
    }
    eax = (uintptr_t)esi->f_3c;
    t6 = ((struct o_10274390_v19 *)eax)->f_28;
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)esi->f_10) - ((double)esi->f_8)) / ((double)((struct o_10274390_v19 *)eax)->f_24));
    arg_0x8 = xi_as_u32((float)((float)d7));
    t8 = (uint32_t)arg_0x8;
    {
        l_4.f_0 = in_esi;
        pnx_callee_eax = reg_eax;
        t9 = ((struct o_10274390_v36 *)(XI_AT(-16) sqmoChannelGetValue(0u, ((void *)(*out_ecx)), (struct o_10056ef0_0 *)t6, t8, edx, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)));
    }
    if (arg3 == 0)
    {
        eax = (uintptr_t)t9;
    }
    else
    {
        eax = (uintptr_t)t9;
        t10 = ((struct o_10274390_v36 *)eax)->f_4;
        arg3->f_0 = t10;
    }
    if (arg4 != 0)
    {
        arg4->f_0 = ((struct o_100013c0_t3 *)eax)->f_0;
    }
    return 0u;
L_102743f5:;
    return 0xffffffffu;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVec_GetInterpolated(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) SqVec_GetInterpolated((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_10005a40_v6463 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
