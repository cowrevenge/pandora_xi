/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101189e0 */
#define XI_TYPED
#include "KaListBox_free_buffers_wrapper_a_step_GetDrawCtrlButton_101189e0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"

/* not converted yet: CTkDrawCtrlButton_LocateCalc */
#ifdef XI_JUDGE32
#include "CTkDrawCtrlButton_LocateCalc_10119ad0.h"
#ifdef XI_STACK
#define CTkDrawCtrlButton_LocateCalc(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10, a11, a12, ...) ((uintptr_t)(uint32_t)(CTkDrawCtrlButton_LocateCalc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define CTkDrawCtrlButton_LocateCalc(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9, a10, a11, a12, ...) ((uintptr_t)(uint32_t)(CTkDrawCtrlButton_LocateCalc)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t CTkDrawCtrlButton_LocateCalc(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkDrawCtrlButton_LocateCalc(sp, ...) (CTkDrawCtrlButton_LocateCalc)(__VA_ARGS__)
#endif
void KaListBox_free_buffers_wrapper_a_step_GetDrawCtrlButton(struct o_101189e0_0 *self, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10117520_v629 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (((int16_t)self->f_58) <= 0)
    {
        goto L_10118a19;
    }
    edx = in_edx;
    edi = 0u;
L_101189ec:;
    *out_edi = edi;
    t1 = ((struct o_10117520_v629 *)(XI_AT(-16) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)self, edi, eax, edi, edx, 0u, out_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi)));
    t2 = (*out_ecx);
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        t3 = ((uint32_t)ecx & 0xffffff00u) | self->f_99;
        t4 = (uint32_t)((int16_t)self->f_54);
        t5 = (uint32_t)((int16_t)self->f_52);
        CTkDrawCtrlButton_LocateCalc(-24, (uintptr_t)((struct o_10117520_v629 *)eax), t4, t4, t3, t5, t3, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edx, t5, t4, t3);
    }
    if (((int32_t)((uint32_t)edi + 1u)) < ((int16_t)self->f_58))
    {
        edx = (uint32_t)((int16_t)self->f_58);
        edi = (uint32_t)edi + 1u;
        goto L_101189ec;
    }
L_10118a19:;
    *out_edi = in_edi;
    return;
}

#undef CTkDrawCtrlButton_LocateCalc

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_free_buffers_wrapper_a_step_GetDrawCtrlButton(a0, a1, a2, a3, a4, a5) (XI_SP(a3) KaListBox_free_buffers_wrapper_a_step_GetDrawCtrlButton((struct o_101189e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
