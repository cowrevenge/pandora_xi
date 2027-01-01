/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db7b0 */
#define XI_TYPED
#include "NT_NT_SYS_getWorldNameForKita_100db7b0.h"
#include "Name_LookupByKey_100efce0.h"

void NT_NT_SYS_getWorldNameForKita(struct o_100db100_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_10001e70_v187 *eax;
    uintptr_t t1;
    struct o_10001e70_v187 *t2;
    t1 = param_1->f_98;
    if (t1 != 3u)
    {
        goto L_100db7c9;
    }
    *out_eax = param_2;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (Name_LookupByKey(param_2, &pnx_callee_eax), ((struct o_10001e70_v187 *)pnx_callee_eax));
    }
    eax = t2;
    {
        *out_eax = (uintptr_t)eax;
        return;
    }
L_100db7c9:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_NT_SYS_getWorldNameForKita(a0, a1, a2, a3) NT_NT_SYS_getWorldNameForKita((struct o_100db100_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
