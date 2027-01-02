/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014d7d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPost_PhaseDisposeClear_1014d7d0.h"
#include "SendReqPost_clear_100f7ed0.h"

void CTkPost_PhaseDisposeClear(struct o_1014d590_0 *param_1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t eax;
    uintptr_t edi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    t1 = ((uint32_t)((int16_t)((struct o_1022eee0_v462 *)param_1->a_0[0].f_8_4)->f_4c_2)) - 1u;
    t2 = param_1->a_0[0].f_8_4;
    {
        pnx_callee_eax = t2;
        t3 = (SendReqPost_clear(1u, t1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    eax = t3;
    edi = t1;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1014d806;
    }
    ((struct o_1022eee0_v462 *)param_1->a_0[0].f_8_4)->f_5d = (uint8_t)1u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30)) = edi;
    param_1->a_0[0].f_1c_4 = 0x12cu;
    param_1->a_0[0].f_14_4 = 0x11u;
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
L_1014d806:;
    param_1->a_0[0].f_14_4 = 0x13u;
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_PhaseDisposeClear(a0, a1, a2, a3, a4, a5, a6) CTkPost_PhaseDisposeClear((struct o_1014d590_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
