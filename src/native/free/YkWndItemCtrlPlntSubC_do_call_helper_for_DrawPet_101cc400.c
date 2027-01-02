/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc400 */
#define XI_TYPED
#include "YkWndItemCtrlPlntSubC_do_call_helper_for_DrawPet_101cc400.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "gcZoneDebugErrPrintFlgGet_100fcdc0.h"

uintptr_t YkWndItemCtrlPlntSubC_do_call_helper_for_DrawPet(uintptr_t self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = (uintptr_t)CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(in_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_101cc410;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_101cc410:;
    {
        pnx_callee_eax = reg_eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = (gcZoneDebugErrPrintFlgGet(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_101cc41d;
    }
    eax = t4;
    return (uint32_t)eax & 0xffffff00u;
L_101cc41d:;
    if (((struct o_101cc400_v7 *)esi)->f_210 == 0u)
    {
        esi = esi + 0x7cu;
    }
    else
    {
        esi = esi + 0x214u;
    }
    ebx = in_ebx;
L_101cc433:;
    if (((struct o_100024f0_v27 *)eax)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
    {
        cf = ((struct o_100024f0_v27 *)eax)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
        goto L_101cc461;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_0;
    if (((uint8_t)((uint32_t)ecx)) == 0u)
    {
        goto L_101cc457;
    }
    if (((struct o_100024f0_v27 *)eax)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
    {
        cf = ((struct o_100024f0_v27 *)eax)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
        goto L_101cc461;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    ebx = (((uint32_t)ebx) & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_1;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        goto L_101cc433;
    }
L_101cc457:;
    return 1u;
L_101cc461:;
    return ((((-cf) + 1u) - cf) & 0xffffff00u) | (((-cf) + 1u) == cf);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlntSubC_do_call_helper_for_DrawPet(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)YkWndItemCtrlPlntSubC_do_call_helper_for_DrawPet((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
