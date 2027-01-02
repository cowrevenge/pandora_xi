/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007cd40 */
#define XI_TYPED
#include "cmdf_COM_LOGOUT_1007cd40.h"
#include "send_0x0E7_reqlogout_1007cd60.h"

void cmdf_COM_LOGOUT(uintptr_t param_1, uint32_t param_2, uintptr_t param_3, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    {
        l_10.f_0 = param_1;
        l_c.f_0 = param_2;
        t1 = (XI_AT(-20) send_0x0E7_reqlogout(0u, 0u, param_3, param_3, reg_edi, param_1, reg_esi, (struct o_10003710_t3 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_LOGOUT(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) cmdf_COM_LOGOUT((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
