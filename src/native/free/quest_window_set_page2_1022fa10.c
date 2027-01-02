/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022fa10 */
#define XI_TYPED
#include "quest_window_set_page2_1022fa10.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot_101188e0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "menu_button_rect_get_10117020.h"
#include "menu_button_rect_set_10117070.h"

void quest_window_set_page2(struct o_1022fa10_0 *self, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1022f8a0_v97 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_1022f8a0_v97 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_101170f0_0 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_101170f0_0 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    t1 = ((XI_AT(-20) KaListBox_free_buffers((struct o_10221a30_0 *)self, in_edx, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t2 = (*out_edx);
    l_14.f_0 = 2u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0u;
    *out_edx = t2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t3 = ((XI_AT(-36) KaMenuMagicSel_fn_10221900(0u, 0u, 0u, 2u, reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    l_14.f_0 = 3u;
    l_18.f_0 = 0x10u;
    *out_edx = t4;
    t5 = (XI_AT(-28) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0x10u, 3u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t6 = (*out_edx);
    l_14.f_0 = 4u;
    l_18.f_0 = 0x10u;
    *out_edx = t6;
    t7 = (XI_AT(-28) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0x10u, 4u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (*out_edx);
    l_14.f_0 = 0u;
    l_18.f_0 = 2u;
    t9 = (XI_AT(-28) KaListBox_SetListCnt((struct o_10221a80_0 *)self, 2u, 0u, (*out_edi), t8, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t10 = (*out_edx);
    l_14.f_0 = 1u;
    t11 = (uintptr_t)self->f_8;
    self->f_1c = (uintptr_t)c_1022faf0;
    l_8.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2)) = (uint16_t)0u;
    ((struct o_100bdbe0_2 *)&l_8.f_4)->f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_8.f_4 + 2)) = (uint16_t)0u;
    *out_edi = 0u;
    *out_edx = t10;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = t11;
        t12 = ((XI_AT(-24) CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(1u, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_101170f0_0 *)pnx_callee_eax));
    }
    t13 = (*out_edx);
    l_14.f_0 = (uintptr_t)(&l_8);
    *out_edi = (uintptr_t)t12;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = t13;
    t14 = (XI_AT(-24) menu_button_rect_get((struct o_10117020_0 *)t12, (uintptr_t)(&l_8), out_edx));
    t15 = (*out_edx);
    *((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2)) = (uint16_t)0x64u;
    l_14.f_0 = (uintptr_t)(&l_8);
    *((uint16_t *)((unsigned char *)&l_8.f_4 + 2)) = (uint16_t)0x76u;
    *out_edx = t15;
    t16 = (XI_AT(-24) menu_button_rect_set((struct o_10117070_0 *)t12, (struct o_10117070_2 *)(&l_8), out_edx));
    t17 = (*out_edx);
    l_14.f_0 = 2u;
    *out_edi = (uintptr_t)t12;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self->f_8;
        t18 = ((XI_AT(-24) CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(2u, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_101170f0_0 *)pnx_callee_eax));
    }
    l_14.f_0 = (uintptr_t)(&l_8);
    *out_edi = (uintptr_t)t12;
    *out_edx = (uintptr_t)(&l_8);
    (XI_AT(-24) menu_button_rect_get((struct o_10117020_0 *)t18, (uintptr_t)(&l_8), out_edx));
    t19 = (*out_edx);
    l_14.f_0 = (uintptr_t)(&l_8);
    *((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2)) = (uint16_t)0x82u;
    *((uint16_t *)((unsigned char *)&l_8.f_4 + 2)) = (uint16_t)0x94u;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = t19;
    t20 = (XI_AT(-24) menu_button_rect_set((struct o_10117070_0 *)t18, (struct o_10117070_2 *)(&l_8), out_edx));
    t21 = (uintptr_t)((struct o_1022f8a0_12 *)(*out_ecx));
    t22 = (*out_edx);
    l_14.f_0 = 2u;
    l_18.f_0 = 0x18cu;
    l_1c.f_0 = 0xcu;
    *out_edx = t22;
    t23 = StringPageDestroyAll((void *)((struct o_1022f8a0_12 *)(*out_ecx)), 0x18cu, (*out_edx), 0xcu, 0x18cu, &pnx_callee_eax, out_ecx, out_edx);
    t24 = (*out_edx);
    l_18.f_0 = t23;
    (XI_AT(-28) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, t23, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define quest_window_set_page2(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) quest_window_set_page2((struct o_1022fa10_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
