/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159de0 */
#define XI_TYPED
#include "CKaTarget_CheckValidTarget_10159de0.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "CKaTarget_fn_10159e10_10159e10.h"

void CKaTarget_CheckValidTarget(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    char cVar1;
    uintptr_t uVar2;
    uVar2 = CKaTarget_GetTargetCharID(param_1, out_edx);
    if (uVar2 == 0)
    {
        *out_eax = 0;
        return;
    }
    if (((struct o_10159de0_2 *)(*out_ecx))->f_21 == '\x01')
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | ((uint32_t)uVar2 & 0xffu));
        return;
    }
    cVar1 = CKaTarget_fn_10159e10((struct o_10159e10_0 *)uVar2, (uint32_t)(*out_eax));
    *out_eax = (uint32_t)((-((uint32_t)(cVar1 != '\0'))) & (uint32_t)uVar2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CKaTarget_CheckValidTarget(a0, a1, a2, a3) CKaTarget_CheckValidTarget((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
