/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126840 */
#define XI_TYPED
#include "CTkEventCtrl_OnKeyDown_10126840.h"
#include "CTkEventCtrl_CTkEventCtrl_on_cancel_key_10126880.h"

uintptr_t CTkEventCtrl_OnKeyDown(struct o_10126840_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = 0u;
    struct o_10014ad0_v52 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = (uintptr_t)((XI_AT(-16) CTkEventCtrl_CTkEventCtrl_on_cancel_key((struct o_10126880_0 *)self, arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), ((struct o_10126840_v2 *)pnx_callee_eax));
    t2 = (*out_edx);
    if ((uintptr_t)self != (uintptr_t)(*((struct o_10014ad0_v52 **)&g_104e1958.a_0[0].f_7f8)))
    {
        eax = t1;
        ecx = *((struct o_10014ad0_v52 **)&g_104e1958.a_0[0].f_7f8);
        edx = t2;
        goto L_10126869;
    }
    eax = t1;
    edx = t2;
    return ((XI_AT(-16) CTkEventCtrl_CTkEventCtrl_on_cancel_key((struct o_10126880_0 *)(*(&g_104e1958.a_0[0].f_7fc)), arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
L_10126869:;
    if ((uintptr_t)self == *(&g_104e1958.a_0[0].f_7fc))
    {
        ((XI_AT(-16) CTkEventCtrl_CTkEventCtrl_on_cancel_key((struct o_10126880_0 *)ecx, arg1, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventCtrl_OnKeyDown(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkEventCtrl_OnKeyDown((struct o_10126840_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
