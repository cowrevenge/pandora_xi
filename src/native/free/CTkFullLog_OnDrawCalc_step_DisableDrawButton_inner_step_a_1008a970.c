/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008a970 */
#define XI_TYPED
#include "CTkFullLog_OnDrawCalc_step_DisableDrawButton_inner_step_a_1008a970.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

uint32_t CTkFullLog_OnDrawCalc_step_DisableDrawButton_inner_step_a(uintptr_t self, struct o_10004f10_18 *arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1008a97c;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_1008a97c:;
    eax = (uint32_t)eax + 0x7cu;
    ebx = in_ebx;
    esi = (uintptr_t)arg1;
L_1008a985:;
    if (((struct o_100024f0_v25 *)eax)->f_0 != ((struct o_100024f0_v25 *)esi)->f_0)
    {
        cf = ((struct o_100024f0_v25 *)eax)->f_0 < ((struct o_100024f0_v25 *)esi)->f_0;
        goto L_1008a9b3;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_0;
    edx = (edx & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_0;
    ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v25 *)esi)->f_0;
    if (((uint8_t)((uint32_t)ecx)) == 0u)
    {
        goto L_1008a9a9;
    }
    if (((struct o_100024f0_v25 *)eax)->f_1 != ((struct o_100024f0_v25 *)esi)->f_1)
    {
        cf = ((struct o_100024f0_v25 *)eax)->f_1 < ((struct o_100024f0_v25 *)esi)->f_1;
        goto L_1008a9b3;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_1;
    edx = (edx & 0xffffff00u) | ((struct o_100024f0_v25 *)eax)->f_1;
    ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v25 *)esi)->f_1;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uintptr_t)((((struct o_100024f0_v25 *)eax) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v25 *)esi) + (1)));
        goto L_1008a985;
    }
L_1008a9a9:;
    return 1u;
L_1008a9b3:;
    return ((((-cf) + 1u) - cf) & 0xffffff00u) | (((-cf) + 1u) == cf);
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkFullLog_OnDrawCalc_step_DisableDrawButton_inner_step_a(a0, a1, a2, a3, a4, a5, a6) CTkFullLog_OnDrawCalc_step_DisableDrawButton_inner_step_a((uintptr_t)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
