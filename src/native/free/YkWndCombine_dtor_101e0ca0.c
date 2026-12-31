/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0ca0 */
#define XI_TYPED
#include "YkWndCombine_dtor_101e0ca0.h"
#include "CTkObject_dtor_10126330.h"
#include "YkWndCombine_dtor_noop_helper_101e1a50.h"
#include "operator_delete_10311bf0.h"

void YkWndCombine_dtor(struct o_101e0ca0_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uint32_t t3;
    uint32_t *t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    self->a_0[0].f_0 = (uintptr_t)c_10339250;
    if ((*(&g_10662e98.f_618)) == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)(*(&g_10662e98.f_618));
        *out_eax = (uintptr_t)(*((uint32_t **)ecx));
        *out_edx = in_edx;
        t1 = *((uint32_t **)ecx);
        t2 = XI_CALL_AT(0, (uintptr_t)(*t1), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        *(&g_10662e98.f_618) = 0;
        eax = t2;
        edx = t3;
    }
    if (((struct o_106634b4 *)&g_10662e98.f_61c)->f_0 == 0)
    {
        ecx = (uintptr_t)((struct o_106634b4 *)&g_10662e98.f_61c)->f_0;
    }
    else
    {
        ecx = (uintptr_t)((struct o_106634b4 *)&g_10662e98.f_61c)->f_0;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((uint32_t **)ecx));
        t4 = *((uint32_t **)ecx);
        t5 = XI_CALL_AT(-8, (uintptr_t)(*t4), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((uint32_t **)ecx), (uintptr_t)1u);
        t6 = (uint32_t)(*out_ecx);
        t7 = (*out_edx);
        ((struct o_106634b4 *)&g_10662e98.f_61c)->f_0 = 0;
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    if ((*(&g_10662e98.f_620)) != 0)
    {
        esi = (uintptr_t)(*(&g_10662e98.f_620));
        *out_eax = eax;
        *out_ecx = esi;
        *out_edx = edx;
        t8 = (YkWndCombine_dtor_noop_helper(), 0u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        *out_eax = (XI_AT(-16) operator_delete(esi, out_eax, out_ecx));
        t11 = (uint32_t)(*out_ecx);
        t12 = (*out_edx);
        *(&g_10662e98.f_620) = 0;
        ecx = t11;
        edx = t12;
    }
    if ((*(&g_10662e98.f_638)) == 0)
    {
        eax = *(&g_10662e98.f_638);
    }
    else
    {
        eax = *(&g_10662e98.f_638);
        *out_eax = eax;
        t13 = (uint32_t)(XI_AT(-20) operator_delete(eax, out_eax, out_ecx));
        t14 = (*out_edx);
        *(&g_10662e98.f_638) = 0u;
        eax = t13;
        edx = t14;
    }
    self->a_0[0].f_0 = (uintptr_t)c_10333360;
    *out_edx = edx;
    CTkObject_dtor();
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndCombine_dtor((struct o_101e0ca0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
