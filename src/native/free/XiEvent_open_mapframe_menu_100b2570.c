/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b2570 */
#define XI_TYPED
#include "XiEvent_open_mapframe_menu_100b2570.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uint32_t XiEvent_open_mapframe_menu(uint32_t arg4, uint32_t arg5, uint32_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    if (g_10663888 != 0)
    {
        if (arg1 != ((uint32_t)((int8_t)g_104882b4)))
        {
            eax = (((uint32_t)((int8_t)g_104882b4)) & 0xffff0000u) | g_104896e6;
            edx = in_edx;
            goto L_100b25af;
        }
        eax = (((uint32_t)((int8_t)g_104882b4)) & 0xffff0000u) | g_104896e6;
        if (arg2 != (uint32_t)((int16_t)eax))
        {
            edx = in_edx;
            goto L_100b25af;
        }
        if (((int32_t)arg3) < 0)
        {
            goto L_100b25ec;
        }
        if (arg3 == ((uint32_t)((int16_t)g_104897f6)))
        {
            goto L_100b25ec;
        }
        edx = (uint32_t)((int16_t)g_104897f6);
    L_100b25af:;
        if (((uint16_t)eax) != 0u)
        {
            *out_edx = edx;
            (XI_AT(-20) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1035d2c0), reg_esi, out_edx));
            t1 = (*out_edx);
            edx = t1;
        }
        XI_CALL_AT(-12, (uintptr_t)c_101f78e0, 0x7u, (uintptr_t)arg5, (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 5u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)arg3, (uintptr_t)arg4, (uintptr_t)arg5);
        g_104882b4 = (uint8_t)((uint8_t)arg1);
        g_104896e6 = (uint16_t)((uint16_t)arg2);
        g_104897f6 = (uint16_t)((uint16_t)arg3);
    }
L_100b25ec:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_open_mapframe_menu(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) XiEvent_open_mapframe_menu((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
