/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a20d0 */
#define XI_TYPED
#include "sqshDispListDestroy_inner_step_102a20d0.h"
#include "sqopOpcodeDestroy_in_file_sqgxDlist_1029b960.h"

uintptr_t sqshDispListDestroy_inner_step(struct o_102a20a0_v6 *param, uintptr_t eax, uintptr_t *out_ecx, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t reg_edx = in_edx;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uintptr_t v_eax;
    if (param->f_44 == 0)
    {
        v_eax = (uintptr_t)param->f_44;
        goto L_102a20e4;
    }
    v_eax = (uintptr_t)param->f_44;
    param = ((struct o_102a20a0_v6 *)v_eax);
    return (XI_AT(0) sqopOpcodeDestroy_in_file_sqgxDlist(self, (struct o_1029b960_1 *)param, in_edx, out_ecx, &reg_edx));
L_102a20e4:;
    return v_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshDispListDestroy_inner_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) sqshDispListDestroy_inner_step((struct o_102a20a0_v6 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (a4))))
