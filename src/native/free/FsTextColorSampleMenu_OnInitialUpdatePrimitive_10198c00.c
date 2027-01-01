/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10198c00 */
#define XI_TYPED
#include "FsTextColorSampleMenu_OnInitialUpdatePrimitive_10198c00.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "FsTextColorCategoryMenu_fn_101986f0_101986f0.h"

uintptr_t FsTextColorSampleMenu_OnInitialUpdatePrimitive(struct o_10198c00_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10198c00_0 *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = self->f_1c;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t2 = (FsTextColorCategoryMenu_fn_101986f0(t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = ((struct o_10198c00_0 *)(*out_ecx));
    t4 = (uint32_t)(*out_edx);
    t3->f_20 = t2;
    if (t3->f_8 == 0)
    {
        eax = (uintptr_t)t3->f_8;
        edx = t4;
    }
    else
    {
        eax = (uintptr_t)t3->f_8;
        ecx = (uintptr_t)t3;
        edx = t4;
        *out_edx = (uint32_t)edx;
        t5 = (XI_AT(-8) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_1012bf60_v5 *)eax), reg_edi, reg_esi, (uint32_t)ecx + 0x14u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextColorSampleMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) FsTextColorSampleMenu_OnInitialUpdatePrimitive((struct o_10198c00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
