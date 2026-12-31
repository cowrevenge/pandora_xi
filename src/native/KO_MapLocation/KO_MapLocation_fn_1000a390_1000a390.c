/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000a390 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000a390_1000a390.h"

/* not converted yet: KO_MapLocation_fn_100096b0 */
#ifdef XI_JUDGE32
#include "KO_MapLocation_fn_100096b0_100096b0.h"
#ifdef XI_STACK
#define KO_MapLocation_fn_100096b0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) ((uintptr_t)(uint32_t)(KO_MapLocation_fn_100096b0)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define KO_MapLocation_fn_100096b0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) ((uintptr_t)(uint32_t)(KO_MapLocation_fn_100096b0)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t KO_MapLocation_fn_100096b0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KO_MapLocation_fn_100096b0(sp, ...) (KO_MapLocation_fn_100096b0)(__VA_ARGS__)
#endif
void KO_MapLocation_fn_1000a390(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = param_4;
    *out_edx = param_3;
    ((uint32_t)KO_MapLocation_fn_100096b0(-28, (*out_ecx), param_2, param_3, param_4, 0, 0, param_1, (uint32_t)(*out_edx), out_eax, out_edx));
    return;
}

#undef KO_MapLocation_fn_100096b0

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000a390(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) KO_MapLocation_fn_1000a390((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
