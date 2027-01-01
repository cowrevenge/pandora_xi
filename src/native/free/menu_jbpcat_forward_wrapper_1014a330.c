/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014a330 */
#define XI_TYPED
#include "menu_jbpcat_forward_wrapper_1014a330.h"
#include "menu_jbpcat_forward_1014b0c0.h"

uintptr_t menu_jbpcat_forward_wrapper(uintptr_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (g_1057842c == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_1057842c;
        if (((struct o_10146c60_v144 *)ecx)->f_58 != 0u)
        {
            eax = ((struct o_10146c60_v144 *)ecx)->f_58;
            edx = in_edx;
        }
        else
        {
            if (((struct o_10146c60_v144 *)ecx)->f_54 != ((uint8_t)arg1))
            {
                eax = arg1;
                edx = (in_edx & 0xffffff00u) | ((struct o_10146c60_v144 *)ecx)->f_54;
            }
            else
            {
                edx = (in_edx & 0xffffff00u) | ((struct o_10146c60_v144 *)ecx)->f_54;
                *out_eax = arg1;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    reg_ecx = ecx;
                    t1 = ((XI_AT(-8) menu_jbpcat_forward(arg1, reg_ebp, reg_ebx, reg_edi, reg_esi, arg1, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
                }
                t2 = (*out_edx);
                eax = t1;
                edx = t2;
            }
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_jbpcat_forward_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) menu_jbpcat_forward_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
