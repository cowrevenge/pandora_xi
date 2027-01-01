/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6ab0 */
#define XI_TYPED
#include "menu_do_menu_roomlist_wraps_GetCurPos_wrapper_101d6ab0.h"

uintptr_t menu_do_menu_roomlist_wraps_GetCurPos_wrapper(uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    if (g_106631e0 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_106631e0;
        *out_edx = arg_0x4;
        t1 = XI_CALL_AT(0, (uintptr_t)c_101d6ad0, 0x7u, (uintptr_t)arg_0x8, (uintptr_t)ecx, (uintptr_t)((uint32_t)(*out_edx)), 2u, (uintptr_t)arg_0x4, (uintptr_t)arg_0x8);
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_menu_roomlist_wraps_GetCurPos_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a0) menu_do_menu_roomlist_wraps_GetCurPos_wrapper((a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
