/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dcf00 */
#define XI_TYPED
#include "YkWndBazarMenu_dtor_101dcf00.h"
#include "CTkObject_dtor_10126330.h"
#include "YkWndBazarList_dtor_101de000.h"
#include "YkWndBazarMessage_fn_101de710_101de710.h"
#include "operator_delete_10311bf0.h"

void YkWndBazarMenu_dtor(struct o_101dcf00_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    struct o_100013c0_t3 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    self->a_0[0].f_0_4 = (uintptr_t)c_10338e18;
    if (g_10663484 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_10663484;
        *out_eax = (uintptr_t)((struct o_101336d0_v34 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_101336d0_v34 *)ecx)->f_0;
        t2 = XI_CALL_AT(-8, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        g_10663484 = 0u;
        eax = t2;
        edx = t3;
    }
    if (g_10663488 != 0)
    {
        esi = g_10663488;
        *out_eax = eax;
        {
            *out_edx = edx;
            pnx_callee_esi = reg_esi;
            (XI_AT(-12) YkWndBazarList_dtor((struct o_10112000_v120 *)esi, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
            t4 = 0u;
        }
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        t7 = (uint32_t)(XI_AT(-16) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t8 = (uint32_t)(*out_edx);
        g_10663488 = 0u;
        eax = t7;
        edx = t8;
    }
    if (g_1066348c != 0)
    {
        esi = (uintptr_t)g_1066348c;
        *out_eax = eax;
        {
            *out_edx = edx;
            pnx_callee_esi = reg_esi;
            (XI_AT(-12) YkWndBazarMessage_fn_101de710((struct o_101de710_0 *)((struct o_101dcf00_v26 *)esi), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
            t9 = 0u;
        }
        t10 = (uint32_t)(*out_ecx);
        t11 = (uint32_t)(*out_edx);
        t12 = (uint32_t)(XI_AT(-16) operator_delete((uintptr_t)((struct o_101dcf00_v26 *)esi), &pnx_callee_eax, out_ecx));
        t13 = (uint32_t)(*out_edx);
        g_1066348c = 0;
        eax = t12;
        edx = t13;
    }
    self->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarMenu_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndBazarMenu_dtor((struct o_101dcf00_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
