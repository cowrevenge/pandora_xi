/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161b80 */
#define XI_TYPED
#include "CTkDrawMessageWindow_ctor_wrapper_10161b80.h"

/* not converted yet: CTkDrawMessageWindow_ctor */
#ifdef XI_JUDGE32
#include "CTkDrawMessageWindow_ctor_10161ed0.h"
#define CTkDrawMessageWindow_ctor(a0, a1, a2, a3, a4, a5) (CTkDrawMessageWindow_ctor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void CTkDrawMessageWindow_ctor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CTkDrawMessageWindow_ctor_wrapper(struct o_10161b80_0 *param_1, struct o_10161850_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    {
        pnx_callee_esi = (uint32_t)(*out_esi);
        (CTkDrawMessageWindow_ctor((uintptr_t)param_1, (uintptr_t)param_2, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    param_1->f_0 = (struct o_10055780_v93 *)c_10335470;
    param_1->f_4d = (uint8_t)0u;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

#undef CTkDrawMessageWindow_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_ctor_wrapper(a0, a1, a2, a3, a4, a5) CTkDrawMessageWindow_ctor_wrapper((struct o_10161b80_0 *)(uintptr_t)(a0), (struct o_10161850_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
