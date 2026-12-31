/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10203520 */
#define XI_TYPED
#include "YkPartyListBase_CheckPartyActor_10203520.h"

/* not converted yet: YkPartyListBase_fn_10203540 */
#ifdef XI_JUDGE32
#include "YkPartyListBase_fn_10203540_10203540.h"
#define YkPartyListBase_fn_10203540(a0, a1) (YkPartyListBase_fn_10203540)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void YkPartyListBase_fn_10203540(uintptr_t, uintptr_t *);
#endif
void YkPartyListBase_CheckPartyActor(struct o_1009e400_v455 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_1;
    uintptr_t iVar1;
    if (param_1 != 0)
    {
        iVar1 = (YkPartyListBase_fn_10203540(param_1->f_78, out_eax), (*out_eax));
        if ((-1) < (uint32_t)iVar1)
        {
            g_106643dc = iVar1;
        }
    }
    return;
}

#undef YkPartyListBase_fn_10203540

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBase_CheckPartyActor(a0, a1, a2, a3) YkPartyListBase_CheckPartyActor((struct o_1009e400_v455 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
