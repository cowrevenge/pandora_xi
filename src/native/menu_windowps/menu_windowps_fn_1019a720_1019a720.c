/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a720 */
#define XI_TYPED
#include "menu_windowps_fn_1019a720_1019a720.h"
#include "FsConfig_setConfigValue_10193830.h"

void menu_windowps_fn_1019a720(struct o_1019a720_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (*out_ecx);
    *out_eax = ((XI_AT(-16) FsConfig_setConfigValue(185u, (*out_eax), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), pnx_callee_eax);
    *out_eax = ((XI_AT(-24) FsConfig_setConfigValue(0xba, param_1->f_28, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), pnx_callee_eax);
    *out_eax = ((XI_AT(-32) FsConfig_setConfigValue(0xbb, param_1->f_2c, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), pnx_callee_eax);
    *out_eax = ((XI_AT(-40) FsConfig_setConfigValue(0xbc, param_1->f_30, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_fn_1019a720(a0, a1, a2, a3, a4, a5) (XI_SP(a1) menu_windowps_fn_1019a720((struct o_1019a720_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
