/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10234930 */
#define XI_TYPED
#include "KaScrollBar_Calc_10234930.h"
#include "CTkMenuMng_OnKeyDown_1015dd00.h"

/* not converted yet: CTkInputCtrl_fn_10123a70 */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#ifdef XI_STACK
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkInputCtrl_fn_10123a70(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkInputCtrl_fn_10123a70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkInputCtrl_fn_10123a70(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_fn_10123a70(sp, ...) (CTkInputCtrl_fn_10123a70)(__VA_ARGS__)
#endif
uint32_t KaScrollBar_Calc(uintptr_t self, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    if (((int32_t)((struct o_10234930_0 *)self)->f_10) < ((int32_t)((struct o_10234930_0 *)self)->f_c))
    {
        loc_4 = ((uint32_t)self & 0xffffff00u) | ((struct o_10234930_0 *)self)->f_28;
        goto L_10234a02;
    }
    eax = ((struct o_10234930_0 *)self)->f_10;
    ecx = ((struct o_10234930_0 *)self)->f_c;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((struct o_10234930_0 *)self)->f_28;
    loc_4 = ((uint32_t)self & 0xffffff00u) | ((struct o_10234930_0 *)self)->f_28;
    if (((struct o_10234930_0 *)self)->f_29 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10234930_0 *)self)->f_29;
        goto L_102349e8;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_10234930_0 *)self)->f_29;
    *out_ebx = ebx;
    *out_edx = in_edx;
    {
        l_1c.f_0 = 0x3eu;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebx;
        l_4.f_0 = loc_4;
        t1 = CTkInputCtrl_fn_10123a70(-32, 1u, eax, (*out_ebx), (*out_edx), 0x8bu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10234978;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)ebx) != 3u)
    {
        goto L_10234978;
    }
    ((struct o_10234930_0 *)self)->f_29 = (uint8_t)((uint8_t)eax);
    *out_ebx = in_ebx;
    return reg_eax;
L_10234978:;
    *out_ebx = ebx;
    *out_edx = edx;
    {
        l_1c.f_0 = 0x3eu;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebx;
        l_4.f_0 = loc_4;
        t4 = ((uint32_t)CTkInputCtrl_fn_10123a70(-32, 0u, eax, (*out_ebx), (*out_edx), 0x8bu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t5 = (*out_edx);
    if (((uint8_t)t4) != 1u)
    {
        goto L_10234a06;
    }
    edx = t5;
    if ((((uint8_t)loc_4) - 1u) > 4u)
    {
        goto L_10234a06;
    }
    eax = ((uint8_t)loc_4) - 1u;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_102349a8;
        case 1:
            goto L_102349b8;
        case 3:
            goto L_102349c8;
        case 4:
            goto L_102349d8;
        case 2:
            goto L_10234a06;
        default:
            XI_TRAP(0u, "switch");
    }
    return reg_eax;
L_102349a8:;
    *out_ebx = ebx;
    (XI_AT(-20) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), 0x16u, 0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
    *out_ebx = in_ebx;
    return reg_eax;
L_102349b8:;
    *out_ebx = ebx;
    (XI_AT(-20) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), 0x17u, 0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
    *out_ebx = in_ebx;
    return reg_eax;
L_102349c8:;
    *out_ebx = ebx;
    (XI_AT(-20) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), 0x18u, 0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
    *out_ebx = in_ebx;
    return reg_eax;
L_102349d8:;
    *out_ebx = ebx;
    (XI_AT(-20) CTkMenuMng_OnKeyDown((uintptr_t)(&g_10621838), 0x19u, 0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, out_edx));
    *out_ebx = in_ebx;
    return reg_eax;
L_102349e8:;
    *out_ebx = ebx;
    {
        l_1c.f_0 = 0x3eu;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebx;
        l_4.f_0 = loc_4;
        t7 = ((uint32_t)CTkInputCtrl_fn_10123a70(-32, 5u, eax, (*out_ebx), (*out_edx), 0x8bu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    if (((uint8_t)t7) != 1u)
    {
        goto L_10234a06;
    }
    if (((uint8_t)ebx) != 3u)
    {
        goto L_10234a06;
    }
L_10234a02:;
    ((struct o_10234930_0 *)self)->f_29 = (uint8_t)0u;
L_10234a06:;
    *out_ebx = in_ebx;
    return reg_eax;
}

#undef CTkInputCtrl_fn_10123a70
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaScrollBar_Calc(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) KaScrollBar_Calc((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
