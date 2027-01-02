/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015ed10 */
#define XI_TYPED
#include "CTkMenuMng_CTkMenuMng_IsAreaWindow_1015ed10.h"
#include "CTkMenuMng_GetDrawNext_1015ee00.h"
#include "CTkObList_GetHeadPosition_10126500.h"

uintptr_t CTkMenuMng_CTkMenuMng_IsAreaWindow(void *self, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&g_10621838), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_4.f_0 = t1;
    if (t1 == 0)
    {
        eax = t1;
        loc_4 = t1;
        goto L_1015ed6a;
    }
    edx = t2;
    loc_4 = t1;
L_1015ed32:;
    l_14.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    *out_ecx = (uintptr_t)(&g_10621838);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (CTkMenuMng_GetDrawNext((*out_ecx), (uintptr_t)(&l_4), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    if (t3 == 0)
    {
        edx = t5;
        goto L_1015ed62;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    if (((uint16_t)((((uint32_t)ecx & 0xffff0000u) | ((struct o_1015ed10_t3 *)eax)->f_38) & (uint32_t)arg1)) == 0u)
    {
        goto L_1015ed62;
    }
    if (((uint8_t)arg3) != 0u)
    {
        goto L_1015ed5a;
    }
    if (((struct o_1015ed10_t3 *)eax)->f_10 == 0xeu)
    {
        goto L_1015ed62;
    }
L_1015ed5a:;
    if (arg2 == 0)
    {
        goto L_1015ed73;
    }
    if (eax != arg2)
    {
        goto L_1015ed73;
    }
L_1015ed62:;
    if (l_4.f_0 != 0)
    {
        goto L_1015ed32;
    }
    eax = l_4.f_0;
L_1015ed6a:;
    return (uint32_t)eax & 0xffffff00u;
L_1015ed73:;
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_CTkMenuMng_IsAreaWindow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a8) CTkMenuMng_CTkMenuMng_IsAreaWindow((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
