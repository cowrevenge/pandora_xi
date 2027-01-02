/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014dd30 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "query_window_list_init_1014dd30.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObList_ctor_10126350.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "menu_query_fn_1014e020_1014e020.h"

void query_window_list_init(struct o_1014dd30_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->a_0[0].f_4_4));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    param_1->a_0[0].f_e_2 = (uint16_t)0xffffu;
    *(struct o_1014de70_v4 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)) = 0;
    param_1->a_0[0].f_c_1 = (uint8_t)1u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (CTkObList_ctor((struct o_10126350_0 *)(&param_1->a_0[0].f_14_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    t5 = eax;
    edi = (uintptr_t)(&param_1->a_13c[0]);
    eax = 0xffffffffu;
    ecx = 0x100u;
    while (ecx)
    {
        ((struct o_1014dd30_v25 *)edi)->a_0[0].f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    param_1->f_540 = (uint16_t)0u;
    param_1->f_542 = (uint16_t)0u;
    param_1->f_544 = (uint16_t)0u;
    param_1->f_546 = (uint16_t)0u;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10334dc0;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebx = reg_ebx;
        pnx_callee_edi = reg_edi;
        *out_edx = edx;
        t6 = ((XI_AT(-20) CTkObList_RemoveAll((struct o_101265d0_0 *)(&param_1->a_0[0].f_14_4), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    param_1->a_0[0].f_30_2 = (uint16_t)0u;
    param_1->a_0[0].f_32_2 = (uint16_t)0u;
    param_1->f_548 = (uint16_t)0u;
    param_1->f_54a = (uint16_t)0u;
    menu_query_fn_1014e020((struct o_1014e020_0 *)param_1, eax, out_ecx, out_edx);
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define query_window_list_init(a0, a1, a2, a3, a4, a5) (XI_SP(a1) query_window_list_init((struct o_1014dd30_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
