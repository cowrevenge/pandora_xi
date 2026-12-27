/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101532f0 */
#define XI_TYPED
#include "sjis_pair_is_legal_101532f0.h"
#include "IsMbcLegal_101532b0.h"

uint32_t sjis_pair_is_legal(uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define a_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t a_4;
    a_4 = arg_0x4;
#endif
    struct o_100eb1b0_v3 *p = ((struct o_100eb1b0_v3 *)arg_0x4);
    uintptr_t ecx = 0u;
    ecx = (((uint32_t)ecx) & 0xFFFF00FFu) | (((uint32_t)((uint8_t)p->f_0)) << 8);
    ecx = (((uint32_t)ecx) & 0xFFFFFF00u) | ((uint32_t)((uint8_t)p->f_1));
    arg_0x4 = ecx;
    a_4 = ecx;
    *out_eax = (IsMbcLegal(ecx, out_eax), 0u);
    *out_edx = (uint32_t)(*out_edx);
    return (uint32_t)(*out_eax);
    return 0u;
}

#undef a_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define sjis_pair_is_legal(a0, a1, a2, a3) (XI_SP(a0) sjis_pair_is_legal((uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
