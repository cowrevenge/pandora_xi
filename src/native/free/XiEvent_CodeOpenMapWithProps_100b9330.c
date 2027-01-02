/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b9330 */
#define XI_TYPED
#include "XiEvent_CodeOpenMapWithProps_100b9330.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_open_mapframe_menu_100b2570.h"

void XiEvent_CodeOpenMapWithProps(struct o_100afcf0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    short sVar1;
    short sVar2;
    sVar1 = ((XI_AT(-16) XiEvent_getwork(1u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    sVar2 = ((XI_AT(-16) XiEvent_getwork(3u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    ((XI_AT(-32) XiEvent_open_mapframe_menu(0, 0, 1, (int)sVar1, (int)sVar2, (*out_edx), &pnx_callee_ecx, out_edx)), 0u);
    param_1->f_256 = (uint16_t)(((int16_t)param_1->f_256) + 5);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeOpenMapWithProps(a0, a1, a2, a3, a4) (XI_SP(a2) XiEvent_CodeOpenMapWithProps((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
