/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003fb70 */
#define XI_TYPED
#include "YmAnmElem_fn_1003fb70_1003fb70.h"
#include "CMoElem_Constructor_10044890.h"

void YmAnmElem_fn_1003fb70(struct o_1003fb70_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uint32_t ecx;
    {
        pnx_callee_eax = in_eax;
        ((XI_AT(-8) CMoElem_Constructor((struct o_10044890_0 *)param_1, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    param_1->f_0 = (struct o_10035940_v52 *)c_1032ac90;
    param_1->f_176_2 = (uint16_t)0x1c0u;
    eax = (uintptr_t)(&param_1->p_1a8);
    ecx = 5u;
L_1003fb94:;
    ((uint32_t *)eax)[-5] = 0u;
    *((uint32_t *)eax) = 0u;
    if (ecx != 1u)
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        ecx = ecx - 1u;
        goto L_1003fb94;
    }
    param_1->f_1bc = 0;
    *out_esi = in_esi;
    *out_edx = 0u;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAnmElem_fn_1003fb70(a0, a1, a2, a3, a4, a5) (XI_SP(a1) YmAnmElem_fn_1003fb70((struct o_1003fb70_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
