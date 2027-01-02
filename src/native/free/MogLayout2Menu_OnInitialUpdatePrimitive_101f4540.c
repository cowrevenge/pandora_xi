/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f4540 */
#define XI_TYPED
#include "MogLayout2Menu_OnInitialUpdatePrimitive_101f4540.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "MogLayout2Menu_wraps_CanBePut_101ce130.h"
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"
#include "menu_phase_mode_set_101236e0.h"
#include "mog_locker_get_lease_word_100eb960.h"

uintptr_t MogLayout2Menu_OnInitialUpdatePrimitive(struct o_10145ca0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    self->a_0[0].f_14_4 = 0x42u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    menu_phase_mode_set(0x3eu);
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = (mog_locker_get_lease_word(2u, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    {
        pnx_callee_eax = t3;
        t5 = (YkMyroom_SetFurnitureInitedFlag((struct o_101d30f0_0 *)g_106631d4, &pnx_callee_eax), pnx_callee_eax);
    }
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    t7 = (uintptr_t)YkMyroom_YkMyroom_find_furniture_by_actor((struct o_101d3e70_0 *)g_106631d4, t5, (*out_edx), out_edx);
    t8 = (uint32_t)(*out_edx);
    if (t7 == 0)
    {
        ebx = 1u;
        esi = (uint16_t)t3;
    }
    else
    {
        eax = t7;
        edx = t8;
        esi = (uint16_t)t3;
        t9 = MogLayout2Menu_wraps_CanBePut((struct o_101ce130_0 *)eax, (uint32_t)(*out_edx), out_edx);
        ebx = t9;
    }
    if (((int32_t)(esi - ((struct o_10010370_v12 *)g_10666e34)->a_18[(int32_t)((uint32_t)((struct o_10010370_v12 *)g_10666e34)->f_c)])) >= ((int32_t)ebx))
    {
        eax = g_10666e34;
        edx = ((struct o_10010370_v12 *)g_10666e34)->a_18[(int32_t)((uint32_t)((struct o_10010370_v12 *)g_10666e34)->f_c)];
    }
    else
    {
        eax = g_10666e34;
        edx = ((struct o_10010370_v12 *)g_10666e34)->a_18[(int32_t)((uint32_t)((struct o_10010370_v12 *)g_10666e34)->f_c)];
        *out_edx = edx;
        (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 2u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t10 = (*out_edx);
        eax = g_10666e34;
        edx = t10;
    }
    if (((struct o_101e2040_11 *)eax)->a_18[(int32_t)((uint32_t)((struct o_101e2040_11 *)eax)->f_c)] > 1u)
    {
        *out_eax = (uintptr_t)((struct o_101e2040_11 *)eax);
        *out_edx = edx;
        t11 = (XI_AT(-24) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 4u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MogLayout2Menu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) MogLayout2Menu_OnInitialUpdatePrimitive((struct o_10145ca0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
