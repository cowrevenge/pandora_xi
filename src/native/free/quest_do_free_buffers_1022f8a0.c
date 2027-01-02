/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f8a0 */
#define XI_TYPED
#include "quest_do_free_buffers_1022f8a0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot_101188e0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "config_get_value_10193850.h"
#include "menu_button_rect_get_10117020.h"
#include "menu_button_rect_set_10117070.h"

void quest_do_free_buffers(uint32_t pnx_entry, struct o_1022f8a0_1 *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_edi, struct o_1022f8a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_1022f8a0_v97 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(uint16_t *)(uintptr_t)(xi_my + (-10)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-6)))
#else
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_1022f8a0_v97 l_18;
    uint16_t l_c;
    uint16_t l_a;
    uint16_t l_8;
    struct o_10008020_v122 l_6;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_1022f8a0_12 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_101170f0_0 *t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_101170f0_0 *t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1022f8a0_12 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_1022f91b;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_1022f8a0_12 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebx = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_1022f925;
        default:
            break;
    }
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    l_28.f_0 = 0xb2u;
    self->f_6c = (uint8_t)1u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (config_get_value(0xb2u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    self->f_6d = (uint8_t)((uint8_t)t1);
    self->f_6e = (uint8_t)((uint8_t)t1);
    self->f_6f = (uint8_t)0u;
    t3 = ((XI_AT(-40) KaListBox_free_buffers((struct o_10221a30_0 *)self, t2, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t4 = (*out_edx);
    l_28.f_0 = 2u;
    l_2c.f_0 = 0u;
    l_30.f_0 = 0u;
    l_34.f_0 = 0u;
    *out_edx = t4;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self;
        t5 = (uint32_t)((XI_AT(-56) KaMenuMagicSel_fn_10221900(0u, 0u, 0u, 2u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    l_28.f_0 = 3u;
    l_2c.f_0 = 0x10u;
    *out_edx = t6;
    t7 = (XI_AT(-48) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0x10u, 3u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t8 = (*out_edx);
    l_28.f_0 = 4u;
    l_2c.f_0 = 0x10u;
    *out_edx = t8;
    t9 = (XI_AT(-48) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 0x10u, 4u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t10 = (*out_edx);
    l_28.f_0 = 0u;
    l_2c.f_0 = 2u;
    t11 = (XI_AT(-48) KaListBox_SetListCnt((struct o_10221a80_0 *)self, 2u, 0u, (*out_edi), t10, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t12 = (*out_edx);
    t13 = self->f_8;
    self->f_1c = (uintptr_t)c_1022f9f0;
    l_c = (uint16_t)0u;
    l_a = (uint16_t)0u;
    l_8 = (uint16_t)0u;
    l_6.f_0_2 = (uint16_t)0u;
    if (t13 == 0)
    {
        eax = t11;
        edx = t12;
    }
    else
    {
        ecx = (uintptr_t)t13;
        edx = t12;
    E_1022f91b:;
        l_28.f_0 = (uintptr_t)(&l_c);
        *out_edx = edx;
        t14 = (XI_AT(-44) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_1011a730_0 *)ecx), (*out_edi), (*out_esi), (uintptr_t)(&l_c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
E_1022f925:;
    l_28.f_0 = 1u;
    t16 = (uintptr_t)self->f_8;
    l_18.f_0_2 = (uint16_t)0u;
    ((struct o_102e5039_v51 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    ((struct o_100bdbe0_2 *)&l_18.f_4)->f_0_2 = (uint16_t)0u;
    ((struct o_102e5039_v51 *)((unsigned char *)&l_18.f_4 + 2))->f_0_2 = (uint16_t)0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t16;
        t17 = ((XI_AT(-44) CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(1u, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_101170f0_0 *)pnx_callee_eax));
    }
    t18 = (*out_edx);
    l_28.f_0 = (uintptr_t)(&l_18);
    *out_ebx = 0u;
    *out_edi = (uintptr_t)t17;
    (XI_AT(-44) menu_button_rect_get((struct o_10117020_0 *)t17, (uintptr_t)(&l_18), out_edx));
    t19 = ((struct o_102e5039_v51 *)((unsigned char *)&l_18.f_4 + 2))->f_0_4;
    t20 = ((struct o_102e5039_v51 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_4;
    ((struct o_102e5039_v51 *)((unsigned char *)&l_18.f_4 + 2))->f_0_2 = (uint16_t)((uint16_t)(l_6.f_0_4 - 0x23u));
    l_28.f_0 = (uintptr_t)(&l_18);
    ((struct o_102e5039_v51 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)(((struct o_102e5039_v51 *)((unsigned char *)&l_18.f_4 + 2))->f_0_4 - (t19 - t20)));
    *out_eax = t19 - t20;
    *out_edx = (uintptr_t)(&l_18);
    t21 = (XI_AT(-44) menu_button_rect_set((struct o_10117070_0 *)t17, (struct o_10117070_2 *)(&l_18), out_edx));
    t22 = (*out_edx);
    l_28.f_0 = 2u;
    *out_edi = (uintptr_t)t17;
    *out_edx = t22;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = (uintptr_t)self->f_8;
        t23 = ((XI_AT(-44) CTkMenuCtrlData_CTkMenuCtrlData_get_button_text_slot(2u, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_101170f0_0 *)pnx_callee_eax));
    }
    t24 = (*out_edx);
    l_28.f_0 = (uintptr_t)(&l_18);
    *out_ebx = t20;
    *out_edi = (uintptr_t)t17;
    (XI_AT(-44) menu_button_rect_get((struct o_10117020_0 *)t23, (uintptr_t)(&l_18), out_edx));
    t25 = ((struct o_102e5039_v51 *)((unsigned char *)&l_18.f_4 + 2))->f_0_4;
    t26 = ((struct o_102e5039_v51 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_4;
    ((struct o_102e5039_v51 *)((unsigned char *)&l_18.f_4 + 2))->f_0_2 = (uint16_t)((uint16_t)(l_6.f_0_4 - 0xcu));
    l_28.f_0 = (uintptr_t)(&l_18);
    t27 = ((struct o_102e5039_v51 *)((unsigned char *)&l_18.f_4 + 2))->f_0_4;
    ((struct o_102e5039_v51 *)((unsigned char *)&l_18.f_0_4 + 2))->f_0_2 = (uint16_t)((uint16_t)(t27 - (t25 - t26)));
    *out_eax = (uintptr_t)(&l_18);
    *out_edx = t27 - (t25 - t26);
    t28 = (XI_AT(-44) menu_button_rect_set((struct o_10117070_0 *)t23, (struct o_10117070_2 *)(&l_18), out_edx));
    t29 = (uintptr_t)((struct o_1022f8a0_12 *)(*out_ecx));
    t30 = (*out_edx);
    l_28.f_0 = 2u;
    l_2c.f_0 = 0x18bu;
    l_30.f_0 = 0xcu;
    *out_edx = t30;
    t31 = StringPageDestroyAll((void *)((struct o_1022f8a0_12 *)(*out_ecx)), 0x18bu, (*out_edx), 0xcu, 0x18bu, &pnx_callee_eax, out_ecx, out_edx);
    t32 = (*out_edx);
    l_2c.f_0 = t31;
    (XI_AT(-48) TargetMenu_SetText((struct o_10150cd0_0 *)g_1057847c, t31, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_6
#undef l_8
#undef l_a
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define quest_do_free_buffers(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) quest_do_free_buffers(((a0) == 0x1022f91bu ? 1u : (a0) == 0x1022f925u ? 2u : 0u), (struct o_1022f8a0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_1022f8a0_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
