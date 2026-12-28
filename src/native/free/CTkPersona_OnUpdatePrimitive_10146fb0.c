/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10146fb0 */
#define XI_TYPED
#include "CTkPersona_OnUpdatePrimitive_10146fb0.h"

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
uintptr_t CTkPersona_OnUpdatePrimitive(struct o_10146fb0_0 *self, uintptr_t eax, uintptr_t edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    uintptr_t ecx = 0u;
    ecx = (uintptr_t)self;
    uint8_t b = ((struct o_10146fb0_0 *)ecx)->f_10;
    eax = (((uint32_t)eax) & 0xFFFFFF00u) | ((uint32_t)b);
    if (b != 0)
    {
        uintptr_t arg = (uintptr_t)(&((struct o_10146fb0_0 *)ecx)->p_14);
        struct o_1012aa30_3 *callee_self = ((struct o_10146fb0_0 *)ecx)->f_8;
        *out_eax = arg;
        *out_ecx = (uintptr_t)callee_self;
        *out_edx = (uint32_t)edx;
        *out_eax = (CTkMenuCtrlData_GetWindowLocate(-8, (uintptr_t)callee_self, arg, 0u, arg, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        eax = (*out_eax);
        edx = (*out_edx);
    }
    *out_eax = eax;
    *out_edx = edx;
    return eax;
    return eax;
}

#undef CTkMenuCtrlData_GetWindowLocate

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersona_OnUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkPersona_OnUpdatePrimitive((struct o_10146fb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
