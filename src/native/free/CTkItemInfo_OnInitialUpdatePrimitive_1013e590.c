/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013e590 */
#define XI_TYPED
#include "CTkItemInfo_OnInitialUpdatePrimitive_1013e590.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"

/* not converted yet: CTkMenuCtrlData_RePosition */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_RePosition_10119110.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_RePosition(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_RePosition)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CTkMenuCtrlData_RePosition(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_RePosition)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_RePosition(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_RePosition(sp, ...) (CTkMenuCtrlData_RePosition)(__VA_ARGS__)
#endif
uintptr_t CTkItemInfo_OnInitialUpdatePrimitive(struct o_1013e590_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10018370_0 *)(uintptr_t)(xi_my + (-28)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10018370_0 l_1c;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax = 0u;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_1013e590_t3 *t2;
    struct o_1013e590_t3 *t3;
    struct o_1013e590_t3 *t4;
    struct o_1013e590_t3 *t5;
    struct o_1013e590_t3 *t6;
    struct o_1013e590_t3 *t7;
    struct o_1013e590_t3 *t8;
    uintptr_t t9;
    l_c = in_esi;
    if ((self->f_27 - 1u) > 4u)
    {
        eax = self->f_27 - 1u;
        goto L_1013e633;
    }
    eax = self->f_27 - 1u;
    switch ((uint32_t)eax)
    {
        case 4:
            goto L_1013e5ae;
        case 0:
            goto L_1013e5ca;
        case 1:
            goto L_1013e5e5;
        case 2:
            goto L_1013e600;
        case 3:
            goto L_1013e61b;
        default:
            XI_TRAP(0x13e5a7u, "switch");
    }
    return (uint32_t)eax;
L_1013e5ae:;
    l_8 = 0x82u;
    l_4 = 0xf0u;
    t6 = self->f_8;
    t6->f_38 = (uint16_t)0u;
    eax = (uintptr_t)t6;
    edx = in_edx;
    loc_8 = 0x82u;
    loc_4 = 0xf0u;
L_1013e64c:;
    if (self->f_371_1 != 0u)
    {
        t8 = self->f_8;
        t8->f_38 = (uint16_t)0u;
        eax = (uintptr_t)t8;
    }
    l_10 = 0u;
    l_14 = 0u;
    *(&l_1c.f_4) = (uintptr_t)(&l_8);
    (CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_1c), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx), 0u);
    t9 = l_4;
    l_10 = t9;
    t10 = l_8;
    l_14 = t10;
    t11 = (uintptr_t)self->f_8;
    self->f_372_2 = (uint16_t)((uint16_t)t9);
    return CTkMenuCtrlData_RePosition(-24, 0x0u, t11, t10, t9, t9, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
L_1013e5ca:;
    l_8 = 0x82u;
    l_4 = 0xf0u;
    t5 = self->f_8;
    t5->f_38 = (uint16_t)0xau;
    edx = (uintptr_t)t5;
    loc_8 = 0x82u;
    loc_4 = 0xf0u;
    goto L_1013e64c;
L_1013e5e5:;
    l_8 = 0x10u;
    l_4 = 0x30u;
    t4 = self->f_8;
    t4->f_38 = (uint16_t)0x50u;
    eax = (uintptr_t)t4;
    edx = in_edx;
    loc_8 = 0x10u;
    loc_4 = 0x30u;
    goto L_1013e64c;
L_1013e600:;
    l_8 = 0x82u;
    l_4 = 0x104u;
    t3 = self->f_8;
    t3->f_38 = (uint16_t)0xau;
    edx = (uintptr_t)t3;
    loc_8 = 0x82u;
    loc_4 = 0x104u;
    goto L_1013e64c;
L_1013e61b:;
    l_8 = 0x10u;
    l_4 = 0x10u;
    t2 = self->f_8;
    t2->f_38 = (uint16_t)0x50u;
    eax = (uintptr_t)t2;
    edx = in_edx;
    loc_8 = 0x10u;
    loc_4 = 0x10u;
    goto L_1013e64c;
L_1013e633:;
    l_8 = 0x10u;
    l_4 = 0xf0u;
    t7 = self->f_8;
    t7->f_38 = (uint16_t)0xcu;
    edx = (uintptr_t)t7;
    loc_8 = 0x10u;
    loc_4 = 0xf0u;
    goto L_1013e64c;
}

#undef CTkMenuCtrlData_RePosition
#undef l_10
#undef l_14
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkItemInfo_OnInitialUpdatePrimitive((struct o_1013e590_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))))
