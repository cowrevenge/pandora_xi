/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015ee40 */
#define XI_TYPED
#include "CTkMenuMng_RequestOpenMainMenu_1015ee40.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "FsTextInput_isInputOn_101b5c90.h"

uint32_t CTkMenuMng_RequestOpenMainMenu(uint32_t pnx_entry, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            goto E_1015ee4c;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            goto E_1015ee53;
        case 3:
            eax = (*out_eax);
            in_edx = (*out_edx);
            goto E_1015ee5d;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1015ee68;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1015ee6c;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1015ee75;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1015ee7c;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1015ee8f;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_1015ee92;
        default:
            break;
    }
    t1 = ((struct o_10020ba0_v258 *)g_1057876c)->f_68;
    if (((uint16_t)t1) != 0u)
    {
        eax = g_1057876c;
        goto L_1015ee92;
    }
    eax = g_1057876c;
E_1015ee4c:;
    if (((struct o_1015ee40_v22 *)eax)->f_59 != 0u)
    {
        goto L_1015ee92;
    }
E_1015ee53:;
    if (((struct o_1015ee40_v23 *)eax)->f_c4 != 0u)
    {
        goto L_1015ee92;
    }
E_1015ee5d:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (FsTextInput_isInputOn((struct o_100016c0_v666 *)g_10662d40, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_1015ee68:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1015ee92;
    }
E_1015ee6c:;
    if (g_106631d4 == 0)
    {
        eax = g_106631d4;
        goto L_1015ee7c;
    }
    eax = g_106631d4;
E_1015ee75:;
    t4 = ((struct o_1015ee40_v31 *)eax)->f_1c;
    if (((uint16_t)t4) != 0u)
    {
        goto L_1015ee92;
    }
L_1015ee7c:;
E_1015ee7c:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_10371b4c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t5;
E_1015ee8f:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1015ee92:;
E_1015ee92:;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_RequestOpenMainMenu(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) CTkMenuMng_RequestOpenMainMenu(((a0) == 0x1015ee4cu ? 1u : (a0) == 0x1015ee53u ? 2u : (a0) == 0x1015ee5du ? 3u : (a0) == 0x1015ee68u ? 4u : (a0) == 0x1015ee6cu ? 5u : (a0) == 0x1015ee75u ? 6u : (a0) == 0x1015ee7cu ? 7u : (a0) == 0x1015ee8fu ? 8u : (a0) == 0x1015ee92u ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
