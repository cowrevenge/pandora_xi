/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e470 */
#define XI_TYPED
#include "CYyCamMng2_CreateGlobal_1001e470.h"
#include "CYyCamMng2_SetDefaultDistances_1001e590.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YmCameraManager_YmCameraManager_ctor_1001e600.h"
#include "camera_manager_set_camera_10015100.h"

void CYyCamMng2_CreateGlobal(uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    struct o_1001e470_t3 *eax;
    uintptr_t edx = in_edx;
    struct o_1001e470_t3 *t1;
    uint32_t t2;
    struct o_1001e470_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = ((struct o_1001e470_t3 *)(XI_AT(-8) Mem_AllocDefault(0x118u, edx, out_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        eax = 0;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_eax = (uintptr_t)eax;
        *out_edx = (uint32_t)edx;
        t3 = ((XI_AT(-4) YmCameraManager_YmCameraManager_ctor((struct o_1001e600_0 *)eax, out_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_1001e470_t3 *)(*out_eax)));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    g_10456d6c = (uintptr_t)eax;
    *out_edx = edx;
    ((XI_AT(-4) CYyCamMng2_SetDefaultDistances((struct o_1001e590_0 *)eax, (uintptr_t)eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    t7 = g_10456d6c;
    ((XI_AT(-8) camera_manager_set_camera(t7, out_eax, out_ecx, out_edx)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyCamMng2_CreateGlobal(a0, a1, a2, a3, a4) (XI_SP(a1) CYyCamMng2_CreateGlobal((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
