/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10198c00 */
#define XI_TYPED
#include "FsTextColorSampleMenu_OnInitialUpdatePrimitive_10198c00.h"
#include "FsTextColorCategoryMenu_fn_101986f0_101986f0.h"

/* not converted yet: CTkMenuCtrlData_GetWindowLocate */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetWindowLocate(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define CTkMenuCtrlData_GetWindowLocate(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_GetWindowLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_GetWindowLocate(sp, ...) (CTkMenuCtrlData_GetWindowLocate)(__VA_ARGS__)
#endif
uintptr_t FsTextColorSampleMenu_OnInitialUpdatePrimitive(struct o_10198c00_0 *self, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    struct o_10198c00_0 *t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = self->f_1c;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = (FsTextColorCategoryMenu_fn_101986f0(t1, &pnx_callee_eax), pnx_callee_eax);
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
        t5 = CTkMenuCtrlData_GetWindowLocate(-8, (uintptr_t)((struct o_1012aa30_3 *)eax), (uint32_t)ecx + 0x14u, 0u, (uint32_t)ecx + 0x14u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, out_ecx, out_edx);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}

#undef CTkMenuCtrlData_GetWindowLocate

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextColorSampleMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) FsTextColorSampleMenu_OnInitialUpdatePrimitive((struct o_10198c00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
