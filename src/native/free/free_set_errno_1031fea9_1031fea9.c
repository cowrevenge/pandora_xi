/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031fea9 */
#define XI_TYPED
#include "free_set_errno_1031fea9_1031fea9.h"
#include "free_errno_10319c89_10319c89.h"

void free_set_errno_1031fea9(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    struct o_100013c0_t3 *puVar1;
    if (param_1 == 1)
    {
        puVar1 = ((XI_AT(-4) free_errno_10319c89(out_eax, &pnx_callee_ecx, out_edx)), ((struct o_100013c0_t3 *)(*out_eax)));
        puVar1->f_0 = 0x21;
    }
    else
    {
        if ((1 < (uint32_t)param_1) && ((uint32_t)param_1 < 4))
        {
            puVar1 = ((XI_AT(-4) free_errno_10319c89(out_eax, &pnx_callee_ecx, out_edx)), ((struct o_100013c0_t3 *)(*out_eax)));
            puVar1->f_0 = 0x22;
            return;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_set_errno_1031fea9(a0, a1, a2, a3, a4) (XI_SP(a1) free_set_errno_1031fea9((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
