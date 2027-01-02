/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a160 */
#define XI_TYPED
#include "ConfigLogRoutingMenu_OnKeyDown_1019a160.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uintptr_t ConfigLogRoutingMenu_OnKeyDown(struct o_10134d50_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1019a1ff;
    }
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 3u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
        goto L_1019a1ff;
    }
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_1019a182;
        case 1:
            goto L_1019a19d;
        case 2:
            goto L_1019a1b8;
        case 3:
            goto L_1019a1d3;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1019a182:;
    t8 = self->a_0[0].f_14_4;
    ((struct o_1019a160_t3 *)g_10662748)->f_34 = t8;
    t9 = g_10662748;
    ((struct o_1019a160_t3 *)t9)->f_38 = 0u;
    edx = t9;
L_1019a1ec:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t10 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037a7e4), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_1019a1ff:;
    *out_edx = edx;
    return eax;
L_1019a19d:;
    t6 = self->a_0[0].f_14_4;
    ((struct o_1019a160_t3 *)g_10662748)->f_34 = t6;
    t7 = g_10662748;
    ((struct o_1019a160_t3 *)t7)->f_38 = 1u;
    edx = t7;
    goto L_1019a1ec;
L_1019a1b8:;
    t4 = self->a_0[0].f_14_4;
    ((struct o_1019a160_t3 *)g_10662748)->f_34 = t4;
    t5 = g_10662748;
    ((struct o_1019a160_t3 *)t5)->f_38 = 2u;
    edx = t5;
    goto L_1019a1ec;
L_1019a1d3:;
    t2 = self->a_0[0].f_14_4;
    ((struct o_1019a160_t3 *)g_10662748)->f_34 = t2;
    t3 = g_10662748;
    ((struct o_1019a160_t3 *)t3)->f_38 = 3u;
    edx = t3;
    goto L_1019a1ec;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConfigLogRoutingMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a9) ConfigLogRoutingMenu_OnKeyDown((struct o_10134d50_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10))))
