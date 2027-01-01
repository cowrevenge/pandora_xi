/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e020 */
#define XI_TYPED
#include "menu_query_fn_1014e020_1014e020.h"
#include "menu_query_fn_1014e050_1014e050.h"

uint32_t menu_query_fn_1014e020(struct o_1014e020_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    eax = in_eax;
    edx = in_edx;
    ebx = 0x20u;
    esi = (uintptr_t)(&param_1->a_13c[0]);
L_1014e030:;
    *out_edx = edx;
    t1 = (uint32_t)menu_query_fn_1014e050((struct o_10002760_0 *)((struct o_1014e020_v6 *)esi), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = (uintptr_t)((((struct o_1014e020_v6 *)esi) + (1)));
        goto L_1014e030;
    }
    param_1->f_53c = 0u;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_query_fn_1014e020(a0, a1, a2, a3) menu_query_fn_1014e020((struct o_1014e020_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
