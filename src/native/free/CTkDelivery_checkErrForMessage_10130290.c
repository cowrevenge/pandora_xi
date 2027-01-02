/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10130290 */
#define XI_TYPED
#include "CTkDelivery_checkErrForMessage_10130290.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"

uintptr_t CTkDelivery_checkErrForMessage(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_100a31d0_v56 *)(*out_ecx));
            edx = (*out_edx);
            goto E_1013029a;
        case 2:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_100a31d0_v56 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101302a6;
        case 3:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_100a31d0_v56 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101302b5;
        case 4:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_100a31d0_v56 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101302c2;
        case 5:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_100a31d0_v56 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101302cf;
        case 6:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_100a31d0_v56 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101302dc;
        case 7:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_100a31d0_v56 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101302e9;
        case 8:
            eax = in_eax;
            ecx = (uintptr_t)((struct o_100a31d0_v56 *)(*out_ecx));
            edx = (*out_edx);
            goto E_101302f6;
        default:
            break;
    }
    if (g_10578158 == 0)
    {
        goto L_101302f6;
    }
    ecx = (uintptr_t)g_10578158;
E_1013029a:;
    if (((uint32_t)arg_0x4 + 0x47u) > 0x46u)
    {
        goto L_101302f6;
    }
    eax = (uint32_t)arg_0x4 + 0x47u;
E_101302a6:;
    switch ((uint32_t)eax)
    {
        case 0:
            edx = 0u;
            goto L_101302cf;
        case 1:
            edx = 1u;
            goto L_101302dc;
        case 64:
            edx = 2u;
            goto L_101302e9;
        case 69:
            edx = 3u;
            goto L_101302c2;
        case 70:
            edx = 4u;
            goto L_101302b5;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            ;
        case 32:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 38:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 48:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 54:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            ;
        case 62:
            ;
        case 63:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            goto L_101302f6;
        default:
            XI_TRAP(0u, "switch");
    }
    return reg_eax;
L_101302b5:;
E_101302b5:;
    arg_0x4 = 0x86u;
    *out_edx = edx;
    reg_eax = (XI_AT(0) ChatLog_AddMessage7Code37B((uintptr_t)((struct o_100a31d0_v56 *)ecx), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, arg_0x4, (uint32_t)arg_0x4 >> 8, (uint32_t)arg_0x4 >> 16, &pnx_callee_eax, out_edx));
    return reg_eax;
L_101302c2:;
E_101302c2:;
    arg_0x4 = 0x87u;
    *out_edx = edx;
    reg_eax = (XI_AT(0) ChatLog_AddMessage7Code37B((uintptr_t)((struct o_100a31d0_v56 *)ecx), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, arg_0x4, (uint32_t)arg_0x4 >> 8, (uint32_t)arg_0x4 >> 16, &pnx_callee_eax, out_edx));
    return reg_eax;
L_101302cf:;
E_101302cf:;
    arg_0x4 = 0x88u;
    *out_edx = edx;
    reg_eax = (XI_AT(0) ChatLog_AddMessage7Code37B((uintptr_t)((struct o_100a31d0_v56 *)ecx), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, arg_0x4, (uint32_t)arg_0x4 >> 8, (uint32_t)arg_0x4 >> 16, &pnx_callee_eax, out_edx));
    return reg_eax;
L_101302dc:;
E_101302dc:;
    arg_0x4 = 0x89u;
    *out_edx = edx;
    reg_eax = (XI_AT(0) ChatLog_AddMessage7Code37B((uintptr_t)((struct o_100a31d0_v56 *)ecx), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, arg_0x4, (uint32_t)arg_0x4 >> 8, (uint32_t)arg_0x4 >> 16, &pnx_callee_eax, out_edx));
    return reg_eax;
L_101302e9:;
E_101302e9:;
    arg_0x4 = 0xb9u;
    *out_edx = edx;
    reg_eax = (XI_AT(0) ChatLog_AddMessage7Code37B((uintptr_t)((struct o_100a31d0_v56 *)ecx), 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, arg_0x4, (uint32_t)arg_0x4 >> 8, (uint32_t)arg_0x4 >> 16, &pnx_callee_eax, out_edx));
    return reg_eax;
L_101302f6:;
E_101302f6:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDelivery_checkErrForMessage(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkDelivery_checkErrForMessage(((a0) == 0x1013029au ? 1u : (a0) == 0x101302a6u ? 2u : (a0) == 0x101302b5u ? 3u : (a0) == 0x101302c2u ? 4u : (a0) == 0x101302cfu ? 5u : (a0) == 0x101302dcu ? 6u : (a0) == 0x101302e9u ? 7u : (a0) == 0x101302f6u ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
