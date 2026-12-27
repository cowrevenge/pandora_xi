/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253360 */
#define XI_TYPED
#include "XiInfo_End_10253360.h"

/* not converted yet: XiInfo_End_shared_step */
#ifdef XI_JUDGE32
#include "XiInfo_End_shared_step_10253480.h"
#define XiInfo_End_shared_step(a0, a1, a2, a4, a5, a6) (XiInfo_End_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void XiInfo_End_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void XiInfo_End(void *self, void *in_edi, uint32_t in_esi, uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_edi, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_edi = (uintptr_t)self;
    *out_esi = 0u;
    do
    {
        (XiInfo_End_shared_step((uintptr_t)in_edi, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
        *out_esi = in_esi + 1u;
    }
    while (((int32_t)in_esi) < 3);
    *out_esi = saved_esi;
    *out_edi = saved_edi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiInfo_End(a0, a1, a2, a3, a4, a5, a6, a7) XiInfo_End((void *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
