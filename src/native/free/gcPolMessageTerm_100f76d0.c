/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f76d0 */
#define XI_TYPED
#include "gcPolMessageTerm_100f76d0.h"

/* not converted yet: FFPMsg_Ctrl_DoTerm */
#ifdef XI_JUDGE32
#include "FFPMsg_Ctrl_DoTerm_100f1c40.h"
#define FFPMsg_Ctrl_DoTerm(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(FFPMsg_Ctrl_DoTerm)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
extern uintptr_t FFPMsg_Ctrl_DoTerm(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t gcPolMessageTerm(uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, struct o_100f76d0_4 *in_edi, uintptr_t in_edx, struct o_100f76d0_6 *in_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t t1;
    if (g_104df908 == 0)
    {
        eax = in_eax;
        goto L_100f76f9;
    }
    ecx = g_104df908;
    t1 = ((uint32_t)FFPMsg_Ctrl_DoTerm(0x0u, ecx, arg1, in_ebp, in_ebx, (uintptr_t)in_edi, in_edx, (uintptr_t)in_esi, (uintptr_t)in_edi, (uintptr_t)in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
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
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPolMessageTerm(a0, a1, a2, a3, a4, a5, a6, a7) gcPolMessageTerm((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (struct o_100f76d0_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100f76d0_6 *)(uintptr_t)(a6))
