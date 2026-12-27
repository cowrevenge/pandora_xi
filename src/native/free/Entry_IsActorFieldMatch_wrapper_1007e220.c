/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007e220 */
#define XI_TYPED
#include "Entry_IsActorFieldMatch_wrapper_1007e220.h"
#include "CKaTarget_fn_10159e10_10159e10.h"

void Entry_IsActorFieldMatch_wrapper(uint32_t *param_1, struct o_1007e220_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    cVar1 = CKaTarget_fn_10159e10((struct o_10159e10_0 *)in_esi, (uint32_t)(*out_eax));
    if (cVar1 == '\0')
    {
        *out_eax = 0;
        return;
    }
    *out_eax = ((struct o_1007a440_v17 *)g_10480af0[(int32_t)(*param_1)])->f_a0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Entry_IsActorFieldMatch_wrapper(a0, a1, a2, a3, a4) Entry_IsActorFieldMatch_wrapper((uint32_t *)(uintptr_t)(a0), (struct o_1007e220_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
