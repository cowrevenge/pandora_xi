/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101164d0 */
#define XI_TYPED
#include "ntTcpDLLSetPasswd_101164d0.h"

void ntTcpDLLSetPasswd(struct o_101164d0_0 *param_1, struct o_1000f790_1 *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_1;
    *out_edx = (uintptr_t)param_2;
    struct o_101164d0_v3 *iVar1;
    iVar1 = param_1->f_4f1ac;
    iVar1->f_10 = param_2->f_0;
    iVar1->f_14 = param_2->f_4;
    iVar1->f_18 = param_2->f_8;
    iVar1->f_1c = param_2->f_c;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLSetPasswd(a0, a1, a2, a3) ntTcpDLLSetPasswd((struct o_101164d0_0 *)(uintptr_t)(a0), (struct o_1000f790_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
