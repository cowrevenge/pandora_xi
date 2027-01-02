/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205ad0 */
#define XI_TYPED
#include "YkWndPartySolo1_fn_10205ad0_10205ad0.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language_100e4910.h"
#include "config_get_value_10193850.h"

void YkWndPartySolo1_fn_10205ad0(struct o_10205ad0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    uintptr_t iVar1;
    uintptr_t iVar2;
    iVar1 = (int32_t)param_1->f_2c_4;
    iVar2 = (config_get_value(152u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    if (iVar2 != iVar1)
    {
        *out_eax = ((XI_AT(-20) FsConfig_setConfigValue(0x98, iVar1, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
        *out_eax = (YkWndPartyLeader1SubE_wraps_send_0x0DB_config_language((uint32_t)param_1->f_2c_2, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartySolo1_fn_10205ad0(a0, a1, a2, a3, a4, a5) (XI_SP(a1) YkWndPartySolo1_fn_10205ad0((struct o_10205ad0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
