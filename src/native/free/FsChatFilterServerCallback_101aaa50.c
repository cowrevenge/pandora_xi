/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aaa50 */
#define XI_TYPED
#include "FsChatFilterServerCallback_101aaa50.h"
#include "FsConfig_setConfigValue_10193830.h"

void FsChatFilterServerCallback(uint32_t param_1, uint32_t param_2, struct o_101aaa50_2 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = ((XI_AT(-16) FsConfig_setConfigValue(50u, (*out_eax), out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    *out_eax = ((XI_AT(-24) FsConfig_setConfigValue(0x33, param_3->f_c, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    *out_eax = ((XI_AT(-32) FsConfig_setConfigValue(0x35, (uint32_t)((uint32_t)((param_3->f_5 & 0x18) >> 3)), out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsChatFilterServerCallback(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) FsChatFilterServerCallback((a0), (a1), (struct o_101aaa50_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
