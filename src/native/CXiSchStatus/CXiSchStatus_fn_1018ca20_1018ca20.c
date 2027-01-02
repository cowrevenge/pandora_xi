/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ca20 */
#define XI_TYPED
#include "CXiSchStatus_fn_1018ca20_1018ca20.h"
#include "CXiSchStatus_GetResult_1018c980.h"

uintptr_t CXiSchStatus_fn_1018ca20(struct o_1018ca20_0 *self, uintptr_t in_esi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_c == 0)
    {
        edx = self->f_c;
        goto L_1018ca3d;
    }
    edx = self->f_c;
    if (((uint32_t)((int16_t)((struct o_1018ca20_v1 *)edx)->f_1c_2)) == self->f_3_1)
    {
        edx = (uint32_t)((int16_t)((struct o_1018ca20_v1 *)edx)->f_1c_2);
        goto L_1018ca3b;
    }
    eax = self->f_3_1;
    edx = (uint32_t)((int16_t)((struct o_1018ca20_v1 *)edx)->f_1c_2);
    *out_edx = edx;
    t1 = (uintptr_t)CXiSchStatus_GetResult(0u, (struct o_100057d0_v234 *)self, eax, reg_eax, (uintptr_t)self, (*out_edx), reg_esi, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1018ca3b:;
L_1018ca3d:;
    *out_edx = edx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_fn_1018ca20(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CXiSchStatus_fn_1018ca20((struct o_1018ca20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
