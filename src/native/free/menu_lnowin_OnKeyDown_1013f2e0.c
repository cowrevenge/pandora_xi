/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f2e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_lnowin_OnKeyDown_1013f2e0.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "gcItemTrophyAbsenceSet_wrapper_100ebd70.h"
#include "menu_lnowin_fn_1013f320_1013f320.h"

void menu_lnowin_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_1013f305;
    if ((uint32_t)(int16_t)arg1 == 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        goto L_1013f2f5;
    }
    if ((uint32_t)(int16_t)arg1 - 6u != 2u)
    {
        eax = (uint32_t)(int16_t)arg1 - 8u;
        edx = in_edx;
        goto L_1013f319;
    }
    eax = (uint32_t)(int16_t)arg1 - 8u;
L_1013f2f5: ;
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (menu_lnowin_fn_1013f320((uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (YmSePlayWindowSelect(XI_CAST(unsigned char *, t2), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return;
L_1013f305: ;
    if ((uint32_t)(int16_t)arg2 != 1u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t6 = gcItemTrophyAbsenceSet_wrapper(edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t7 = (*out_edx);
        t8 = (menu_lnowin_fn_1013f320((uint32_t *)(uintptr_t)(out_edx)), 0u);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
L_1013f319: ;
    *out_edx = edx;
    return;
}
