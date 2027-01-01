/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10148840 */
#define XI_TYPED
#include "CTkPersonaCombine_OnDrawCalc_10148840.h"
#include "CTkPersonaBattle_wraps_player_can_use_item_gate_10146310.h"

/* not converted yet: CTkMenuCtrlData_ResizeWindow */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_ResizeWindow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_ResizeWindow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
#define CTkMenuCtrlData_ResizeWindow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_ResizeWindow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_ResizeWindow(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_ResizeWindow(sp, ...) (CTkMenuCtrlData_ResizeWindow)(__VA_ARGS__)
#endif
uintptr_t CTkPersonaCombine_OnDrawCalc(struct o_10148840_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    t1 = CTkPersonaBattle_wraps_player_can_use_item_gate();
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)(g_10485704);
        ecx = 0u;
    L_10148853:;
        if ((*((uint16_t *)eax)) != 0xffffu)
        {
            ecx = ecx + 1u;
        }
        if ((uintptr_t)(((uint16_t *)eax) + (1)) < (uintptr_t)(&g_10485722))
        {
            eax = (uintptr_t)(((uint16_t *)eax) + (1));
            goto L_10148853;
        }
        eax = (uintptr_t)(((uint16_t *)eax) + (1));
        t3 = (ecx * 0xeu) + 0x16u;
        t4 = (((ecx * 8u) - ecx) & 0xffff0000u) | ((uint16_t)(self->f_18_2 - self->f_14_2));
        t5 = ((uint32_t)t3 & 0xffff0000u) | self->f_16_2;
        t6 = ((uint32_t)eax & 0xffff0000u) | self->f_14_2;
        *out_eax = t6;
        *out_edx = t4;
        {
            l_10.f_0 = 0u;
            pnx_callee_eax = (*out_eax);
            t7 = CTkMenuCtrlData_ResizeWindow(-36, 0x0u, self->a_0_148[0].f_8, t3, 0u, 0u, t6, t5, t4, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    *out_edx = edx;
    return eax;
}

#undef CTkMenuCtrlData_ResizeWindow
#undef l_10

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaCombine_OnDrawCalc(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkPersonaCombine_OnDrawCalc((struct o_10148840_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
