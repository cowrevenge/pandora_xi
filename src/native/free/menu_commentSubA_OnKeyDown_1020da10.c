/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020da10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_commentSubA_OnKeyDown_1020da10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "YkWndSearchList_fn_10108070_10108070.h"
#include "menu_comgenre_OnKeyDown_shared_step_a_10108040.h"

uintptr_t menu_commentSubA_OnKeyDown(struct o_1020d940_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    if (g_10664494 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1020daa7;
    }
    ecx = g_10664494;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1020daa7;
    }
    if (self->a_0[0].f_14_4 == 0)
    {
        eax = self->a_0[0].f_14_4;
        goto L_1020da7e;
    }
    eax = self->a_0[0].f_14_4;
    zf = self->a_0[0].f_14_4 == 0;
    if (zf)
    {
        edx = in_edx;
        goto L_1020daa7;
    }
    if ((uint32_t)eax > 2u)
    {
        edx = in_edx;
        goto L_1020daa7;
    }
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        (YkWndSearchList_fn_10108070((struct o_10108040_0 *)(ecx + 0x5cu), &pnx_callee_eax), pnx_callee_eax);
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = ((uint32_t)((int16_t)arg2)) + (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)));
    *out_edx = t2;
    t4 = menu_comgenre_OnKeyDown_shared_step_a(ecx + 0x5cu, t3);
    t5 = (*out_edx);
    *out_edi = (uintptr_t)self;
    *out_edx = t5;
    t6 = (XI_AT(-36) YkWndSearchList_OpenSearch(0u, g_10664494, 0u, 0u, 0u, 1u, ecx + 0x5cu, 1u, in_df, t4, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    t8 = self->a_0[0].f_8_4;
    *out_edx = t7;
    t9 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t8, 1u, t6, (*out_edx), &pnx_callee_eax, out_edx));
    t10 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t10;
    return t9;
L_1020da7e:;
    t11 = self->a_0[0].f_18_1;
    t12 = g_10663484;
    ((struct o_101336d0_v34 *)t12)->f_16 = (uint8_t)2u;
    ((struct o_101336d0_v34 *)t12)->f_17 = (uint8_t)((uint8_t)(((uint8_t)arg2) + t11));
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t13 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, 0u, reg_ebx, (struct o_1015e350_1 *)(*out_edi), reg_esi, (uintptr_t)(&g_1036f868), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
L_1020daa7:;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_commentSubA_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a10) menu_commentSubA_OnKeyDown((struct o_1020d940_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
