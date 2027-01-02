/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230230 */
#define XI_TYPED
#include "menu_quest00_OnKeyDown_10230230.h"
#include "menu_bit_math_routine_10230150.h"
#include "menu_menu_quest_01_102301b0.h"
#include "menu_menu_quest_01_a_102300c0.h"

uintptr_t menu_quest00_OnKeyDown(struct o_10230230_0 *self, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (self->f_68 == 0)
    {
        goto L_10230268;
    }
    eax = self->f_68;
    if (eax == 1u)
    {
        goto L_10230253;
    }
    eax = (uint32_t)eax - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_1023027d;
    }
    t1 = arg_0x8;
    t2 = arg_0x4;
    arg_0x8 = t1;
    arg_0x4 = t2;
    *out_edx = t2;
    return ((XI_AT(0) menu_menu_quest_01((uintptr_t)self, arg_0x4, arg_0x8, reg_ebx, reg_edi, t2, reg_esi, 0u, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
L_10230253:;
    t3 = arg_0x8;
    t4 = arg_0x4;
    arg_0x8 = t3;
    arg_0x4 = t4;
    *out_edx = t4;
    {
        *out_edx = t4;
        return (XI_AT(0) menu_bit_math_routine((uintptr_t)self, arg_0x4, arg_0x8, out_edx));
    }
L_10230268:;
    t5 = arg_0x8;
    t6 = arg_0x4;
    arg_0x8 = t5;
    arg_0x4 = t6;
    *out_edx = t6;
    return ((XI_AT(0) menu_menu_quest_01_a((uintptr_t)self, arg_0x4, arg_0x8, reg_ebx, reg_edi, t6, reg_esi, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
L_1023027d:;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_quest00_OnKeyDown(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) menu_quest00_OnKeyDown((struct o_10230230_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
