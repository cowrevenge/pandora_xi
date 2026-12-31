/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013ebc0 */
#define XI_TYPED
#include "menu_lootope_fn_1013ebc0_1013ebc0.h"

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
uintptr_t menu_lootope_fn_1013ebc0(struct o_1013ebc0_0 *self, uintptr_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint8_t b = self->f_10;
    eax = (((uint32_t)eax) & 0xFFFFFF00u) | ((uint32_t)b);
    if (b == 0)
    {
        *out_edx = (*out_edx);
        return (uint32_t)eax;
    }
    eax = (uintptr_t)(&self->p_14);
    struct o_1012aa30_3 *new_ecx = self->f_8;
    *out_eax = eax;
    *out_ecx = (uintptr_t)new_ecx;
    *out_eax = CTkMenuCtrlData_GetWindowLocate(-8, (uintptr_t)new_ecx, eax, 0u, eax, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, out_edx);
    *out_edx = (*out_edx);
    return (*out_eax);
    return eax;
}

#undef CTkMenuCtrlData_GetWindowLocate

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_lootope_fn_1013ebc0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) menu_lootope_fn_1013ebc0((struct o_1013ebc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
