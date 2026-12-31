/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139350 */
#define XI_TYPED
#include "gauge_window_OnInitialUpdatePrimitive_10139350.h"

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
/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
uintptr_t gauge_window_OnInitialUpdatePrimitive(struct o_10139350_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1000fe50_1 **t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_n16899 **t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (get_font_by_index(4u, out_eax), ((struct o_1000fe50_1 **)(*out_eax)));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t3;
        t4 = (*((struct o_1000fe50_1 **)eax))->f_20;
        t5 = (uintptr_t)(*((struct o_1000fe50_1 **)eax));
        self->f_14 = t4;
        eax = t5;
        ecx = t4;
    }
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t6 = (get_font_by_index(1u, out_eax), ((struct o_n16899 **)(*out_eax)));
    t7 = (uint32_t)(*out_edx);
    if (t6 == 0)
    {
        eax = (uintptr_t)t6;
        edx = t7;
    }
    else
    {
        eax = (uintptr_t)t6;
        t8 = (*((struct o_n16899 **)eax))->f_184;
        t9 = (uintptr_t)(*((struct o_n16899 **)eax));
        self->f_18 = t8;
        eax = t8;
        edx = t9;
    }
    *out_edx = edx;
    t10 = CTkMenuCtrlData_GetWindowLocate(-12, (uintptr_t)self->f_8, (uintptr_t)(&self->p_1c), 0u, (uintptr_t)(&self->p_1c), pnx_callee_st, &pnx_callee_top, 0u, out_eax, out_ecx, out_edx);
    t11 = (*out_edx);
    self->f_2c = (uint16_t)0u;
    *out_edx = t11;
    return t10;
}

#undef CTkMenuCtrlData_GetWindowLocate
#undef get_font_by_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define gauge_window_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) gauge_window_OnInitialUpdatePrimitive((struct o_10139350_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
