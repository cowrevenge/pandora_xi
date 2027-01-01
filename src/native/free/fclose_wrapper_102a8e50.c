/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a8e50 */
#define XI_TYPED
#include "fclose_wrapper_102a8e50.h"
#include "fclose_do_mdlview_printf_to_output_102a8890.h"
#include "fn_10311f70_10311f70.h"

uintptr_t fclose_wrapper(void *arg1, uintptr_t in_eax, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_n18816 *)(uintptr_t)(xi_my + (-40)))
#else
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_n18816 l_28;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_2c.f_0 = (uintptr_t)(&l_28);
    l_30.f_0 = (uintptr_t)arg1;
    t1 = (XI_AT(-52) fclose_do_mdlview_printf_to_output(arg1, (uintptr_t)arg1, (struct o_102a8890_2 *)(&l_28), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    if (t1 != 0)
    {
        ecx = t2;
        goto L_102a8e6f;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_102a8e6f:;
    t3 = ((struct o_10002780_0 *)&l_28.a_8[1])->f_0;
    l_2c.f_0 = t3;
    (XI_AT(-48) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)t3, 0u, t3, &pnx_callee_eax, out_ecx, &pnx_callee_edi, &pnx_callee_edx));
    return l_28.f_0 == 0x1dau;
    return eax;
}

#undef l_28
#undef l_2c
#undef l_30

/* the judge's shim includes this file and calls it with 32-bit words */
#define fclose_wrapper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) fclose_wrapper((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
