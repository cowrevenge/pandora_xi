/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6750 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_mcrselop_fn_101a6750_101a6750.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "macro_format_default_name_101a2980.h"

void menu_mcrselop_fn_101a6750(struct o_101a6750_0 *self, uint32_t arg1, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_100057d0_v234 *t8;
    uintptr_t t9;
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
        edx = in_edx;
    }
    else
    {
        if ((*(struct o_1012d4d0_9 **)((unsigned char *)self + XI_BY(0x20, 0x40))) == 0)
        {
            eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
            edx = in_edx;
        }
        else
        {
            ecx = (uintptr_t)(*(struct o_1012d4d0_9 **)((unsigned char *)self + XI_BY(0x20, 0x40)));
            *out_edx = self->a_0[0].f_1c_4;
            t1 = self->a_0[0].f_6c_1;
            t2 = self->a_0[0].f_1c_4;
            t3 = (XI_AT(-16) XiTextInputContext_getString((struct o_101c5e50_0 *)ecx, 0u, 0u, t1 * 5u, (*out_edx), &pnx_callee_eax, out_edx));
            t4 = (*out_edx);
            t5 = (uint32_t)t2 + (t1 * 0x14u);
            *out_edx = t4;
            t6 = ((XI_AT(-20) macro_format_default_name(0u, (struct o_101a2980_1 *)(*(struct o_101a36f0_1 **)((unsigned char *)self + XI_BY(0x14, 0x28))), t5, (uint8_t *)t3, reg_ebp, reg_esi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t7 = (uint32_t)(*out_edx);
            eax = t6;
            edx = t7;
        }
    }
    if ((*(struct o_1012d4d0_9 **)((unsigned char *)self + XI_BY(0x20, 0x40))) != 0)
    {
        ecx = (uintptr_t)(*(struct o_1012d4d0_9 **)((unsigned char *)self + XI_BY(0x20, 0x40)));
        *out_eax = (uintptr_t)((struct o_1012d4d0_9 *)ecx)->f_0;
        *out_edx = edx;
        t8 = ((struct o_1012d4d0_9 *)ecx)->f_0;
        t9 = XI_CALL_AT(-4, (uintptr_t)t8->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1012d4d0_9 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t10 = (*out_edx);
        *(struct o_1012d4d0_9 **)((unsigned char *)self + XI_BY(0x20, 0x40)) = 0;
        eax = t9;
        edx = t10;
    }
    ((XI_AT(-12) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, 0, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    if ((*(struct o_101443a0_v2 **)((unsigned char *)self + XI_BY(0x8, 0x10))) != 0)
    {
        eax = (uintptr_t)(*(struct o_101443a0_v2 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        ((struct o_101443a0_v2 *)eax)->f_61 = (uint8_t)1u;
        (*(struct o_101443a0_v2 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_62 = (uint8_t)1u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mcrselop_fn_101a6750(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) menu_mcrselop_fn_101a6750((struct o_101a6750_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
