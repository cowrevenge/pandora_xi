/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014d000 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPost_RequestExitPostMode_1014d000.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkPost_CTkPost_IsOpenPost_1014cff0.h"
#include "YkWndItem_Close_101f2600.h"

uint32_t CTkPost_RequestExitPostMode(struct o_1014d000_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (uint32_t)CTkPost_CTkPost_IsOpenPost((struct o_10145bc0_0 *)self, reg_eax);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        goto L_1014d0a4;
    }
    edx = t2;
    if (self->a_0[0].f_14_4 == 0x12u)
    {
        goto L_1014d023;
    }
    self->a_0[0].f_14_4 = 0x12u;
    return 1u;
L_1014d023:;
    *out_edx = edx;
    (XI_AT(-8) YkWndItem_Close((struct o_1000f790_v123 *)g_10663740, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
    t3 = (*out_edx);
    t4 = g_10578200->f_8;
    (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t4, 1u, (uintptr_t)g_10578200, (*out_edx), &pnx_callee_eax, out_edx));
    t5 = g_10578458->f_8;
    t6 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t5, 1u, t5, (*out_edx), &pnx_callee_eax, out_edx));
    t7 = g_10578248->a_0[0].f_8_4;
    *out_edx = t7;
    (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t7, 1u, t6, (*out_edx), &pnx_callee_eax, out_edx));
    t8 = (*out_edx);
    t9 = ((struct o_1012edd0_t3 *)g_1057824c)->f_8;
    t10 = g_1057824c;
    t11 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t9, 1u, t10, (*out_edx), &pnx_callee_eax, out_edx));
    t12 = self->a_0[0].f_8_4;
    t13 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t12, 1u, t11, (*out_edx), &pnx_callee_eax, out_edx));
    self->a_0[0].f_14_4 = 0u;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)) = 0xffffffffu;
    self->a_0[0].f_1c_4 = 0xffffffffu;
    eax = 0xffffffffu;
L_1014d0a4:;
    return (eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_RequestExitPostMode(a0, a1, a2, a3) (XI_SP(a2) CTkPost_RequestExitPostMode((struct o_1014d000_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
