/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db7b0 */
#define XI_TYPED
#include "NT_NT_SYS_getWorldNameForKita_100db7b0.h"

/* not converted yet: Name_LookupByKey */
#ifdef XI_JUDGE32
#include "Name_LookupByKey_100efce0.h"
#define Name_LookupByKey(a0, a1) (Name_LookupByKey)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void Name_LookupByKey(uintptr_t, uintptr_t *);
#endif
void NT_NT_SYS_getWorldNameForKita(struct o_100db7b0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t uVar1;
    if (((int32_t)param_1->f_98) == 3)
    {
        Name_LookupByKey(param_2, &pnx_callee_eax);
        *out_eax = (uintptr_t)((struct o_10003710_v53 *)pnx_callee_eax);
        return;
    }
    *out_eax = 0;
    return;
}

#undef Name_LookupByKey

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_NT_SYS_getWorldNameForKita(a0, a1, a2, a3) NT_NT_SYS_getWorldNameForKita((struct o_100db7b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
