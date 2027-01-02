/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252a20 */
#define XI_TYPED
#include "StModelItem_Activate_10252a20.h"
#include "Mdl_UpdateSlotFlags_102703e0.h"
#include "mdlRegister_1026ec10.h"

void StModelItem_Activate(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    struct o_1024d6d0_v37 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    if (param_1 == 0)
    {
        eax = in_eax;
        goto L_10252a5a;
    }
    t1 = ((struct o_10252a20_0 *)param_1)->f_0_1;
    if ((t1 & 4u) == 0u)
    {
        eax = in_eax;
        goto L_10252a5a;
    }
    t2 = ((struct o_10252a20_0 *)param_1)->f_20;
    *out_eax = (uintptr_t)t2;
    *out_edx = in_edx;
    t3 = (XI_AT(-16) mdlRegister(((void *)(*out_ecx)), (struct o_1026ec10_1 *)t2, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    ((struct o_10252a20_0 *)param_1)->f_8 = eax;
    if (((int32_t)eax) < 0)
    {
        goto L_10252a5a;
    }
    t5 = (param_2 & 0xffff00ffu) | (((uint32_t)((uint8_t)((param_2 >> 8u) | 1u))) << 8u);
    Mdl_UpdateSlotFlags(eax, t5, 1u);
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
L_10252a5a:;
    reg_esi = in_esi;
    {
        *out_eax = 0xffffffffu;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StModelItem_Activate(a0, a1, a2, a3, a4, a5) (XI_SP(a2) StModelItem_Activate((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
