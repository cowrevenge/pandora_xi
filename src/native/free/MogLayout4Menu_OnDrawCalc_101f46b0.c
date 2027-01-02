/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f46b0 */
#define XI_TYPED
#include "MogLayout4Menu_OnDrawCalc_101f46b0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"

uintptr_t MogLayout4Menu_OnDrawCalc(struct o_1012e6d0_v172 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    struct o_101d5ef0_v41 *t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (YkMyroom_SetFurnitureInitedFlag((struct o_101d30f0_0 *)g_106631d4, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    reg_eax = eax;
    *out_edx = (uint32_t)edx;
    t3 = ((struct o_101d5ef0_v41 *)YkMyroom_YkMyroom_find_furniture_by_actor((struct o_101d3e70_0 *)g_106631d4, eax, (*out_edx), out_edx));
    t4 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t3;
    edx = t4;
    if (((struct o_101d5ef0_v41 *)eax) != 0)
    {
        t5 = ((struct o_101d5ef0_v41 *)eax)->a_0[0].f_a_2;
        if (((uint16_t)t5) != 0xeu)
        {
            t6 = param_1->a_0[0].f_8_4;
            *out_edx = (uint32_t)edx;
            t7 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t6, 1u, t6, (*out_edx), &pnx_callee_eax, out_edx));
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
    }
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MogLayout4Menu_OnDrawCalc(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) MogLayout4Menu_OnDrawCalc((struct o_1012e6d0_v172 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
