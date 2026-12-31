/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230230 */
#define XI_TYPED
#include "menu_quest00_OnKeyDown_10230230.h"

/* not converted yet: menu_menu_quest_01_a */
#ifdef XI_JUDGE32
#include "menu_menu_quest_01_a_102300c0.h"
#ifdef XI_STACK
#define menu_menu_quest_01_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) (menu_menu_quest_01_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define menu_menu_quest_01_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) (menu_menu_quest_01_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void menu_menu_quest_01_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define menu_menu_quest_01_a(sp, ...) (menu_menu_quest_01_a)(__VA_ARGS__)
#endif
/* not converted yet: menu_bit_math_routine */
#ifdef XI_JUDGE32
#include "menu_bit_math_routine_10230150.h"
#ifdef XI_STACK
#define menu_bit_math_routine(sp, a0, a2, a3, a4) (menu_bit_math_routine)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define menu_bit_math_routine(sp, a0, a2, a3, a4) (menu_bit_math_routine)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void menu_bit_math_routine(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define menu_bit_math_routine(sp, ...) (menu_bit_math_routine)(__VA_ARGS__)
#endif
/* not converted yet: menu_menu_quest_01 */
#ifdef XI_JUDGE32
#include "menu_menu_quest_01_102301b0.h"
#ifdef XI_STACK
#define menu_menu_quest_01(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) (menu_menu_quest_01)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define menu_menu_quest_01(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10) (menu_menu_quest_01)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void menu_menu_quest_01(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define menu_menu_quest_01(sp, ...) (menu_menu_quest_01)(__VA_ARGS__)
#endif
void menu_quest00_OnKeyDown(struct o_10230230_0 *self, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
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
    menu_menu_quest_01(0, (uintptr_t)self, arg_0x4, arg_0x8, 0u, 0u, t2, 0u, 0u, &pnx_callee_eax, out_edx);
    return;
L_10230253:;
    t3 = arg_0x8;
    t4 = arg_0x4;
    arg_0x8 = t3;
    arg_0x4 = t4;
    *out_edx = t4;
    menu_bit_math_routine(0, (uintptr_t)self, arg_0x4, arg_0x8, out_edx);
    return;
L_10230268:;
    t5 = (uint32_t)arg_0x8;
    t6 = arg_0x4;
    arg_0x8 = t5;
    arg_0x4 = t6;
    *out_edx = t6;
    menu_menu_quest_01_a(0, (uintptr_t)self, arg_0x4, (uint32_t)arg_0x8, 0u, 0u, t6, 0u, 0u, &pnx_callee_eax, out_edx);
    return;
L_1023027d:;
    return;
}

#undef menu_menu_quest_01_a
#undef menu_bit_math_routine
#undef menu_menu_quest_01

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_quest00_OnKeyDown(a0, a1, a2, a3, a4) (XI_SP(a1) menu_quest00_OnKeyDown((struct o_10230230_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
