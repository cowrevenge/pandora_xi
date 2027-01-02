/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d0740 */
#define XI_TYPED
#include "YkJpeg_do_YkChangeDebug_101d0740.h"
#include "YkChangeDebug_101d0a60.h"
#include "YkJpeg_YkJpeg_PutBytes_101d09e0.h"

uint32_t YkJpeg_do_YkChangeDebug(struct o_101d0740_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    struct o_101d0740_v0 *ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (self->f_8 != 0)
    {
        ecx = self->f_8;
        goto L_101d0751;
    }
    return 1u;
L_101d0751:;
    t1 = (YkChangeDebug((struct o_101d0a60_0 *)ecx), 0u);
    t2 = (uint32_t)(*out_edx);
    (YkJpeg_YkJpeg_PutBytes((struct o_101d09c0_0 *)self->f_8, (uintptr_t)(&g_1037e32a), 2u), 0u);
    t3 = ((int32_t)self->f_8->f_c) >= ((int32_t)self->f_8->f_10);
    *out_edx = self->f_8->f_10;
    return t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_do_YkChangeDebug(a0, a1, a2, a3, a4) YkJpeg_do_YkChangeDebug((struct o_101d0740_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))
