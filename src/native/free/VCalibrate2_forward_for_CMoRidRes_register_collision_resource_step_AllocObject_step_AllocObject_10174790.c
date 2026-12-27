/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10174790 */
#define XI_TYPED
#include "VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_step_AllocObject_10174790.h"
#include "Mem_AllocObject_10028640.h"

void VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_step_AllocObject(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    struct o_10174790_v4 *puVar1;
    puVar1 = ((struct o_10174790_v4 *)(XI_AT(-12) Mem_AllocObject((*out_ecx), 20u, 4u, (*out_edx), &pnx_callee_ecx, out_edx)));
    puVar1->f_0 = 0;
    puVar1->f_4 = 0;
    puVar1->f_8 = 0;
    puVar1->f_c = 0;
    puVar1->f_10 = 0;
    if (g_10621a10 == 0)
    {
        g_10621a08 = (uintptr_t)puVar1;
        g_10621a0c = (uintptr_t *)puVar1;
        g_10621a10 = 1;
        return;
    }
    *g_10621a0c = (uintptr_t)puVar1;
    g_10621a0c = (uintptr_t *)puVar1;
    g_10621a10 = (uint32_t)(g_10621a10 + 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_step_AllocObject(a0, a1, a2, a3) (XI_SP(a1) VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_step_AllocObject((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
