/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dc690 */
#define XI_TYPED
#include "YkWndBank_dtor_101dc690.h"
#include "YkWndBank_free_list_101dc1d0.h"
#include "YkWndPartySolo1_dtor_101f6870.h"
#include "operator_delete_10311bf0.h"

void YkWndBank_dtor(struct o_101dc670_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    self->f_0 = (struct o_100013c0_v172 *)c_10338d88;
    *out_edx = in_edx;
    (XI_AT(-8) YkWndBank_free_list((struct o_101dc1d0_0 *)self, (*out_edx), &pnx_callee_eax));
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    if (g_1066346c == 0)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)g_1066346c;
        ecx = t1;
        edx = t2;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        g_1066346c = 0;
        ecx = t3;
        edx = t4;
    }
    if (g_10663470 != 0)
    {
        eax = (uintptr_t)g_10663470;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        g_10663470 = 0;
        ecx = t5;
        edx = t6;
    }
    if (g_10663474 == 0)
    {
        eax = (uintptr_t)g_10663474;
    }
    else
    {
        eax = (uintptr_t)g_10663474;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t7 = (uint32_t)(XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t8 = (uint32_t)(*out_edx);
        g_10663474 = 0;
        eax = t7;
        edx = t8;
    }
    *out_edx = edx;
    *out_eax = ((XI_AT(0) YkWndPartySolo1_dtor_101f6870(eax, (struct o_101f6870_1 *)self, edx, reg_esi, reg_edi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YkWndBank_dtor((struct o_101dc670_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
