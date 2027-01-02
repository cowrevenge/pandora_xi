/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5ef0 */
#define XI_TYPED
#include "YkMyroom_TargetAction_101d5ef0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkMyroom_GetAnyFurniture_101d3e70.h"
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"
#include "YkMyroom_fn_10123e80_10123e80.h"

uintptr_t YkMyroom_TargetAction(struct o_101d5ef0_0 *self, uintptr_t arg1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    YkMyroom_fn_10123e80(reg_eax);
    t1 = (*out_edx);
    edx = t1;
    if (arg1 != 0)
    {
        goto L_101d5f2a;
    }
    reg_eax = arg1;
    *out_edx = edx;
    t2 = YkMyroom_GetAnyFurniture((struct o_101d3e70_0 *)self, &pnx_callee_eax, out_edx);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    self->f_7e6 = (uint16_t)((uint16_t)eax);
    if (((uint16_t)eax) != 0u)
    {
        goto L_101d5f61;
    }
    reg_eax = eax;
    {
        pnx_callee_eax = reg_eax;
        t4 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037ec94), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t4;
    reg_esi = in_esi;
    return eax;
L_101d5f2a:;
    reg_eax = arg1;
    *out_edx = edx;
    t5 = (uintptr_t)YkMyroom_YkMyroom_find_furniture_by_actor((struct o_101d3e70_0 *)self, arg1, (*out_edx), out_edx);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    if (eax == 0)
    {
        goto L_101d5f61;
    }
    t7 = ((struct o_101d5ef0_v41 *)eax)->a_0[0].f_a_2;
    if (((uint16_t)t7) == 0xeu)
    {
        goto L_101d5f52;
    }
    reg_eax = eax;
    {
        pnx_callee_eax = reg_eax;
        t8 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037ecbc), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t8;
    reg_esi = in_esi;
    return eax;
L_101d5f52:;
    reg_eax = eax;
    {
        pnx_callee_eax = reg_eax;
        t9 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037eca8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t9;
L_101d5f61:;
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_TargetAction(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a7) YkMyroom_TargetAction((struct o_101d5ef0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8))))
