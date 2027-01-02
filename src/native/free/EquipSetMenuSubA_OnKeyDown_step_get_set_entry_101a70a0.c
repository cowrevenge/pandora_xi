/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a70a0 */
#define XI_TYPED
#include "EquipSetMenuSubA_OnKeyDown_step_get_set_entry_101a70a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "EquipSetMenu_get_set_entry_101a8960.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputContext_ctor_101c5be0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

void EquipSetMenuSubA_OnKeyDown_step_get_set_entry(struct o_101a70a0_0 *self, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n22354 *)(uintptr_t)(xi_my + (-16)))
#define l_b (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-11)))
#define l_7 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-7)))
#define l_3 (*(uint16_t *)(uintptr_t)(xi_my + (-3)))
#define l_1 (*(uint8_t *)(uintptr_t)(xi_my + (-1)))
#else
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_n22354 l_10;
    struct o_100013c0_t3 l_b;
    struct o_100013c0_t3 l_7;
    uint16_t l_3;
    uint8_t l_1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    struct x_menu_conf1 *t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t2;
    uintptr_t t3;
    struct o_100141c0_0 *t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100141c0_0 *t9;
    l_14.f_0 = in_esi;
    if (self->f_8 != 0)
    {
        eax = self->f_8;
        t1 = g_103d3c84.f_0_1;
        t2 = self->f_20;
        ((struct o_100013c0_t3 *)((unsigned char *)&l_10.f_0_4 + 1))->f_0 = 0u;
        l_b.f_0 = 0u;
        t3 = (in_edx & 0xffffff00u) | t2;
        l_18.f_0 = t3;
        l_7.f_0 = 0u;
        l_10.f_0_1 = (uint8_t)((uint8_t)t1);
        l_3 = (uint16_t)0u;
        l_1 = (uint8_t)0u;
        *out_eax = ((uint32_t)eax & 0xffffff00u) | t1;
        *out_edx = t3;
        t4 = self->f_14;
        t5 = (uint32_t)EquipSetMenu_get_set_entry((struct o_1001af60_v5 *)t4, t3);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if (t5 == 0u)
        {
            ecx = t6;
            edx = t7;
            l_10.f_0_1 = (uint8_t)0u;
        }
        else
        {
            eax = t5;
            edx = t7;
            t8 = (((uint32_t)eax) & 0xffffff00u) | self->f_20;
            l_18.f_0 = t8;
            *out_eax = t8;
            t9 = self->f_14;
            t10 = ((struct x_menu_conf1 *)EquipSetMenu_get_set_entry((struct o_1001af60_v5 *)t9, t8));
            t11 = (*out_ecx);
            eax = (uintptr_t)t10;
            ecx = t11;
            edx = (uintptr_t)(&l_10);
        L_101a70f1:;
            t12 = *((uint8_t *)eax);
            *((uint8_t *)edx) = (uint8_t)((uint8_t)t12);
            if (((uint8_t)t12) != 0u)
            {
                eax = (uintptr_t)(((uint8_t *)eax) + (1));
                ecx = ((uint32_t)ecx & 0xffffff00u) | t12;
                edx = (uintptr_t)(((uint8_t *)edx) + (1));
                goto L_101a70f1;
            }
            ecx = ((uint32_t)ecx & 0xffffff00u) | t12;
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
        }
        if (self->f_1c != 0)
        {
            eax = self->f_1c;
        }
        else
        {
            eax = self->f_1c;
            l_18.f_0 = 0x6b4u;
            *out_eax = eax;
            *out_edx = edx;
            {
                l_14.f_0 = l_14.f_0;
                l_10.f_0_4 = l_10.f_0_4;
                pnx_callee_eax = (*out_eax);
                t13 = (XI_AT(-28) Allocator_Generic(XI_ROOM(0x6b4u), &pnx_callee_eax, out_ecx, out_edx));
            }
            t14 = (uint32_t)(*out_edx);
            if (t13 == 0)
            {
                edx = t14;
                eax = 0u;
            }
            else
            {
                eax = t13;
                edx = t14;
                l_18.f_0 = 0x114u;
                l_1c.f_0 = 0xfu;
                l_20.f_0 = 0x14au;
                l_24.f_0 = (uintptr_t)(&l_10);
                l_28.f_0 = (uintptr_t)c_101a7090;
                l_2c.f_0 = (uintptr_t)self;
                l_30.f_0 = 0xfu;
                l_34.f_0 = 4u;
                *out_eax = eax;
                *out_edx = (uint32_t)edx;
                t15 = (XI_AT(-56) XiTextInputContext_ctor((struct o_101c5be0_0 *)eax, (uintptr_t)c_101a7090, (uintptr_t)(&l_10), 0x14au, 0xfu, 0x114u, 4u, 0xfu, (uintptr_t)self, 0u, &pnx_callee_eax, out_ecx));
                t16 = (uint32_t)(*out_edx);
                eax = t15;
                edx = t16;
            }
            self->f_1c = eax;
        }
        {
            pnx_callee_eax = eax;
            *out_edx = edx;
            pnx_callee_esi = reg_esi;
            t17 = ((XI_AT(-24) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t18 = self->f_1c;
        l_18.f_0 = t18;
        ((XI_AT(-28) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, (struct o_101c6870_1 *)t18, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        ((struct o_101443a0_v2 *)self->f_8)->f_61 = (uint8_t)0u;
        ((struct o_101443a0_v2 *)self->f_8)->f_62 = (uint8_t)0u;
    }
    return;
}

#undef l_1
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_3
#undef l_30
#undef l_34
#undef l_7
#undef l_b

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenuSubA_OnKeyDown_step_get_set_entry(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) EquipSetMenuSubA_OnKeyDown_step_get_set_entry((struct o_101a70a0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
