/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e3e0 */
#define XI_TYPED
#include "menu_query_fn_1014e3e0_1014e3e0.h"
#include "menu_query_fn_1014e300_1014e300.h"

void menu_query_fn_1014e3e0(struct o_1014e3e0_0 *param_1, uintptr_t param_2, uint32_t ecx, uint32_t edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t v_edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_100013c0_v172 *t5;
    uintptr_t t6;
    uint32_t t7;
    t1 = (XI_AT(-8) menu_query_fn_1014e300((struct o_1014e300_0 *)param_1, reg_edi, param_2, (*out_esi), &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    eax = t1;
    v_edx = t2;
    t3 = param_1->f_54a;
    if (((uint16_t)t3) != 0u)
    {
        t4 = ((uint32_t)v_edx & 0xffff0000u) | param_1->f_8->f_4c;
        *out_eax = (uintptr_t)param_1->f_0;
        *out_edx = t4;
        t5 = param_1->f_0;
        t6 = XI_CALL_AT(-4, (uintptr_t)(*(uint32_t *)((unsigned char *)t5 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)param_1, (uintptr_t)0u, 2u, (uintptr_t)5u, (uintptr_t)t4);
        t7 = (uint32_t)(*out_edx);
        eax = t6;
        v_edx = t7;
    }
    *out_esi = in_esi;
    *out_edx = v_edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_query_fn_1014e3e0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) menu_query_fn_1014e3e0((struct o_1014e3e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
