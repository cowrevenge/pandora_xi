/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10138ef0 */
#define XI_TYPED
#include "fulllog_menu_tell_or_target_selected_inner_step_10138ef0.h"

uintptr_t fulllog_menu_tell_or_target_selected_inner_step(uintptr_t self, uintptr_t in_ebx)
{
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    if (((struct o_10138ef0_0 *)self)->f_1c == ((struct o_10138ef0_v0 *)((struct o_10138ef0_0 *)self)->f_50)->f_8)
    {
        eax = ((struct o_10138ef0_0 *)self)->f_50;
        goto L_10138f00;
    }
    eax = ((struct o_10138ef0_0 *)self)->f_50;
    return (uint32_t)eax & 0xffffff00u;
L_10138f00:;
    if (((struct o_10138ef0_0 *)self)->f_20 == ((struct o_10138ef0_v0 *)eax)->f_c)
    {
        edx = ((struct o_10138ef0_0 *)self)->f_20;
        goto L_10138f0e;
    }
    return (uint32_t)eax & 0xffffff00u;
L_10138f0e:;
    ecx = self;
    ebx = in_ebx;
    esi = eax + 0x18u;
    eax = self + 0x2cu;
L_10138f15:;
    if (((struct o_100024f0_v27 *)eax)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
    {
        cf = ((struct o_100024f0_v27 *)eax)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
        goto L_10138f43;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    edx = (edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_0;
    if (((uint8_t)((uint32_t)ecx)) == 0u)
    {
        goto L_10138f39;
    }
    if (((struct o_100024f0_v27 *)eax)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
    {
        cf = ((struct o_100024f0_v27 *)eax)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
        goto L_10138f43;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    edx = (edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    ebx = (((uint32_t)ebx) & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_1;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        goto L_10138f15;
    }
L_10138f39:;
    return 1u;
L_10138f43:;
    return ((((-cf) + 1u) - cf) & 0xffffff00u) | (((-cf) + 1u) == cf);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fulllog_menu_tell_or_target_selected_inner_step(a0, a1) ((uint32_t)(uintptr_t)fulllog_menu_tell_or_target_selected_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
