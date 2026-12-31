/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e8da0 */
#define XI_TYPED
#include "ConquestPointsMenuSubB_OnInitialUpdatePrimitive_101e8da0.h"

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
void ConquestPointsMenuSubB_OnInitialUpdatePrimitive(struct o_101e8da0_0 *self, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_10;
    uintptr_t l_c;
    struct o_102e5039_v51 l_8;
    struct o_102e5039_v51 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_1012aa30_3 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    l_c = in_esi;
    l_8.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2)) = (uint16_t)0u;
    l_4.f_0_2 = (uint16_t)0u;
    t1 = self->f_8;
    *((uint16_t *)((unsigned char *)&l_4.f_0_4 + 2)) = (uint16_t)0u;
    l_10 = (uintptr_t)(&l_8);
    CTkMenuCtrlData_GetWindowLocate(-20, (uintptr_t)t1, (uintptr_t)(&l_8), in_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (uint32_t)(*out_ecx);
    t3 = l_4.f_0_4;
    t4 = l_8.f_0_4;
    self->f_14 = (uint16_t)(*((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2)));
    self->f_16 = (uint16_t)((uint16_t)(t3 - t4));
    return;
}

#undef CTkMenuCtrlData_GetWindowLocate
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ConquestPointsMenuSubB_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) (XI_SP(a2) ConquestPointsMenuSubB_OnInitialUpdatePrimitive((struct o_101e8da0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
