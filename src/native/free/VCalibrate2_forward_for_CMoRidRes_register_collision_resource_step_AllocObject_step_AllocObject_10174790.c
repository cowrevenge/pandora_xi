/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10174790 */
#define XI_TYPED
#include "VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_step_AllocObject_10174790.h"
#include "Mem_AllocObject_10028640.h"

struct o_10174790_r *VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_step_AllocObject(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    struct o_10174790_v8 *eax;
    uintptr_t ecx;
    struct o_10174790_v8 *t1;
    uintptr_t t2;
    t1 = ((struct o_10174790_v8 *)(XI_AT(-12) Mem_AllocObject(self, 0x14u, 4u, in_edx, out_ecx, out_edx)));
    eax = t1;
    eax->f_0 = 0;
    eax->f_4 = 0u;
    eax->f_8 = 0u;
    eax->f_c = 0;
    eax->f_10 = 0;
    if (g_10621a10 != 0)
    {
        goto L_101747ca;
    }
    ecx = g_10621a10;
    g_10621a08 = (uintptr_t)eax;
    g_10621a0c = (struct o_10004ed0_0 *)eax;
    g_10621a10 = (uint32_t)((uint32_t)ecx + 1u);
    return (struct o_10174790_r *)eax;
L_101747ca:;
    g_10621a0c->f_0 = (uintptr_t)eax;
    t2 = g_10621a10;
    g_10621a0c = (struct o_10004ed0_0 *)eax;
    g_10621a10 = (uint32_t)((uint32_t)t2 + 1u);
    return (struct o_10174790_r *)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_step_AllocObject(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) VCalibrate2_forward_for_CMoRidRes_register_collision_resource_step_AllocObject_step_AllocObject((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
