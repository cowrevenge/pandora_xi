/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6670 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_mcrselop_fn_101a6670_101a6670.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "TextInputFiles_GetEntryPtr_101a29f0.h"
#include "XiTextInputContext_ctor_101c5be0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

uintptr_t menu_mcrselop_fn_101a6670(struct o_101a6670_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    uint32_t l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    uintptr_t t1;
    uint32_t t10;
    struct o_1012d550_v9 *t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t2;
    struct o_101a36f0_1 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_101a36f0_1 *t7;
    struct o_10117210_5 *t8;
    uintptr_t t9;
    l_14.f_0 = in_esi;
    if ((*(struct o_101443a0_v2 **)((unsigned char *)self + XI_BY(0x8, 0x10))) == 0)
    {
        edi = in_edi;
    }
    else
    {
        if (((int32_t)self->a_0[0].f_1c_4) < 0)
        {
            edi = in_edi;
        }
        else
        {
            eax = self->a_0[0].f_1c_4;
            if (((int32_t)eax) >= 20)
            {
                edi = in_edi;
            }
            else
            {
                l_18.f_0 = in_edi;
                t1 = (uint32_t)g_106627c4->a_0[0].f_1c_4 + (g_106627c4->a_0[0].f_6c_1 * 0x14u);
                l_1c.f_0 = t1;
                *out_edx = in_edx;
                t2 = g_106627c4->a_0[0].f_6c_1;
                t3 = *(struct o_101a36f0_1 **)((unsigned char *)self + XI_BY(0x14, 0x28));
                {
                    pnx_callee_eax = reg_eax;
                    t4 = (TextInputFiles_GetEntryPtr((struct o_101a29f0_0 *)t3, t1, &pnx_callee_eax), pnx_callee_eax);
                }
                t5 = (*out_ecx);
                t6 = (*out_edx);
                if (t4 == 0)
                {
                    ecx = t5;
                    edx = t6;
                    loc_10 = l_10 & 0xffffff00u;
                }
                else
                {
                    edx = t6;
                    edi = t1;
                    l_1c.f_0 = edi;
                    t7 = *(struct o_101a36f0_1 **)((unsigned char *)self + XI_BY(0x14, 0x28));
                    {
                        pnx_callee_eax = reg_eax;
                        t8 = (TextInputFiles_GetEntryPtr((struct o_101a29f0_0 *)t7, edi, &pnx_callee_eax), ((struct o_10117210_5 *)pnx_callee_eax));
                    }
                    t9 = (*out_ecx);
                    eax = (uintptr_t)t8;
                    ecx = t9;
                    edx = (uintptr_t)(&l_10);
                L_101a66c4:;
                    t10 = *((uint8_t *)eax);
                    *((uint8_t *)edx) = (uint8_t)((uint8_t)t10);
                    if (((uint8_t)t10) != 0u)
                    {
                        eax = (uintptr_t)(((uint8_t *)eax) + (1));
                        ecx = ((uint32_t)ecx & 0xffffff00u) | t10;
                        edx = (uintptr_t)(((uint8_t *)edx) + (1));
                        goto L_101a66c4;
                    }
                    ecx = ((uint32_t)ecx & 0xffffff00u) | t10;
                    edx = (uintptr_t)(((uint8_t *)edx) + (1));
                }
                if (self->a_0[0].f_20_4 != 0)
                {
                    eax = self->a_0[0].f_20_4;
                    edi = l_18.f_0;
                }
                else
                {
                    edi = l_18.f_0;
                    l_18.f_0 = 0x6b4u;
                    *out_edx = edx;
                    {
                        l_14.f_0 = l_14.f_0;
                        l_10 = loc_10;
                        pnx_callee_eax = reg_eax;
                        t11 = ((struct o_1012d550_v9 *)(XI_AT(-28) Allocator_Generic(XI_ROOM(0x6b4u), &pnx_callee_eax, out_ecx, out_edx)));
                    }
                    t12 = (uint32_t)(*out_edx);
                    if (t11 == 0)
                    {
                        edx = t12;
                        eax = 0u;
                    }
                    else
                    {
                        eax = (uintptr_t)t11;
                        l_18.f_0 = 0x114u;
                        l_1c.f_0 = 0xfu;
                        l_20.f_0 = 0x14au;
                        l_24.f_0 = (uintptr_t)(&l_10);
                        l_28.f_0 = (uintptr_t)c_101a6660;
                        l_2c.f_0 = (uintptr_t)self;
                        l_30.f_0 = 0xfu;
                        l_34.f_0 = 4u;
                        *out_edx = (uintptr_t)(&l_10);
                        t13 = (XI_AT(-56) XiTextInputContext_ctor((struct o_101c5be0_0 *)((struct o_1012d550_v9 *)eax), (uintptr_t)c_101a6660, (uintptr_t)(&l_10), 0x14au, 0xfu, 0x114u, 4u, 0xfu, (uintptr_t)self, 0u, &pnx_callee_eax, out_ecx));
                        t14 = (*out_edx);
                        eax = t13;
                        edx = t14;
                    }
                    self->a_0[0].f_20_4 = eax;
                }
                {
                    pnx_callee_eax = eax;
                    *out_edx = edx;
                    pnx_callee_esi = reg_esi;
                    ((XI_AT(-24) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t15 = (*out_edx);
                t16 = self->a_0[0].f_20_4;
                l_18.f_0 = t16;
                ((XI_AT(-28) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, (struct o_101c6870_1 *)t16, (*out_edi), reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
                (*(struct o_101443a0_v2 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_61 = (uint8_t)0u;
                (*(struct o_101443a0_v2 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_62 = (uint8_t)0u;
            }
        }
    }
    *out_edi = edi;
    return reg_eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mcrselop_fn_101a6670(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) menu_mcrselop_fn_101a6670((struct o_101a6670_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
