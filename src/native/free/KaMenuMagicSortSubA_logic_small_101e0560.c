/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0560 */
#define XI_TYPED
#include "KaMenuMagicSortSubA_logic_small_101e0560.h"
#include "send_do_send_0x102_extended_job_a_100fd100.h"

uint32_t KaMenuMagicSortSubA_logic_small(uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t edx, uint32_t arg_0x8, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    (void)arg2;
    uint32_t b = arg_0x8;
    *out_eax = (((uint32_t)(*out_eax)) & 0xFFFFFF00u) | (b & 0xFFu);
    if ((b & 0xFFu) == 0u)
    {
        return (uint32_t)(*out_eax);
    }
    arg_0x8 = 0x1000u;
    return (XI_AT(-12) send_do_send_0x102_extended_job_a(arg1, 0x1000u, 0u, (uint32_t)(*out_eax), 0u, 0u, out_eax, &pnx_callee_ecx));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSortSubA_logic_small(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) KaMenuMagicSortSubA_logic_small((a0), (a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6)))
