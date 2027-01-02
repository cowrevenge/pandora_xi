/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d93e0 */
#define XI_TYPED
#include "call_WSAStartup_100d93e0.h"

uint32_t call_WSAStartup(uint32_t pnx_entry, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_198 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-408)))
#define l_194 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-404)))
#define l_190 (*(struct o_n22084 *)(uintptr_t)(xi_my + (-400)))
#else
    struct o_100013c0_t3 l_198;
    struct o_10005a40_v6732 l_194;
    struct o_n22084 l_190;
#endif
    uintptr_t eax;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            goto E_100d93f6;
        default:
            break;
    }
    l_194.f_0 = (uintptr_t)(&l_190);
    l_198.f_0 = 0x101u;
    *out_eax = (uintptr_t)(&l_190);
    t1 = XI_CALL_AT(-400, (uintptr_t)g_10329478, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)0x101u, (uintptr_t)(&l_190));
    eax = t1;
E_100d93f6:;
    return eax != 0;
}

#undef l_190
#undef l_194
#undef l_198

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_WSAStartup(a0, a1, a2) (XI_SP(a1) call_WSAStartup(((a0) == 0x100d93f6u ? 1u : 0u), (uintptr_t *)(uintptr_t)(a2)))
