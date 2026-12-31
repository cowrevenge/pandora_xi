/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b1a0 */
#define XI_TYPED
#include "CYyVbMng_dtor_1003b1a0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

/* not converted yet: CYyVbMng_ctor */
#ifdef XI_JUDGE32
#include "CYyVbMng_ctor_1003b1c0.h"
#ifdef XI_STACK
#define CYyVbMng_ctor(sp, a0, a1, a3) (CYyVbMng_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3))
#else
#define CYyVbMng_ctor(sp, a0, a1, a3) (CYyVbMng_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void CYyVbMng_ctor(uintptr_t, uintptr_t, uintptr_t *);
#define CYyVbMng_ctor(sp, ...) (CYyVbMng_ctor)(__VA_ARGS__)
#endif
void CYyVbMng_dtor(struct o_1000d3b0_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (CYyVbMng_ctor(-8, (uintptr_t)param_1, (uint32_t)(*out_edx), out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = Mem_FreeBlockMergeNeighbours((*out_edx), in_esi, &pnx_callee_edx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CYyVbMng_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyVbMng_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CYyVbMng_dtor((struct o_1000d3b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
