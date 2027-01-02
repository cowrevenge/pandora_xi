/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f680 */
#define XI_TYPED
#include "CTkLootMenuSubB_OnKeyDown_1013f680.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaMenuMagicOpenMenu_1022b220.h"

uintptr_t CTkLootMenuSubB_OnKeyDown(uintptr_t self, uint32_t arg1, uint32_t arg2, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (((uint32_t)((int16_t)arg1)) == 4u)
    {
        goto L_1013f6fd;
    }
    if (((uint32_t)((int16_t)arg1)) != 5u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 5u;
        edx = in_edx;
        goto L_1013f70d;
    }
    if ((((uint32_t)((int16_t)arg2)) - 1u) > 7u)
    {
        goto L_1013f6da;
    }
    switch (((uint32_t)((int16_t)arg2)) - 1u)
    {
        case 0:
            goto L_1013f6a2;
        case 1:
            goto L_1013f6a9;
        case 4:
            goto L_1013f6b0;
        case 3:
            goto L_1013f6b7;
        case 2:
            goto L_1013f6be;
        case 5:
            goto L_1013f6c5;
        case 6:
            goto L_1013f6cc;
        case 7:
            goto L_1013f6d3;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1013f6a2:;
    eax = 1u;
L_1013f6dc:;
    *out_esi = self;
    *out_edx = in_edx;
    (XI_AT(-20) KaMenuMagicOpenMenu(eax, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u));
    t2 = (*out_edx);
    t3 = ((struct o_1012e6d0_v172 *)self)->a_0[0].f_8_4;
    *out_edx = t2;
    t4 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t3, 1u, t3, (*out_edx), &pnx_callee_eax, out_edx));
    t5 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t5;
    return t4;
L_1013f6a9:;
    eax = 2u;
    goto L_1013f6dc;
L_1013f6b0:;
    eax = 3u;
    goto L_1013f6dc;
L_1013f6b7:;
    eax = 4u;
    goto L_1013f6dc;
L_1013f6be:;
    eax = 5u;
    goto L_1013f6dc;
L_1013f6c5:;
    eax = 6u;
    goto L_1013f6dc;
L_1013f6cc:;
    eax = 7u;
    goto L_1013f6dc;
L_1013f6d3:;
    eax = 8u;
    goto L_1013f6dc;
L_1013f6da:;
    eax = 0u;
    goto L_1013f6dc;
L_1013f6fd:;
    t6 = ((struct o_1012e6d0_v172 *)self)->a_0[0].f_8_4;
    *out_edx = in_edx;
    t7 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t6, 1u, ((uint32_t)((int16_t)arg1)) - 4u, (*out_edx), &pnx_callee_eax, out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_1013f70d:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLootMenuSubB_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CTkLootMenuSubB_OnKeyDown((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
