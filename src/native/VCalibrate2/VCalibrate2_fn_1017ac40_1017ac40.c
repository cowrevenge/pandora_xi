/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017ac40 */
#define XI_TYPED
#include "VCalibrate2_fn_1017ac40_1017ac40.h"
#include "XiDoorActor_apply_door_state_read_members_helper_10178780.h"
#include "zone_map_find_object_by_id_101747f0.h"

uintptr_t VCalibrate2_fn_1017ac40(struct o_1017ac40_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    {
        pnx_callee_eax = reg_eax;
        pnx_callee_esi = reg_esi;
        t1 = (zone_map_find_object_by_id(arg1, &pnx_callee_eax, &pnx_callee_esi), pnx_callee_eax);
    }
    if (t1 != 0)
    {
        eax = t1;
        edi = t1;
        goto L_1017ac61;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_1017ac61:;
    if (((struct o_1017ac40_v5 *)edi)->f_d8 != 0)
    {
        edx = ((struct o_1017ac40_v5 *)edi)->f_d8;
        goto L_1017ac72;
    }
    return (uint32_t)eax & 0xffffff00u;
L_1017ac72:;
    ((struct o_1017ac40_v5 *)edi)->f_f0 = (uint8_t)((uint8_t)arg2);
    *out_edx = edx;
    t2 = XiDoorActor_apply_door_state_read_members_helper((struct o_10178780_0 *)self, reg_eax, (uintptr_t)self);
    t3 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
    }
    else
    {
        edx = t3;
        if (((int32_t)((struct o_1017ac40_v5 *)edi)->f_d4) <= 0)
        {
            eax = edx;
        }
        else
        {
            eax = edx;
            esi = 0u;
        L_1017aca0:;
            t4 = ((((struct o_10173c10_v368 *)eax)->f_0 ^ ((arg2 == 0u) << 0xdu)) & 0x2000u) ^ ((struct o_10173c10_v368 *)eax)->f_0;
            ((struct o_10173c10_v368 *)eax)->f_0 = t4;
            if (((int32_t)(esi + 1u)) < ((int32_t)((struct o_1017ac40_v5 *)edi)->f_d4))
            {
                eax = (uintptr_t)((((struct o_10173c10_v368 *)eax) + (1)));
                esi = esi + 1u;
                goto L_1017aca0;
            }
            eax = (uintptr_t)((((struct o_10173c10_v368 *)eax) + (1)));
        }
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_1017ac40(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)VCalibrate2_fn_1017ac40((struct o_1017ac40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
