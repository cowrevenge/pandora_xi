/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10120000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_DrawFirstStretched_10120000.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "Cell_DrawStretchedWrapped_1011ef60.h"

void Cell_DrawFirstStretched(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    t3 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), t2, (uint32_t *)(uintptr_t)(out_edx));
    if (t3 == 0u)
    {
        eax = t3;
    }
    else
    {
        eax = t3;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(arg11));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg10));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg9));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg8));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg7));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg6));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg5));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t4 = (Cell_DrawStretchedWrapped(XI_CAST(unsigned char *, eax), arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10, arg11, arg6, arg7, arg8, arg11, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        eax = t4;
    }
    return;
}
