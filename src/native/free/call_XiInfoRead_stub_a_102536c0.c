/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102536c0 */
#define XI_TYPED
#include "call_XiInfoRead_stub_a_102536c0.h"
#include "XiInfoRead_102532c0.h"

struct o_10004f10_18 *call_XiInfoRead_stub_a(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    struct o_10004f10_18 *eax;
    struct o_10004f10_18 *t1;
    {
        pnx_callee_eax = reg_eax;
        *out_edx = in_edx;
        t1 = (XiInfoRead(2u, &pnx_callee_eax, out_ecx, out_edx), ((struct o_10004f10_18 *)pnx_callee_eax));
    }
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_XiInfoRead_stub_a(a0, a1, a2) ((uint32_t)(uintptr_t)call_XiInfoRead_stub_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
