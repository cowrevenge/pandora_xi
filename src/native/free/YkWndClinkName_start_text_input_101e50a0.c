/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e50a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndClinkName_start_text_input_101e50a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputContext_ctor_101c5be0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

uintptr_t YkWndClinkName_start_text_input(struct o_101e50a0_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1012d550_v9 *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_101443a0_v2 *t6;
    if (arg1 == 1u)
    {
        if (self->f_2c != 0)
        {
            eax = self->f_2c;
            edx = in_edx;
        }
        else
        {
            {
                l_8.f_0 = in_edi;
                l_4.f_0 = in_esi;
                pnx_callee_eax = reg_eax;
                *out_edx = in_edx;
                t1 = ((struct o_1012d550_v9 *)(XI_AT(-16) Allocator_Generic(XI_ROOM(0x6b4u), &pnx_callee_eax, &reg_ecx, out_edx)));
            }
            t2 = (uint32_t)(*out_edx);
            if (t1 == 0)
            {
                edx = t2;
                eax = 0u;
            }
            else
            {
                eax = (uintptr_t)t1;
                edx = t2;
                *out_edx = (uint32_t)edx;
                t3 = (XI_AT(-44) XiTextInputContext_ctor((struct o_101c5be0_0 *)((struct o_1012d550_v9 *)eax), (uintptr_t)c_101e5090, (uintptr_t)(&self->p_34), 0x14au, 0xfu, 0x114u, 1u, 0x13u, (uintptr_t)self, 0u, &pnx_callee_eax, &reg_ecx));
                t4 = (uint32_t)(*out_edx);
                eax = t3;
                edx = t4;
            }
            self->f_2c = eax;
        }
        {
            pnx_callee_eax = eax;
            *out_edx = edx;
            pnx_callee_esi = reg_esi;
            ((XI_AT(-12) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t5 = self->f_2c;
        ((XI_AT(-16) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, (struct o_101c6870_1 *)t5, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    else
    {
        if (!((arg1 == 1u) || ((((int32_t)((uint32_t)arg1 - 1u)) < 0) != ((((uint32_t)arg1 ^ 1u) & ((uint32_t)arg1 ^ ((uint32_t)arg1 - 1u))) >> 0x1fu))))
        {
            if (((int32_t)arg1) <= 4)
            {
                self->f_33 = (uint8_t)(*(uint8_t *)((unsigned char *)self + XI_BY(0x2e, 0x36) + ((int32_t)((uint32_t)arg1))));
            }
        }
    }
    t6 = self->f_8;
    self->f_14 = arg1;
    t6->f_61 = (uint8_t)0u;
    self->f_8->f_62 = (uint8_t)0u;
    return reg_eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkName_start_text_input(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndClinkName_start_text_input((struct o_101e50a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))))
