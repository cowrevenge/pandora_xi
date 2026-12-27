/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003aa70 */
#define XI_TYPED
#include "CYyTexMng_dtor_1003aa70.h"
#include "CYyTexMng_ctor_alt_1003aa90.h"

void CYyTexMng_dtor(struct o_1003aa70_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = ((XI_AT(-4) CYyTexMng_ctor_alt((struct o_1003aa90_0 *)param_1)), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_1002c8b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyTexMng_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CYyTexMng_dtor((struct o_1003aa70_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
