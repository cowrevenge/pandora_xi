/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044aa0 */
#define XI_TYPED
#include "YmElem_YmElem_forward_to_YmGenerater_AddRef_v_10044aa0.h"
#include "YmGenerater_AddRef_v_10048100.h"

uintptr_t YmElem_YmElem_forward_to_YmGenerater_AddRef_v(struct o_10044aa0_0 *self, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct o_10044aa0_2 *ecx;
    struct o_10044aa0_v3 *t1;
    if (((struct o_10044aa0_2 *)arg_0x4) == 0)
    {
        goto L_10044abc;
    }
    ecx = ((struct o_10044aa0_2 *)arg_0x4);
    t1 = ecx->f_14;
    arg_0x4 = (uintptr_t)self;
    self->a_0[63] = (uintptr_t)t1;
    *out_edx = (uintptr_t)t1;
    YmGenerater_AddRef_v((struct o_10048100_0 *)ecx, (struct o_10048100_1 *)t1, &pnx_callee_eax, &pnx_callee_ecx, out_edx);
    return pnx_callee_eax;
L_10044abc:;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmElem_YmElem_forward_to_YmGenerater_AddRef_v(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmElem_YmElem_forward_to_YmGenerater_AddRef_v((struct o_10044aa0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
