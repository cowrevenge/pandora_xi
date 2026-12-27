/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f76d0 */
#define XI_TYPED
#include "gcPolMessageTerm_100f76d0.h"
#include "FFPMsg_Ctrl_DoTerm_100f1c40.h"

uintptr_t gcPolMessageTerm(uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    if (g_104df908 == 0)
    {
        eax = in_eax;
        goto L_100f76f9;
    }
    ecx = g_104df908;
    t1 = (XI_AT(-8) FFPMsg_Ctrl_DoTerm(0u, (struct o_100f1c40_1 *)ecx, arg1, in_ebp, in_ebx, in_edi, in_edx, in_esi, (struct o_100f1c40_8 *)in_edi, (struct o_100f1c40_1 *)in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    if (((uint8_t)arg1) != 0u)
    {
        eax = t1;
        goto L_100f76ef;
    }
    eax = t1;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100f76ef;
    }
    return eax;
L_100f76ef:;
    g_104df908 = 0u;
L_100f76f9:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPolMessageTerm(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a7) gcPolMessageTerm((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6))))
