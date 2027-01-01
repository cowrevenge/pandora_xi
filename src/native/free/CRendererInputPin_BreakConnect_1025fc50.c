/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025fc50 */
#define XI_TYPED
#include "CRendererInputPin_BreakConnect_1025fc50.h"
#include "CBaseInputPin_BreakConnect_10263550.h"

uintptr_t CRendererInputPin_BreakConnect(uint32_t esi, struct o_10130a80_v330 *in_eax, uint32_t arg_0x0, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t iVar1;
    iVar1 = XI_CALL_AT(0, (uintptr_t)in_eax->f_8c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    if ((uint32_t)iVar1 < 0)
    {
        return 0;
    }
    {
        uint32_t v = arg_0x0;
        *out_esi = v;
    }
    return (XI_AT(0) CBaseInputPin_BreakConnect(((struct o_1025fc50_4 *)(*out_ecx)), &pnx_callee_eax, &pnx_callee_ecx));
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererInputPin_BreakConnect(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a2) CRendererInputPin_BreakConnect((a0), (struct o_10130a80_v330 *)(uintptr_t)(a1), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
