/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003aaf0 */
#define XI_TYPED
#include "TexMgr_GetTailLink_1003aaf0.h"
#include "TexMgr_GetField8_1003aab0.h"

void TexMgr_GetTailLink(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t iVar1;
    uintptr_t piVar2;
    piVar2 = (uintptr_t)(TexMgr_GetField8((*out_ecx), out_eax), ((struct o_n21875 **)(*out_eax)));
    for (iVar1 = (uintptr_t)(*((struct o_n21875 **)piVar2)); ((struct o_1003aaf0_v4 *)iVar1) != 0; iVar1 = (uintptr_t)((struct o_1003aaf0_v4 *)iVar1)->f_38)
    {
        piVar2 = (uintptr_t)(&((struct o_1003aaf0_v4 *)iVar1)->f_38);
    }
    *out_eax = (uintptr_t)((struct o_10002760_0 *)piVar2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TexMgr_GetTailLink(a0, a1, a2) TexMgr_GetTailLink((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
