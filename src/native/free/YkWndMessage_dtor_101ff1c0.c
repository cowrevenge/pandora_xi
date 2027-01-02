/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ff1c0 */
#define XI_TYPED
#include "YkWndMessage_dtor_101ff1c0.h"
#include "CTkObject_dtor_10126330.h"
#include "YkWndMessage_YkWndMessage_SaveInputString_101feec0.h"
#include "operator_delete_10311bf0.h"

void YkWndMessage_dtor(struct o_101ff1c0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100013c0_t3 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10146c60_v20 *t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = self->a_0[0].f_1c_4;
    self->a_0[0].f_0_4 = (uintptr_t)c_1033abe0;
    if (t1 == 0)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_edx = in_edx;
        t2 = ((XI_AT(-16) YkWndMessage_YkWndMessage_SaveInputString((struct o_101feec0_0 *)self, 0u, eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    if (g_10663abc != 0)
    {
        ecx = g_10663abc;
        *out_eax = (uintptr_t)((struct o_101ebc80_v50 *)ecx)->f_0;
        *out_edx = edx;
        t4 = ((struct o_101ebc80_v50 *)ecx)->f_0;
        t5 = XI_CALL_AT(-8, (uintptr_t)t4->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t6 = (*out_edx);
        g_10663abc = 0u;
        eax = t5;
        edx = t6;
    }
    if (g_10663ac0 != 0)
    {
        ecx = g_10663ac0;
        *out_edx = (uintptr_t)((struct o_101ff1c0_v21 *)ecx)->f_0;
        t7 = ((struct o_101ff1c0_v21 *)ecx)->f_0;
        XI_CALL_AT(-8, (uintptr_t)t7->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t8 = (*out_edx);
        g_10663ac0 = 0u;
        edx = t8;
    }
    if (g_10663ac4 == 0)
    {
        ecx = g_10663ac4;
    }
    else
    {
        ecx = g_10663ac4;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)((struct o_101ff1c0_v21 *)ecx)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t9 = (uint32_t)(*out_ecx);
        t10 = (*out_edx);
        g_10663ac4 = 0u;
        ecx = t9;
        edx = t10;
    }
    if (self->f_200 == 0u)
    {
        eax = self->f_200;
    }
    else
    {
        eax = self->f_200;
        *out_eax = eax;
        *out_edx = edx;
        t11 = (uint32_t)(XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t12 = (*out_edx);
        self->f_200 = 0u;
        eax = t11;
        edx = t12;
    }
    self->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessage_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YkWndMessage_dtor((struct o_101ff1c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
