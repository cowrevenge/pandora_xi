/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10158550 */
#define XI_TYPED
#include "CTkInputCtrl_CheckValidTarget_10158550.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "CKaTarget_fn_10159e10_10159e10.h"

void CTkInputCtrl_CheckValidTarget(struct o_10049560_v1 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t reg_edi = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (param_1 == 0)
    {
        goto L_10158563;
    }
    t1 = CKaTarget_GetTargetCharID((uintptr_t)param_1, out_edx);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (eax != 0)
    {
        edi = eax;
        goto L_10158568;
    }
L_10158563:;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 0u;
        return;
    }
L_10158568:;
    t4 = param_1->f_21;
    if (((uint8_t)t4) != 1u)
    {
        goto L_10158573;
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = edi;
        return;
    }
L_10158573:;
    *out_eax = eax;
    t5 = CKaTarget_fn_10159e10((struct o_10005a40_v7900 *)edi, (*out_eax));
    eax = t5;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (-(((uint8_t)((uint32_t)eax)) != 0u)) & (uint32_t)edi;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_CheckValidTarget(a0, a1, a2, a3, a4) CTkInputCtrl_CheckValidTarget((struct o_10049560_v1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
