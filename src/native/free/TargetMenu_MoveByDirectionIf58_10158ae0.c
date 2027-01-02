/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10158ae0 */
#define XI_TYPED
#include "TargetMenu_MoveByDirectionIf58_10158ae0.h"
#include "BINDATAtoMenber_10159970.h"

uintptr_t TargetMenu_MoveByDirectionIf58(struct o_10158ae0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    if (param_1->f_59 != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | param_1->f_59;
        goto L_10158af1;
    }
    if (param_1->f_c4 == 0)
    {
        goto L_10158afd;
    }
    eax = param_1->f_c4;
L_10158af1:;
    if (param_1->f_58 == 0u)
    {
        goto L_10158afd;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | param_1->f_58;
    reg_eax = (XI_AT(0) BINDATAtoMenber((struct o_10159970_0 *)param_1, arg_0x4, out_edx));
    return reg_eax;
L_10158afd:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_MoveByDirectionIf58(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) TargetMenu_MoveByDirectionIf58((struct o_10158ae0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))))
