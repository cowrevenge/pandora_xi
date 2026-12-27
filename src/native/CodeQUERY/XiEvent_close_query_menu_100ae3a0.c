/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ae3a0 */
#define XI_TYPED
#include "XiEvent_close_query_menu_100ae3a0.h"
#include "NpcChoiceListMenu_close_1015eb60.h"

/* not converted yet: CTkMsgWinData_EventMessageRemoveALL */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_EventMessageRemoveALL_10127ea0.h"
#ifdef XI_STACK
#define CTkMsgWinData_EventMessageRemoveALL(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(CTkMsgWinData_EventMessageRemoveALL)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define CTkMsgWinData_EventMessageRemoveALL(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(CTkMsgWinData_EventMessageRemoveALL)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t CTkMsgWinData_EventMessageRemoveALL(uint32_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMsgWinData_EventMessageRemoveALL(sp, ...) (CTkMsgWinData_EventMessageRemoveALL)(__VA_ARGS__)
#endif
void XiEvent_close_query_menu(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_100ae3ac;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_100ae3bc;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_100ae3d7;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = l_4;
            *out_ebx = l_4;
            goto E_100ae3dd;
        default:
            break;
    }
E_100ae3a0:;
    if (g_1047d3ec == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_1047d3ec;
        edx = in_edx;
    }
    else
    {
    E_100ae3ac:;
        *out_eax = g_1047d3e8;
        *out_edx = in_edx;
        t1 = g_1047d3e8;
        t2 = ((XI_AT(-68) NpcChoiceListMenu_close(t1, &pnx_callee_ecx)), 0u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    E_100ae3bc:;
        t4 = g_104886f4;
        g_1047d3ec = (uint8_t)0u;
        g_104898f8.f_0_1 = (uint8_t)0u;
        g_104897f4 = (uint8_t)0u;
        if (((uint8_t)t4) == 2u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t4;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t4;
        E_100ae3d7:;
            g_104886f4 = (uint8_t)0u;
        }
    }
E_100ae3dd:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    ((uint32_t)CTkMsgWinData_EventMessageRemoveALL(0, 0x0u, edx, out_eax, out_edx));
    return;
    return;
}

#undef CTkMsgWinData_EventMessageRemoveALL
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_close_query_menu(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) XiEvent_close_query_menu(((a0) == 0x100ae3acu ? 1u : (a0) == 0x100ae3bcu ? 2u : (a0) == 0x100ae3d7u ? 3u : (a0) == 0x100ae3ddu ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
