/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123f00 */
#define XI_TYPED
#include "static_init_input_noop_indirect_stub_10123f00.h"
#include "call_atexit_stub_i_10123f20.h"
#include "input_noop_indirect_10123f10.h"

void static_init_input_noop_indirect_stub(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = input_noop_indirect((uint32_t)(*out_eax));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    {
        *out_edx = edx;
        {
            (XI_AT(0) call_atexit_stub_i(ecx, eax, out_edx));
            *out_eax = 0u;
            return;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define static_init_input_noop_indirect_stub(a0, a1, a2, a3) (XI_SP(a0) static_init_input_noop_indirect_stub((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
