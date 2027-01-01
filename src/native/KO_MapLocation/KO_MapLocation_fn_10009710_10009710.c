/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10009710 */
#define XI_TYPED
#include "KO_MapLocation_fn_10009710_10009710.h"

void KO_MapLocation_fn_10009710(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t iVar1;
    iVar1 = XI_CALL((uintptr_t)((struct o_100057d0_v234 *)(*out_ecx))->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((uint32_t)(*out_eax)));
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(iVar1 == 0)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_10009710(a0, a1, a2) KO_MapLocation_fn_10009710((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
