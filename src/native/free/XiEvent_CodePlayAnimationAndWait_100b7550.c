/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b7550 */
#define XI_TYPED
#include "XiEvent_CodePlayAnimationAndWait_100b7550.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodePlayAnimationAndWait(struct o_100b7520_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uint32_t t2;
    if (g_10480af0.a_0[param_1->f_2_2] == 0)
    {
        goto L_100b759f;
    }
    eax = g_10480af0.a_0[param_1->f_2_2];
    if (((struct o_10077950_v12 *)eax)->f_1bc != 0u)
    {
        goto L_100b75a9;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)param_1;
        t1 = ((XI_AT(-12) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t1;
    ((struct o_10077950_v12 *)g_10480af0.a_0[param_1->f_2_2])->f_1c0 = (uint16_t)((uint16_t)eax);
    ((struct o_10077950_v12 *)g_10480af0.a_0[param_1->f_2_2])->f_1bc = (uint8_t)9u;
L_100b759f:;
    t2 = param_1->f_256;
    param_1->f_256 = (uint16_t)((uint16_t)(t2 + 3u));
    *out_esi = in_esi;
    return;
L_100b75a9:;
    param_1->f_25a = (uint8_t)1u;
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodePlayAnimationAndWait(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) XiEvent_CodePlayAnimationAndWait((struct o_100b7520_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
