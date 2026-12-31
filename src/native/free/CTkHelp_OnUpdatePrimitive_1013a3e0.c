/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a3e0 */
#define XI_TYPED
#include "CTkHelp_OnUpdatePrimitive_1013a3e0.h"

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
uint32_t CTkHelp_OnUpdatePrimitive(struct o_1013a3e0_0 *self, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    uintptr_t l_10;
    uintptr_t l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    struct o_1012aa30_3 *ecx;
    uint32_t edx;
    struct o_1012aa30_3 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    l_c = in_esi;
    t1 = self->f_8;
    self->f_14 = 6u;
    self->f_18 = 8u;
    if (t1 == 0)
    {
        eax = 0u;
        edx = in_edx;
    }
    else
    {
        ecx = t1;
        l_8 = (uint16_t)0u;
        l_6 = (uint16_t)0u;
        l_4 = (uint16_t)0u;
        l_2 = (uint16_t)0u;
        l_10 = (uintptr_t)(&l_8);
        CTkMenuCtrlData_GetWindowLocate(-20, (uintptr_t)ecx, (uintptr_t)(&l_8), in_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx);
        t2 = ((uint32_t)((int16_t)l_8)) + 6u;
        t3 = l_8;
        t4 = l_6;
        self->f_14 = t2;
        t5 = ((uint32_t)((int16_t)t4)) + 8u;
        self->f_18 = t5;
        self->f_78 = t2;
        self->f_7c = t5;
        t6 = (((uint32_t)((int16_t)l_4)) - ((uint32_t)((int16_t)t3))) - 0xcu;
        self->f_80 = t6;
        eax = (uint32_t)((int16_t)t3);
        edx = t5;
    }
    *out_edx = edx;
    return eax;
}

#undef CTkMenuCtrlData_GetWindowLocate
#undef l_10
#undef l_2
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHelp_OnUpdatePrimitive(a0, a1, a2, a3, a4) (XI_SP(a3) CTkHelp_OnUpdatePrimitive((struct o_1013a3e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
