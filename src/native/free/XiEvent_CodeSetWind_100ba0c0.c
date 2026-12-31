/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ba0c0 */
#define XI_TYPED
#include "XiEvent_CodeSetWind_100ba0c0.h"
#include "XiEvent_XiEvent_save_wind_default_100ba040.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeSetWind(struct o_100afcf0_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (*out_ecx);
    uintptr_t uVar1;
    *out_eax = (XiEvent_XiEvent_save_wind_default(), 0u);
    uVar1 = ((XI_AT(-12) XiEvent_getwork(1u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    ((struct o_10046380_v14 *)g_1065cb04)->f_138 = uVar1;
    uVar1 = ((XI_AT(-12) XiEvent_getwork(3u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    ((struct o_10046380_v14 *)g_1065cb04)->f_13c = uVar1;
    param_1->f_256 = (uint16_t)(((int16_t)param_1->f_256) + 5);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetWind(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) XiEvent_CodeSetWind((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
