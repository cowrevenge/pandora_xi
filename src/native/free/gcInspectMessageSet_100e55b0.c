/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e55b0 */
#define XI_TYPED
#include "gcInspectMessageSet_100e55b0.h"
#include "enQueSet_100ddd20.h"
#include "fn_10312090_10312090.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uintptr_t gcInspectMessageSet(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = (uint32_t)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0xdeu, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
        esi = t1;
        goto L_100e55cc;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_100e55cc:;
    *out_ecx = (uint32_t)esi + 4u;
    *out_edx = edx;
    t3 = (uint32_t)fn_10312090((struct o_10001520_v178 *)(esi + 4), arg1, 0x7bu, arg1, (*out_edx), out_edx);
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    t6 = enQueSet((struct o_100ddd20_0 *)esi, 0x80u, 0u, &pnx_callee_edx);
    return ((uint32_t)t6 & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcInspectMessageSet(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)gcInspectMessageSet((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
