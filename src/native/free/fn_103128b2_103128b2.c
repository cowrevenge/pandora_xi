/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103128b2 */
#define XI_TYPED
#include "fn_103128b2_103128b2.h"
#include "fn_10312827_10312827.h"

uintptr_t fn_103128b2(uintptr_t param_1, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t eax;
    uint32_t t1;
    t1 = (uint32_t)(XI_AT(-8) fn_10312827((void *)self, (struct x_menu_conf1 *)param_1, reg_edi, reg_edx, &reg_edx));
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_103128b2(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) fn_103128b2((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
