/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014d930 */
#define XI_TYPED
#include "CTkPost_checkErrOnGet_1014d930.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"

uintptr_t CTkPost_checkErrOnGet(uintptr_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    struct o_100024f0_v65 *ecx;
    if (arg_0x4 == 0xffffffb9u)
    {
        eax = arg_0x4;
        goto L_1014d955;
    }
    eax = arg_0x4;
    if (eax != 0xffffffbau)
    {
        goto L_1014d96c;
    }
    if (g_10578158 == 0)
    {
        goto L_1014d96c;
    }
    ecx = g_10578158;
    arg_0x4 = 0x89u;
    reg_eax = (XI_AT(0) ChatLog_AddMessage7Code37B((struct o_100a31d0_v56 *)ecx, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, 0u, 0u, 0u, 0u, arg_0x4, (uint32_t)arg_0x4 >> 8, (uint32_t)arg_0x4 >> 16, &pnx_callee_eax, &reg_edx));
    return reg_eax;
L_1014d955:;
    if (g_10578158 == 0)
    {
        goto L_1014d96c;
    }
    ecx = g_10578158;
    arg_0x4 = 0x88u;
    reg_eax = (XI_AT(0) ChatLog_AddMessage7Code37B((struct o_100a31d0_v56 *)ecx, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, 0u, 0u, 0u, 0u, arg_0x4, (uint32_t)arg_0x4 >> 8, (uint32_t)arg_0x4 >> 16, &pnx_callee_eax, &reg_edx));
    return reg_eax;
L_1014d96c:;
    return (uint32_t)reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_checkErrOnGet(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) CTkPost_checkErrOnGet((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2))))
