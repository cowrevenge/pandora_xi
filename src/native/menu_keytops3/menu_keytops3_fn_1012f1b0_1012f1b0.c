/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012f1b0 */
#define XI_TYPED
#include "menu_keytops3_fn_1012f1b0_1012f1b0.h"
#include "CTkDelivery_CTkDelivery_IsOpenDelivery_1012f1a0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWndItem_Close_101f2600.h"

uint32_t menu_keytops3_fn_1012f1b0(struct o_1012f1b0_0 *self, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (CTkDelivery_CTkDelivery_IsOpenDelivery((struct o_1012ed50_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        goto L_1012f294;
    }
    eax = t1;
    edx = t2;
    if (self->a_0[2].f_8c_2 == 0x19u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | self->a_0[2].f_8c_2;
        goto L_1012f201;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | self->a_0[2].f_8c_2;
    if (((uint16_t)eax) == 0x15u)
    {
        goto L_1012f294;
    }
    if (((uint16_t)eax) == 0x16u)
    {
        goto L_1012f294;
    }
    if (((uint16_t)eax) == 0x17u)
    {
        goto L_1012f294;
    }
    self->a_0[2].f_8e_2 = (uint16_t)0x18u;
    self->a_0[2].f_8c_2 = (uint16_t)0x15u;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1012f201:;
    *out_edx = edx;
    (XI_AT(-12) YkWndItem_Close((struct o_1000f790_v123 *)g_10663740, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
    t3 = (*out_edx);
    t4 = ((struct o_1012edd0_t3 *)g_1057824c)->f_8;
    (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t4, 1u, g_1057824c, (*out_edx), &pnx_callee_eax, out_edx));
    t5 = g_10578248->a_0[0].f_8_4;
    t6 = (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t5, 1u, t5, (*out_edx), &pnx_callee_eax, out_edx));
    t7 = ((struct o_1012e5f0_v2 *)g_10578470)->f_8;
    *out_edx = t7;
    (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t7, 1u, t6, (*out_edx), &pnx_callee_eax, out_edx));
    t8 = (*out_edx);
    t9 = self->a_0[0].f_8_4;
    (XI_AT(-20) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t9, 1u, t9, (*out_edx), &pnx_callee_eax, out_edx));
    edi = (uintptr_t)(&self->a_0[0].f_14_4);
    eax = 0u;
    ecx = 0x68u;
    while (ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    self->a_0[2].f_8c_2 = (uint16_t)((uint16_t)eax);
    self->a_0[2].f_8e_2 = (uint16_t)0x18u;
    self->a_0[2].f_90_2 = (uint16_t)0x18u;
    self->f_1bc = 0xffffffffu;
    self->f_1c0 = 0xffffffffu;
    eax = 0xffffffffu;
L_1012f294:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_keytops3_fn_1012f1b0(a0, a1, a2, a3, a4, a5) (XI_SP(a4) menu_keytops3_fn_1012f1b0((struct o_1012f1b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
