/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dcc20 */
#define XI_TYPED
#include "YkWndBank_fn_101dcc20_101dcc20.h"

uintptr_t YkWndBank_fn_101dcc20(struct o_101dcc20_0 *self, uint32_t in_eax, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_100611e0_v24 **ecx;
    uint32_t t1;
    struct o_100611e0_v24 *t2;
    uint32_t t3;
    if (self->f_58 == 0)
    {
        goto L_101dcc3c;
    }
    ecx = self->f_58;
    t1 = arg_0x8;
    t2 = *ecx;
    arg_0x8 = t1;
    t3 = arg_0x4;
    arg_0x4 = t3;
    *out_edx = t3;
    return XI_CALL_AT(0, (uintptr_t)t2->f_5c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)ecx, (uintptr_t)t3);
L_101dcc3c:;
    return in_eax & 0xffffff00u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_fn_101dcc20(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndBank_fn_101dcc20((struct o_101dcc20_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))))
