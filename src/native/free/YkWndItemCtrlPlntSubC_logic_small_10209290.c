/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10209290 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_logic_small_10209290.h"
#include "send_do_send_0x102_extended_job_a_100fd100.h"

uint32_t YkWndItemCtrlPlntSubC_logic_small(uint32_t arg0, uint32_t arg1, uint32_t eax, uint32_t edx, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define a_8 (*(struct o_10001e70_v183 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10001e70_v183 a_8;
    *(uint32_t *)((unsigned char *)&a_8 + 0) = arg_0x8;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    (void)arg1;
    struct o_10001e70_v183 *addr = &a_8;
    uint8_t b = arg_0x8;
    eax = (eax & 0xFFFFFF00u) | ((uint32_t)b);
    *out_eax = eax;
    if (b == 0u)
    {
        return eax;
    }
    arg_0x8 = 0x1200u;
    uint32_t result = (XI_AT(-12) send_do_send_0x102_extended_job_a(arg0, 0x1200u, 0u, eax, 0u, 0u, out_eax, &pnx_callee_ecx));
    return result;
    return eax;
}

#undef a_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubC_logic_small(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YkWndItemCtrlPlntSubC_logic_small((a0), (a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
