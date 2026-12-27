/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000a800 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000a800_1000a800.h"

/* not converted yet: KO_MapLocation_fn_10009e20 */
#ifdef XI_JUDGE32
#include "KO_MapLocation_fn_10009e20_10009e20.h"
#ifdef XI_STACK
#define KO_MapLocation_fn_10009e20(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(KO_MapLocation_fn_10009e20)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define KO_MapLocation_fn_10009e20(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(KO_MapLocation_fn_10009e20)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t KO_MapLocation_fn_10009e20(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KO_MapLocation_fn_10009e20(sp, ...) (KO_MapLocation_fn_10009e20)(__VA_ARGS__)
#endif
void KO_MapLocation_fn_1000a800(uintptr_t param_1, uintptr_t param_2, struct o_100035b0_v27 **param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = (uintptr_t)param_3;
    *out_edx = param_2;
    *out_eax = KO_MapLocation_fn_10009e20(-16, (uintptr_t)((struct o_1000a800_5 *)(*out_ecx)), param_1, param_2, (uintptr_t)param_3, out_eax, out_edx);
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

#undef KO_MapLocation_fn_10009e20

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000a800(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) KO_MapLocation_fn_1000a800((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100035b0_v27 **)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
