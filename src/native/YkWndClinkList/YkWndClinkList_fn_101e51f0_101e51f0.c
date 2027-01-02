/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e51f0 */
#define XI_TYPED
#include "YkWndClinkList_fn_101e51f0_101e51f0.h"
#include "YkWndClinkName_DisableEdit_101e5130.h"

uintptr_t YkWndClinkList_fn_101e51f0(uintptr_t param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = param_1;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (((struct o_101e51f0_0 *)param_1)->a_0[0].f_2c_4 == 0)
    {
        eax = ((struct o_101e51f0_0 *)param_1)->a_0[0].f_2c_4;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_101e51f0_0 *)param_1)->a_0[0].f_2c_4;
        reg_eax = eax;
        *out_edx = in_edx;
        t1 = ((XI_AT(-8) YkWndClinkName_DisableEdit((struct o_101e5130_0 *)param_1, 0u, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkList_fn_101e51f0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndClinkList_fn_101e51f0((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
