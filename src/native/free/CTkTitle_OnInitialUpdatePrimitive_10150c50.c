/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10150c50 */
#define XI_TYPED
#include "CTkTitle_OnInitialUpdatePrimitive_10150c50.h"

/* not converted yet: CTkMenuCtrlData_GetWindowLocate */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetWindowLocate(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) (CTkMenuCtrlData_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define CTkMenuCtrlData_GetWindowLocate(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9, a10) (CTkMenuCtrlData_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (a5), (a6), (a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void CTkMenuCtrlData_GetWindowLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_GetWindowLocate(sp, ...) (CTkMenuCtrlData_GetWindowLocate)(__VA_ARGS__)
#endif
void CTkTitle_OnInitialUpdatePrimitive(struct o_10150c50_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    struct o_1012aa30_3 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (self->f_8 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = self->f_8;
        *out_edx = in_edx;
        (CTkMenuCtrlData_GetWindowLocate(-8, (uintptr_t)ecx, (uintptr_t)(&self->f_14), 0u, (uintptr_t)(&self->f_14), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
        t1 = (*out_edx);
        t2 = ((uint32_t)((int16_t)self->f_14)) + 4u;
        t3 = self->f_16;
        self->f_9c = t2;
        t4 = ((uint32_t)((int16_t)t3)) + 8u;
        self->f_a0 = t4;
        self->f_fc = t2;
        self->f_100 = t4;
        t5 = (((uint32_t)((int16_t)self->f_18)) - ((uint32_t)((int16_t)self->f_14))) - 8u;
        self->f_104 = t5;
        eax = t5;
        edx = t1;
    }
    self->f_448 = (uint16_t)0u;
    self->f_44c = 0xb4u;
    *out_edx = edx;
    return;
}

#undef CTkMenuCtrlData_GetWindowLocate

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTitle_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) (XI_SP(a3) CTkTitle_OnInitialUpdatePrimitive((struct o_10150c50_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
