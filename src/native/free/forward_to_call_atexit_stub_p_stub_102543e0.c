/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102543e0 */
#define XI_TYPED
#include "forward_to_call_atexit_stub_p_stub_102543e0.h"
#include "call_atexit_stub_p_10254420.h"
#include "png_invalid_dmsg_102543f0.h"

void forward_to_call_atexit_stub_p_stub(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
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
    *out_edx = in_edx;
    t1 = (XI_AT(-4) png_invalid_dmsg(self, 0u, 0u, in_eax, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, 0u, out_ecx, out_edx));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    {
        *out_edx = edx;
        {
            (XI_AT(0) call_atexit_stub_p(ecx, eax, out_edx));
            *out_eax = 0u;
            return;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_call_atexit_stub_p_stub(a0, a1, a2, a3) (XI_SP(a0) forward_to_call_atexit_stub_p_stub((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
