/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015d890 */
#define XI_TYPED
#include "CTkItemData_ctor_1015d890.h"
#include "CTkMenuMng_Init_1015d900.h"
#include "CTkObList_ctor_10126350.h"

void CTkItemData_ctor(struct o_1015d890_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (CTkObList_ctor((struct o_10126350_0 *)param_1, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = (CTkObList_ctor((struct o_10126350_0 *)(&param_1->a_0[7]), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (CTkObList_ctor((struct o_10126350_0 *)(&param_1->a_0[14]), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
    param_1->f_7c_2 = (uint16_t)0u;
    param_1->f_7e_2 = (uint16_t)0u;
    param_1->f_80_2 = (uint16_t)0u;
    param_1->f_82_2 = (uint16_t)0u;
    CTkMenuMng_Init((struct o_1015d900_0 *)param_1, (*out_eax), out_ecx, out_edx);
    param_1->f_b8 = 0u;
    param_1->f_bc = 0u;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_ctor(a0, a1, a2, a3, a4, a5) CTkItemData_ctor((struct o_1015d890_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
