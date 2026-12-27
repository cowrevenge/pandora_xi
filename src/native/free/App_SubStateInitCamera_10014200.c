/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014200 */
#define XI_TYPED
#include "App_SubStateInitCamera_10014200.h"
#include "App_AdvanceSeqStep_10010d00.h"

/* not converted yet: App_InitCamera */
#ifdef XI_JUDGE32
#include "App_InitCamera_10014220.h"
#define App_InitCamera(a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(App_InitCamera)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t App_InitCamera(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void App_SubStateInitCamera(struct o_10014200_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uintptr_t)((struct o_100141c0_0 *)(*out_ecx));
    char cVar1;
    cVar1 = ((uint32_t)App_InitCamera((uintptr_t)param_1, (uint32_t)(*out_eax), (uint32_t)(*out_edx), out_eax, &pnx_callee_ecx, out_edx));
    if (cVar1 == '\0')
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (0 & 0xffffu));
        return;
    }
    *out_eax = (App_AdvanceSeqStep((struct o_10010ce0_0 *)((struct o_100141c0_0 *)(*out_ecx))), 0u);
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_SubStateInitCamera(a0, a1, a2, a3, a4, a5) App_SubStateInitCamera((struct o_10014200_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
