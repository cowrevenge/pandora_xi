/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028a50 */
#define XI_TYPED
#include "YmMcb_YmMcb_call_helper_10028a50.h"
#include "Allocator_Generic_10311bfb.h"

uintptr_t YmMcb_YmMcb_call_helper(void *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = in_eax;
    uint32_t edx;
    struct o_10028a50_v2 *t1;
    uint32_t t2;
    t1 = ((struct o_10028a50_v2 *)(XI_AT(-8) Allocator_Generic(XI_ROOM(0xcu), &pnx_callee_eax, &pnx_callee_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t2;
        ((struct o_10028a50_v2 *)eax)->f_0 = (uintptr_t)c_1032a5e8;
        ((struct o_10028a50_v2 *)eax)->f_4 = arg1;
        ((struct o_10028a50_v2 *)eax)->f_8 = (uint16_t)1u;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMcb_YmMcb_call_helper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) YmMcb_YmMcb_call_helper((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
