/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012bf60 */
#define XI_TYPED
#include "FsTextInputDisplay_OnDrawPrimitive_1012bf60.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "FsTextInputDisplay_FsTextInputDisplay_draw_time_1012bfe0.h"
#include "FsTextInputDisplay_draw_counter_1012c060.h"
#include "FsTextInputDisplay_wraps_DrawFractionItem1A_1012c030.h"

uintptr_t FsTextInputDisplay_OnDrawPrimitive(struct o_1012bf60_0 *self, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n22183 *)(uintptr_t)(xi_my + (-8)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_n22183 l_8;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1012bf60_v5 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    void *t3;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = (uintptr_t)(&l_8);
    t1 = self->f_8;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_n23158 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    *((uint16_t *)&l_8.p_4) = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_edx = in_edx;
    (XI_AT(-24) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, reg_edi, reg_esi, (uintptr_t)(&l_8), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    t2 = (*out_edx);
    if (((int32_t)self->f_20) < 0)
    {
        eax = self->f_20;
        edx = t2;
        goto L_1012bfd4;
    }
    eax = self->f_20;
    edx = t2;
    if (((int32_t)eax) <= 3)
    {
        goto L_1012bfb2;
    }
    if (eax != 4u)
    {
        goto L_1012bfd4;
    }
    t3 = ((struct o_n23158 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_14.f_0 = (uintptr_t)t3;
    t4 = l_8.f_0_4;
    l_18.f_0 = (uintptr_t)t4;
    *out_edx = (uintptr_t)t4;
    t5 = (XI_AT(-28) FsTextInputDisplay_FsTextInputDisplay_draw_time((struct o_1012bfe0_0 *)self, (struct o_1012bfe0_1 *)t4, (uintptr_t)t3, (uint32_t)eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_1012bfb2:;
    t7 = ((struct o_n23158 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_14.f_0 = (uintptr_t)t7;
    t8 = (uintptr_t)l_8.f_0_4;
    l_18.f_0 = t8;
    (XI_AT(-28) FsTextInputDisplay_wraps_DrawFractionItem1A((struct o_1012c030_0 *)self, t8, (struct o_1012c030_2 *)t7, reg_eax, &reg_ecx, out_edx));
    t9 = (uintptr_t)((struct o_n23158 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_14.f_0 = t9;
    t10 = (uintptr_t)l_8.f_0_4;
    l_18.f_0 = t10;
    *out_edx = t9;
    t11 = ((XI_AT(-28) FsTextInputDisplay_draw_counter((struct o_1012c060_0 *)self, t10, t9, t10, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_1012bfd4:;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_2
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputDisplay_OnDrawPrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) FsTextInputDisplay_OnDrawPrimitive((struct o_1012bf60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
