/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a8c60 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_deleting_dtor_100a8c60.h"
#include "XiControlActor_dtor_100a8ca0.h"

void XiControlActor_XiControlActor_deleting_dtor(struct o_100a4cf0_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (XiControlActor_dtor((struct o_100a8ca0_0 *)param_1), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_10028710, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) XiControlActor_XiControlActor_deleting_dtor((struct o_100a4cf0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
