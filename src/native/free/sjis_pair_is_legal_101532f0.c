/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101532f0 */
#define XI_TYPED
#include "sjis_pair_is_legal_101532f0.h"
#include "IsMbcLegal_101532b0.h"

uint32_t sjis_pair_is_legal(uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define arg_at_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    uintptr_t arg_at_4;
    arg_at_4 = arg_0x4;
#endif
    struct o_1000de20_2 *p = ((struct o_1000de20_2 *)arg_0x4);
    uintptr_t ecx = 0u;
    ecx = (((uint32_t)ecx) & 0xFFFF00FFu) | (((uint32_t)((uint8_t)p->f_0)) << 8);
    ecx = (((uint32_t)ecx) & 0xFFFFFF00u) | ((uint32_t)((uint8_t)p->f_1));
    arg_0x4 = ecx;
    arg_at_4 = ecx;
    *out_eax = (IsMbcLegal(ecx, out_eax), 0u);
    *out_edx = (*out_edx);
    return (uint32_t)(*out_eax);
    return 0u;
}

#undef arg_at_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define sjis_pair_is_legal(a0, a1, a2, a3) (XI_SP(a0) sjis_pair_is_legal((uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
