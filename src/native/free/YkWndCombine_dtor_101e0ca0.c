/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0ca0 */
#define XI_TYPED
#include "YkWndCombine_dtor_101e0ca0.h"
#include "CTkObject_dtor_10126330.h"
#include "YkWndCombine_dtor_noop_helper_101e1a50.h"
#include "operator_delete_10311bf0.h"

void YkWndCombine_dtor(struct o_101e0ca0_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100013c0_t3 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uint32_t t3;
    struct o_100013c0_t3 *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    self->a_0[0].f_0_4 = (uintptr_t)c_10339250;
    if (g_106634b0 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_106634b0;
        *out_eax = (uintptr_t)((struct o_100108b0_v517 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_100108b0_v517 *)ecx)->f_0;
        t2 = XI_CALL_AT(-8, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100108b0_v517 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        g_106634b0 = 0;
        eax = t2;
        edx = t3;
    }
    if (g_106634b4 == 0)
    {
        ecx = g_106634b4;
    }
    else
    {
        ecx = g_106634b4;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_100108b0_v517 *)ecx)->f_0;
        t4 = ((struct o_100108b0_v517 *)ecx)->f_0;
        t5 = XI_CALL_AT(-8, (uintptr_t)t4->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t6 = (uint32_t)(*out_ecx);
        t7 = (*out_edx);
        g_106634b4 = 0u;
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    if (g_106634b8 != 0)
    {
        esi = (uintptr_t)g_106634b8;
        *out_eax = eax;
        *out_ecx = esi;
        *out_edx = edx;
        YkWndCombine_dtor_noop_helper();
        t8 = 0u;
        t9 = (*out_ecx);
        t10 = (*out_edx);
        (XI_AT(-20) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t11 = (uint32_t)(*out_ecx);
        t12 = (*out_edx);
        g_106634b8 = 0;
        ecx = t11;
        edx = t12;
    }
    if (g_106634d0 == 0)
    {
        eax = g_106634d0;
    }
    else
    {
        eax = g_106634d0;
        *out_eax = eax;
        t13 = (uint32_t)(XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t14 = (*out_edx);
        g_106634d0 = 0u;
        eax = t13;
        edx = t14;
    }
    self->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndCombine_dtor((struct o_101e0ca0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
