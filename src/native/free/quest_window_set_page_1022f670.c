/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f670 */
#define XI_TYPED
#include "quest_window_set_page_1022f670.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot_101188e0.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "KaListBox_DisableDrawCursor_10221cd0.h"
#include "KaListBox_fn_10233910_10233910.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "gcZoneSendQue_SetIfNotQueued_10097fd0.h"
#include "menu_button_rect_get_10117020.h"
#include "menu_button_rect_set_10117070.h"
#include "quest_window_set_page_touch_globals_helper_10097de0.h"
#include "quest_window_set_page_touch_globals_helper_a_10097df0.h"
#include "quest_window_set_page_touch_globals_helper_b_10097e00.h"

void quest_window_set_page(struct o_1022f670_0 *self, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100016c0_v840 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-6)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100016c0_v840 l_1c;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    struct o_10008020_v122 l_6;
    uint16_t l_2;
#endif
    uint32_t eax;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_101170f0_0 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    struct o_1022f670_v43 *t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_1022f670_v43 *t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_1022f670_v43 *t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_1022f670_v43 *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t4;
    struct o_1022f670_0 *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    if ((*((uint8_t *)((unsigned char *)&g_1047fe8c.f_0_4 + 3))) != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_1047fe8c.f_0_4 + 3)));
        goto L_1022f6a1;
    }
    l_14.f_0 = 1u;
    *out_eax = g_105781f8;
    *out_edx = in_edx;
    t1 = g_105781f8;
    t2 = (uint32_t)KaHelpMes_SetLoadMes((struct o_10221270_0 *)(t1 + 0x20u), 1u, out_eax, out_edx);
    t3 = (*out_edx);
    (KaListBox_DisableDrawCursor((struct o_10221cd0_0 *)self), 0u);
    self->f_64 = 0u;
    return;
