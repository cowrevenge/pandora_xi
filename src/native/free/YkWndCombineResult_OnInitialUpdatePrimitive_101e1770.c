/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1770 */
#define XI_TYPED
#include "YkWndCombineResult_OnInitialUpdatePrimitive_101e1770.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "TargetMenu_DockWindowLeft_1013e4f0.h"

/* not converted yet: CTkMenuMng_CTkMenuMng_IsAreaWindow */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CTkMenuMng_IsAreaWindow_1015ed10.h"
#ifdef XI_STACK
#define CTkMenuMng_CTkMenuMng_IsAreaWindow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_IsAreaWindow)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define CTkMenuMng_CTkMenuMng_IsAreaWindow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(CTkMenuMng_CTkMenuMng_IsAreaWindow)((struct CTkMenuMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t CTkMenuMng_CTkMenuMng_IsAreaWindow(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuMng_CTkMenuMng_IsAreaWindow(sp, ...) (CTkMenuMng_CTkMenuMng_IsAreaWindow)(__VA_ARGS__)
#endif
uintptr_t YkWndCombineResult_OnInitialUpdatePrimitive(struct o_101e1770_0 *self, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_8->f_69 = (uint8_t)0u;
    if (g_10578204 == 0)
    {
        eax = g_10578204;
        edx = in_edx;
        goto L_101e17f1;
    }
    eax = g_10578204;
    if (((struct o_100ae3f0_v552 *)eax)->f_8 != 0)
    {
        edx = in_edx;
        goto L_101e17f1;
    }
    if (self->f_1c == 0u)
    {
        goto L_101e1795;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_1c;
    if (((uint8_t)eax) != 0xcu)
    {
        edx = in_edx;
        goto L_101e17f1;
    }
L_101e1795:;
    *out_ebx = 0u;
    *out_edx = in_edx;
    t1 = ((uint32_t)CTkMenuMng_CTkMenuMng_IsAreaWindow(-24, (uintptr_t)(&g_10621838), 8u, 0u, 0u, (*out_ebx), reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101e17f1;
    }
    eax = t1;
    edx = t2;
    if (g_106644c0->f_8 != 0)
    {
        goto L_101e17f1;
    }
    {
        *out_edx = edx;
        t3 = (XI_AT(-28) CTkItemInfo_Open((struct o_1013e3b0_0 *)g_10578204, 0u, 0u, 1u, 0u, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, out_edx));
    }
    t4 = (*out_edx);
    t5 = (XI_AT(-12) TargetMenu_DockWindowLeft((struct o_1013e4f0_0 *)g_10578204, reg_eax, out_edx));
    t6 = (*out_edx);
    t7 = ((uint32_t)t6 & 0xffff0000u) | self->f_20;
    *out_edx = t7;
    t8 = CTkItemInfo_CTkItemInfo_open_or_reset((struct o_1013e260_0 *)g_10578204, 0u, t7, 0u, 0u, t5, (*out_edx), &pnx_callee_eax);
    t9 = (*out_edx);
    self->f_4e = (uint8_t)1u;
    self->f_16 = (uint16_t)0u;
    self->f_14 = (uint16_t)0x12cu;
    *out_ebx = in_ebx;
    *out_edx = t9;
    return t8;
L_101e17f1:;
    self->f_4e = (uint8_t)0u;
    self->f_16 = (uint16_t)0u;
    self->f_14 = (uint16_t)0x12cu;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
}

#undef CTkMenuMng_CTkMenuMng_IsAreaWindow

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombineResult_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndCombineResult_OnInitialUpdatePrimitive((struct o_101e1770_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
