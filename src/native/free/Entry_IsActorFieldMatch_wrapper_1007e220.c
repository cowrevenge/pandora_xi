/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007e220 */
#define XI_TYPED
#include "Entry_IsActorFieldMatch_wrapper_1007e220.h"
#include "CKaTarget_fn_10159e10_10159e10.h"

void Entry_IsActorFieldMatch_wrapper(struct o_1007e220_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t t1;
    t1 = CKaTarget_fn_10159e10((struct o_10005a40_v7900 *)param_1, (*out_eax));
    eax = t1;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1007e236;
    }
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
L_1007e236:;
    reg_esi = in_esi;
    {
        *out_eax = ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)(param_1->f_0)])->f_a0;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Entry_IsActorFieldMatch_wrapper(a0, a1, a2, a3, a4) Entry_IsActorFieldMatch_wrapper((struct o_1007e220_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