L_1022f6a1:;
    l_14.f_0 = in_edi;
    *(&l_1c.f_4) = (uintptr_t)c_1022f360;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t4 = quest_window_set_page_touch_globals_helper((uintptr_t)c_1022f360);
    t5 = ((struct o_1022f670_0 *)(*out_ecx));
    t6 = (*out_edx);
    l_1c.f_0 = (uintptr_t)c_1022f370;
    *out_ecx = (uintptr_t)t5;
    *out_edx = t6;
    t7 = quest_window_set_page_touch_globals_helper_a((uintptr_t)c_1022f370);
    t8 = (uintptr_t)((struct o_1022f670_0 *)(*out_ecx));
    t9 = (*out_edx);
    l_20.f_0 = (uintptr_t)c_1022f3c0;
    *out_edx = t9;
    t10 = quest_window_set_page_touch_globals_helper_b((uintptr_t)c_1022f3c0, eax);
    t11 = (*out_edx);
    *(&l_1c.f_4) = 5u;
    l_1c.f_0 = 5u;
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    *out_edx = t11;
    t12 = (uint32_t)((XI_AT(-40) KaMenuMagicSel_fn_10221900(0u, 0u, 5u, 5u, 0u, 0u, in_esi, out_eax, out_ecx, out_edx)), (*out_eax));
    t13 = (*out_edx);
    *(&l_1c.f_4) = 1u;
    t14 = self->f_8;
    l_8 = (uint16_t)0u;
    l_6.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_6.f_0_4 + 2)) = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_edx = t13;
    t15 = ((XI_AT(-28) CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(1u, out_eax, out_ecx, out_edx)), ((struct o_101170f0_0 *)(*out_eax)));
    t16 = (*out_edx);
    *(&l_1c.f_4) = (uintptr_t)(&l_8);
    *out_ebx = 0u;
    *out_edi = (uintptr_t)t15;
    t17 = (XI_AT(-100) menu_button_rect_get((struct o_10117020_0 *)t15, (uintptr_t)(&l_1c), out_edx));
    *(&l_1c.f_4) = (uintptr_t)(&l_8);
    l_6.f_0_2 = (uint16_t)0x3eu;
    *out_edx = (uintptr_t)(&l_8);
    t18 = (XI_AT(-100) menu_button_rect_set((struct o_10117070_0 *)t15, (struct o_10117070_2 *)(&l_1c), out_edx));
    t19 = (*out_edx);
    *(&l_1c.f_4) = 2u;
    *out_edi = (uintptr_t)t15;
    t20 = ((XI_AT(-28) CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(2u, out_eax, out_ecx, out_edx)), ((struct o_1022f670_v43 *)(*out_eax)));
    l_6.f_0_2 = (uint16_t)((uint16_t)(l_6.f_0_2 + 0x20u));
    *(&l_1c.f_4) = (uintptr_t)(&l_8);
    l_2 = (uint16_t)((uint16_t)(l_6.f_0_4 + 0x12u));
    *out_edx = (uintptr_t)(&l_8);
    t21 = (XI_AT(-100) menu_button_rect_set((struct o_10117070_0 *)t20, (struct o_10117070_2 *)(&l_1c), out_edx));
    t22 = (*out_edx);
    *(&l_1c.f_4) = 3u;
    *out_edi = 0x20u;
    t23 = ((XI_AT(-28) CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(3u, out_eax, out_ecx, out_edx)), ((struct o_1022f670_v43 *)(*out_eax)));
    l_6.f_0_2 = (uint16_t)((uint16_t)(l_6.f_0_2 + 0x40u));
    l_2 = (uint16_t)((uint16_t)(l_6.f_0_4 + 0x12u));
    *(&l_1c.f_4) = (uintptr_t)(&l_8);
    *out_edx = (uintptr_t)(&l_8);
    t24 = (XI_AT(-100) menu_button_rect_set((struct o_10117070_0 *)t23, (struct o_10117070_2 *)(&l_1c), out_edx));
    t25 = (*out_edx);
    *(&l_1c.f_4) = 4u;
    *out_edi = 0x20u;
    t26 = ((XI_AT(-28) CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(4u, out_eax, out_ecx, out_edx)), ((struct o_1022f670_v43 *)(*out_eax)));
    l_6.f_0_2 = (uint16_t)((uint16_t)(l_6.f_0_2 + 0x20u));
    l_2 = (uint16_t)((uint16_t)(l_6.f_0_4 + 0x12u));
    *(&l_1c.f_4) = (uintptr_t)(&l_8);
    *out_edx = (uintptr_t)(&l_8);
    t27 = (XI_AT(-100) menu_button_rect_set((struct o_10117070_0 *)t26, (struct o_10117070_2 *)(&l_1c), out_edx));
    t28 = (*out_edx);
    *(&l_1c.f_4) = 5u;
    *out_edi = 0x20u;
    t29 = ((XI_AT(-28) CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(5u, out_eax, out_ecx, out_edx)), ((struct o_1022f670_v43 *)(*out_eax)));
    l_6.f_0_2 = (uint16_t)((uint16_t)(l_6.f_0_2 + 0x20u));
    l_2 = (uint16_t)((uint16_t)(l_6.f_0_4 + 0x12u));
    *(&l_1c.f_4) = (uintptr_t)(&l_8);
    *out_edx = (uintptr_t)(&l_8);
    t30 = (XI_AT(-100) menu_button_rect_set((struct o_10117070_0 *)t29, (struct o_10117070_2 *)(&l_1c), out_edx));
    t31 = (*out_edx);
    *out_edx = t31;
    t32 = ((XI_AT(-24) KaListBox_fn_10233910((struct o_102041d0_v600 *)self, (*out_edx), out_eax, out_edx)), (*out_eax));
    t33 = (uintptr_t)((struct o_1022f670_0 *)(*out_ecx));
    t34 = (*out_edx);
    *(&l_1c.f_4) = 0u;
    self->f_1c = (uintptr_t)c_10233540;
    l_1c.f_0 = 0u;
    gcZoneSendQue_SetIfNotQueued((void *)((struct o_1022f670_0 *)(*out_ecx)), 0u, 0u, (*out_edx), out_eax, out_ecx, out_edx);
    self->f_64 = 1u;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
}

#undef l_10
#undef l_14
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define quest_window_set_page(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) quest_window_set_page((struct o_1022f670_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
