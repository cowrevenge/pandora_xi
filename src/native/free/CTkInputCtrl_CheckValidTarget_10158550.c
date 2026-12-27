/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10158550 */
#define XI_TYPED
#include "CTkInputCtrl_CheckValidTarget_10158550.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"

/* not converted yet: CKaTarget_fn_10159e10 */
#ifdef XI_JUDGE32
#include "CKaTarget_fn_10159e10_10159e10.h"
#define CKaTarget_fn_10159e10(a0, a1) ((uintptr_t)(uint32_t)(CKaTarget_fn_10159e10)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t CKaTarget_fn_10159e10(uintptr_t, uintptr_t);
#endif
void CTkInputCtrl_CheckValidTarget(struct o_10049560_v1 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    char cVar1;
    uintptr_t uVar2;
    if (param_1 != 0)
    {
        uVar2 = CKaTarget_GetTargetCharID((uintptr_t)param_1, out_edx);
        if (uVar2 != 0)
        {
            if (((int8_t)param_1->f_21) == '\x01')
            {
                *out_eax = uVar2;
                return;
            }
            cVar1 = CKaTarget_fn_10159e10(uVar2, (uint32_t)(*out_eax));
            *out_eax = (uint32_t)((-((uint32_t)(cVar1 != '\0'))) & (uint32_t)uVar2);
            return;
        }
    }
    *out_eax = 0;
    return;
}

#undef CKaTarget_fn_10159e10

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_CheckValidTarget(a0, a1, a2, a3, a4) CTkInputCtrl_CheckValidTarget((struct o_10049560_v1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
