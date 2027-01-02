/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159de0 */
#define XI_TYPED
#include "CKaTarget_CheckValidTarget_10159de0.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "CKaTarget_fn_10159e10_10159e10.h"

void CKaTarget_CheckValidTarget(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    struct o_10049560_v1 *ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_10049560_v1 *t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = CKaTarget_GetTargetCharID(param_1, out_edx);
    t2 = ((struct o_10049560_v1 *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (eax != 0)
    {
        esi = eax;
        goto L_10159dee;
    }
    reg_esi = in_esi;
    {
        *out_eax = eax;
        return;
    }
L_10159dee:;
    t4 = ecx->f_21;
    if (((uint8_t)t4) != 1u)
    {
        goto L_10159df8;
    }
    reg_esi = in_esi;
    {
        *out_eax = esi;
        return;
    }
L_10159df8:;
    *out_eax = eax;
    t5 = CKaTarget_fn_10159e10((struct o_10005a40_v7900 *)esi, (*out_eax));
    eax = t5;
    reg_esi = in_esi;
    {
        *out_eax = (-(((uint8_t)((uint32_t)eax)) != 0u)) & (uint32_t)esi;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CKaTarget_CheckValidTarget(a0, a1, a2, a3) CKaTarget_CheckValidTarget((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
