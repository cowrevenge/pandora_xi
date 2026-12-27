/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e600 */
#define XI_TYPED
#include "YmCameraManager_YmCameraManager_ctor_1001e600.h"
#include "CYyCamMng2_SetDefaultDistances_1001e590.h"
#include "MathVector_ReturnThis_10027990.h"
#include "YmCameraManager_fn_1001e2f0_1001e2f0.h"

void YmCameraManager_YmCameraManager_ctor(struct o_1001e600_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    param_1->f_0 = (uintptr_t)c_103299f0;
    *out_eax = (MathVector_ReturnThis((*out_ecx), out_eax), (uint32_t)(*out_eax));
    param_1->f_f0 = (uint8_t)0;
    param_1->f_0 = (uintptr_t)c_1032a37c;
    *out_eax = ((XI_AT(-4) CYyCamMng2_SetDefaultDistances((struct o_1001e590_0 *)param_1, (*out_eax), &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u);
    g_10456d70 = 0;
    g_10456d74 = 0;
    *(uint32_t *)&g_10456d78 = 0;
    *(uint32_t *)&g_10456d7c = 0;
    g_10456d80 = 0;
    g_10456d84 = 0;
    g_10456d88 = 0;
    g_10456d8c = 0;
    g_10456d9c = 0;
    *(uint32_t *)&g_10456da0 = 0;
    g_10456da4 = 0;
    g_10456d90 = 0;
    g_10456d94 = 0;
    g_10456d98 = 0;
    *(uint32_t *)&g_10456da8 = 0;
    *out_eax = (YmCameraManager_fn_1001e2f0(0u, 1u, 0u, (uint32_t)(*out_eax)), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_YmCameraManager_ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) YmCameraManager_YmCameraManager_ctor((struct o_1001e600_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
