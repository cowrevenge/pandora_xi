/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118980 */
#define XI_TYPED
#include "CTkMenuCtrlData_GetButtonScale_10118980.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"

/* not converted yet: CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol)((a0), (struct CTkMenuCtrlData *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol)((a0), (struct CTkMenuCtrlData *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(sp, ...) (CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol)(__VA_ARGS__)
#endif
uintptr_t CTkMenuCtrlData_GetButtonScale(struct o_10118980_0 *self, struct o_10117020_2 *arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edi = arg2;
    *out_edx = in_edx;
    t1 = (uintptr_t)(XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)self, arg2, eax, 0u, edx, in_esi, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        t3 = arg1->f_0_2;
        ((struct o_10118980_v12 *)eax)->f_2a_2 = (uint16_t)((uint16_t)t3);
        t4 = arg1->f_2_2;
        ((struct o_10118980_v12 *)eax)->f_2c_2 = (uint16_t)((uint16_t)t4);
        t5 = arg1->f_4_2;
        t6 = arg1->f_0_2;
        ((struct o_10118980_v12 *)eax)->f_2e_2 = (uint16_t)((uint16_t)(t5 - t6));
        t7 = arg1->f_6_2;
        t8 = arg1->f_2_2;
        ((struct o_10118980_v12 *)eax)->f_30_2 = (uint16_t)((uint16_t)(t7 - t8));
        edx = ((((uint32_t)edx | t3) | t4) & 0xffff0000u) | ((uint16_t)(t7 - t8));
    }
    if ((uint32_t)((int16_t)self->f_4c) == arg2)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | self->f_4c;
        CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(-16, 0x0u, (uintptr_t)self, eax, in_edi, edx, in_esi, in_edi, in_esi, eax, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, eax);
    }
    *out_edi = in_edi;
    return eax;
}

#undef CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_GetButtonScale(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkMenuCtrlData_GetButtonScale((struct o_10118980_0 *)(uintptr_t)(a0), (struct o_10117020_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
