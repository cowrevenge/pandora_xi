/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fd150 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "BlueMagicSetListMenu_OnInitialUpdatePrimitive_101fd150.h"
#include "BlueMagicSetListMenu_open_list_101ebf10.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t BlueMagicSetListMenu_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_101fd150_1 *self, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_edi, struct o_101fd150_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_101fd100_v10 *t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    struct o_101fd100_v10 *t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_10131b70_v120 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_101fd150_8 *)(*out_eax));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fd163;
        case 2:
            eax = (uintptr_t)((struct o_101fd150_8 *)(*out_eax));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fd169;
        case 3:
            eax = (uintptr_t)((struct o_101fd150_8 *)(*out_eax));
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fd16d;
        case 4:
            eax = (uintptr_t)((struct o_101fd150_8 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fd1ba;
        case 5:
            eax = (uintptr_t)((struct o_101fd150_8 *)(*out_eax));
            edx = (*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fd1ca;
        default:
            break;
    }
    t1 = g_10663ab4;
    t2 = self->a_0[0].f_14_1;
    t1->f_12 = (uint8_t)1u;
    if (((uint8_t)t2) != 0u)
    {
        eax = (uintptr_t)t1;
    E_101fd169:;
        ((struct o_101fd150_v22 *)eax)->f_10 = (uint8_t)2u;
    }
    else
    {
        eax = (uintptr_t)t1;
    E_101fd163:;
        ((struct o_101fd150_v22 *)eax)->f_10 = (uint8_t)0u;
    }
E_101fd16d:;
    *out_eax = (uintptr_t)g_10663ab4;
    t3 = g_10663ab4;
    t4 = ((XI_AT(-28) BlueMagicSetListMenu_open_list((struct o_101ebf10_0 *)g_1066369c, 0x10u, (uintptr_t *)t3, 0x10u, 0x30u, reg_ebx, (*out_edi), in_edx, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = *(struct o_10131b70_v120 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    t7 = (XI_AT(-16) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t6, (*out_edi), (*out_esi), (uintptr_t)(&self->a_0[0].f_24_4), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    t10 = self->a_0[0].f_24_2;
    t11 = self->a_0[0].f_26_2;
    self->a_0[0].f_2c_2 = (uint16_t)((uint16_t)(t10 + 0x28u));
    self->a_0[0].f_2e_2 = (uint16_t)((uint16_t)(t11 + 0x38u));
    *out_edx = ((uint32_t)t9 & 0xffff0000u) | ((uint16_t)(t11 + 0x38u));
    t12 = (get_font_by_index(0x11u, &pnx_callee_eax), pnx_callee_eax);
    t13 = (uint32_t)(*out_edx);
    self->a_0[0].f_20_4 = t12;
    if (t12 != 0)
    {
        eax = t12;
        edx = t13;
    }
    else
    {
        edx = t13;
    E_101fd1ba:;
        t14 = (uintptr_t)(*(struct o_10131b70_v120 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        *out_edx = (uint32_t)edx;
        t15 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t14, 1u, t14, (*out_edx), &pnx_callee_eax, out_edx));
        t16 = (*out_edx);
        eax = t15;
        edx = t16;
    }
E_101fd1ca:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) BlueMagicSetListMenu_OnInitialUpdatePrimitive(((a0) == 0x101fd163u ? 1u : (a0) == 0x101fd169u ? 2u : (a0) == 0x101fd16du ? 3u : (a0) == 0x101fd1bau ? 4u : (a0) == 0x101fd1cau ? 5u : 0u), (struct o_101fd150_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (struct o_101fd150_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
