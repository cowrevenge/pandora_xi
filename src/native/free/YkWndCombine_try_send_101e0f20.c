/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0f20 */
#define XI_TYPED
#include "YkWndCombine_try_send_101e0f20.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"

uintptr_t YkWndCombine_try_send(struct o_101e0f20_0 *self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    struct o_10143cb0_0 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (self->f_70 != 2u)
    {
        eax = self->f_70;
        goto L_101e0fa9;
    }
    eax = self->f_70;
    if (((uint8_t)((uint32_t)arg_0x4)) == 0u)
    {
        goto L_101e0f65;
    }
    t1 = g_106634c8;
    ((struct o_101e0f20_v1 *)t1)->f_10 = (uint8_t)1u;
    t2 = ((struct o_101e3100_v10 *)g_106634c4)->f_8;
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t2, 0u, t2, out_edx);
    if (self->f_8 == 0)
    {
        goto L_101e0ff4;
    }
    esi = (uintptr_t)self->f_8;
    ((struct o_10143cb0_0 *)esi)->f_63 = (uint8_t)0u;
    return (uint32_t)reg_eax;
L_101e0f65:;
    t3 = self->f_8;
    *out_edx = in_edx;
    t4 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t3, 1u, (uintptr_t)t3, (*out_edx), &pnx_callee_eax, out_edx));
    t5 = (*out_edx);
    if (g_10578204 == 0)
    {
        eax = t4;
        edx = t5;
        goto L_101e0fcc;
    }
    eax = t4;
    edx = t5;
    esi = g_10578204;
    t6 = ((struct o_100b9d90_v220 *)esi)->f_8;
    *out_edx = edx;
    t7 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t6, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)esi, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t10 = (*out_edx);
    arg_0x4 = (uintptr_t)(&g_10370018);
    *out_edx = t10;
    {
        *out_edx = t10;
        reg_eax = (XI_AT(0) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), arg_0x4, reg_esi, out_edx));
    }
    return reg_eax;
L_101e0fa9:;
    if (eax != 1u)
    {
        goto L_101e0fdf;
    }
    t11 = (uintptr_t)self->f_8;
    t12 = (uint8_t)((uint32_t)arg_0x4);
    self->f_4a = (uint8_t)((uint8_t)t12);
    *out_edx = ((uint32_t)in_edx & 0xffffff00u) | t12;
    t13 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t11, 1u, t11, (*out_edx), &pnx_callee_eax, out_edx));
    t14 = (*out_edx);
    if (self->f_4a != 0u)
    {
        goto L_101e0ff4;
    }
    eax = ((uint32_t)t13 & 0xffffff00u) | self->f_4a;
    edx = t14;
L_101e0fcc:;
    arg_0x4 = (uintptr_t)(&g_10370018);
    *out_edx = edx;
    {
        *out_edx = edx;
        reg_eax = (XI_AT(0) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), arg_0x4, reg_esi, out_edx));
    }
    return reg_eax;
L_101e0fdf:;
    t15 = (uintptr_t)self->f_8;
    self->f_4a = (uint8_t)((uint8_t)((uint32_t)arg_0x4));
    (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t15, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
L_101e0ff4:;
    return (uint32_t)reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_try_send(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndCombine_try_send((struct o_101e0f20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
