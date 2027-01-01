/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101131b0 */
#define XI_TYPED
#include "FDtXiGmParamInit_101131b0.h"

/* not converted yet: RecvPacketControl */
#ifdef XI_JUDGE32
#include "RecvPacketControl_100fc370.h"
#define RecvPacketControl(a0, a1, a2) ((uintptr_t)(uint32_t)(RecvPacketControl)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t RecvPacketControl(uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t FDtXiGmParamInit(uint32_t in_df, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    edi = (uintptr_t)(((struct o_104e1b44 *)&g_104e1958.a_0[0].p_1ec));
    eax = 0u;
    ecx = 8u;
    while (ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t1 = RecvPacketControl(0xb5u, (uintptr_t)c_101131f0, eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    t4 = RecvPacketControl(0xb6u, (uintptr_t)c_101132b0, eax);
    return ((uint32_t)t4 & 0xffffff00u) | 1u;
    return eax;
}

#undef RecvPacketControl

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiGmParamInit(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)FDtXiGmParamInit((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
