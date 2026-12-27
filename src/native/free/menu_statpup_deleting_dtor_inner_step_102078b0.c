/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102078b0 */
#define XI_TYPED
#include "menu_statpup_deleting_dtor_inner_step_102078b0.h"
#include "CTkObject_dtor_10126330.h"

void menu_statpup_deleting_dtor_inner_step(struct o_102078b0_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t *t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t *t7;
    uintptr_t t8;
    uintptr_t t9;
    self->a_0[0].f_0 = (uintptr_t)c_1033b248;
    if (g_10664430 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_10664430;
        *out_eax = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t2 = XI_CALL_AT(0, (uintptr_t)(*t1), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        g_10664430 = 0;
        eax = t2;
        edx = t3;
    }
    if (g_10664434 != 0)
    {
        ecx = (uintptr_t)g_10664434;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        t4 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t5 = XI_CALL_AT(-4, (uintptr_t)(*t4), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)1u);
        t6 = (*out_edx);
        g_10664434 = 0;
        eax = t5;
        edx = t6;
    }
    if (g_10664438 != 0)
    {
        ecx = (uintptr_t)g_10664438;
        *out_eax = (uintptr_t)((struct o_102078b0_v17 *)ecx)->f_0;
        *out_edx = edx;
        t7 = ((struct o_102078b0_v17 *)ecx)->f_0;
        t8 = XI_CALL_AT(-4, (uintptr_t)(*t7), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_102078b0_v17 *)ecx), (uintptr_t)1u);
        t9 = (*out_edx);
        g_10664438 = 0;
        eax = t8;
        edx = t9;
    }
    self->a_0[0].f_0 = (uintptr_t)c_10333360;
    *out_edx = edx;
    CTkObject_dtor();
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_statpup_deleting_dtor_inner_step(a0, a1, a2, a3, a4, a5) (XI_SP(a3) menu_statpup_deleting_dtor_inner_step((struct o_102078b0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
