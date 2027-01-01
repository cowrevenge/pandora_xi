/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102535f0 */
#define XI_TYPED
#include "XiInfo_Stop_102535f0.h"

/* not converted yet: XiInfo_End_shared_step */
#ifdef XI_JUDGE32
#include "XiInfo_End_shared_step_10253480.h"
#ifdef XI_STACK
#define XiInfo_End_shared_step(sp, a0, a1, a2, a4, a5, a6) (XiInfo_End_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define XiInfo_End_shared_step(sp, a0, a1, a2, a4, a5, a6) (XiInfo_End_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void XiInfo_End_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiInfo_End_shared_step(sp, ...) (XiInfo_End_shared_step)(__VA_ARGS__)
#endif
void XiInfo_Stop(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    struct o_100108b0_v278 *ecx;
    if (g_10669424 != 0)
    {
        ecx = g_10669424;
        (XiInfo_End_shared_step(-8, (uintptr_t)ecx, 0u, in_edx, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    return;
}

#undef XiInfo_End_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiInfo_Stop(a0, a1, a2, a3) (XI_SP(a1) XiInfo_Stop((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
