/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f600 */
#define XI_TYPED
#include "CTkLootMenuSubA_OnUpdatePrimitive_1013f600.h"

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
uintptr_t CTkLootMenuSubA_OnUpdatePrimitive(uint32_t pnx_entry, struct o_1013f600_1 *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            self = ((struct o_1013f600_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            goto E_1013f607;
        case 2:
            eax = machine_eax;
            edx = (uint32_t)(*out_edx);
            goto E_1013f613;
        default:
            break;
    }
E_1013f600:;
    if (self->f_10 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_10;
        edx = in_edx;
    }
    else
    {
    E_1013f607:;
        *out_edx = in_edx;
        t1 = CTkMenuCtrlData_GetWindowLocate(-8, (uintptr_t)self->f_8, (uintptr_t)(&self->p_1a), 0u, (uintptr_t)(&self->p_1a), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, out_ecx, out_edx);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_1013f613:;
    *out_edx = edx;
    return eax;
}

#undef CTkMenuCtrlData_GetWindowLocate

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLootMenuSubA_OnUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) CTkLootMenuSubA_OnUpdatePrimitive(((a0) == 0x1013f607u ? 1u : (a0) == 0x1013f613u ? 2u : 0u), (struct o_1013f600_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
