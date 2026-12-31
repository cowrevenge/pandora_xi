/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a25d0 */
#define XI_TYPED
#include "FsMacroContainer_setMacro_101a25d0.h"
#include "FsMacro_setLine_101a18a0.h"

/* not converted yet: FsMacro_setName */
#ifdef XI_JUDGE32
#include "FsMacro_setName_101a1940.h"
#define FsMacro_setName(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(FsMacro_setName)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t FsMacro_setName(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void FsMacroContainer_setMacro(struct o_101a25d0_0 *param_1, uintptr_t param_2, uintptr_t param_3, struct o_10002f00_r *in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t iVar1;
    uintptr_t iVar2;
    iVar1 = FsMacro_setName((uintptr_t)param_1, (uintptr_t)in_eax, 0u, &pnx_callee_edx);
    if ((-1) < (uint32_t)iVar1)
    {
        iVar1 = 0;
        do
        {
            if (((struct o_101a25d0_v5 *)param_3) == 0)
            {
                return;
            }
            if (((struct o_101a25d0_v5 *)param_3)->f_0 == '\0')
            {
                return;
            }
            iVar2 = FsMacro_setLine((struct o_101a18a0_0 *)param_1, iVar1, (uintptr_t)((struct o_101a25d0_v5 *)param_3), 0u, param_2, (uint32_t)(*out_edx), &pnx_callee_edx);
            if ((uint32_t)iVar2 < 0)
            {
                return;
            }
            iVar1 = (uint32_t)iVar1 + 1;
            param_3 = (uintptr_t)((((struct o_101a25d0_v5 *)param_3) + (1)));
        }
        while ((uint32_t)iVar1 < 6);
    }
    return;
}

#undef FsMacro_setName

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_setMacro(a0, a1, a2, a3, a4) FsMacroContainer_setMacro((struct o_101a25d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10002f00_r *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
