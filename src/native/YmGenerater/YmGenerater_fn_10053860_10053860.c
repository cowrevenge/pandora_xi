/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10053860 */
#define XI_TYPED
#include "YmGenerater_fn_10053860_10053860.h"
#include "YmResource_fn_10071050_10071050.h"

uintptr_t YmGenerater_fn_10053860(struct o_10028850_v123 *self, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if ((*((uint32_t *)arg_0x4)) == 1u)
    {
        eax = (*((uint32_t *)arg_0x4)) - 1u;
        goto L_1005386e;
    }
    eax = (*((uint32_t *)arg_0x4)) - 1u;
    if (((uint32_t)eax) != 3u)
    {
        eax = ((uint32_t)eax) - 3u;
        edx = in_edx;
        goto L_1005387e;
    }
    eax = ((uint32_t)eax) - 3u;
L_1005386e:;
    t1 = self->f_14;
    arg_0x4 = t1;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = (XI_AT(-4) YmResource_fn_10071050(eax, 0u, 0u, &pnx_callee_ecx, out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_1005387e:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_fn_10053860(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) YmGenerater_fn_10053860((struct o_10028850_v123 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
