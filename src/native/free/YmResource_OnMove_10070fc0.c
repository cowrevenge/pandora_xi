/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10070fc0 */
#define XI_TYPED
#include "YmResource_OnMove_10070fc0.h"
#include "YmResourceFile_SubRef_100741e0.h"
#include "YmResource_fn_10071060_10071060.h"

uintptr_t YmResource_OnMove(struct o_10070fc0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    struct o_1001a660_10 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100013c0_v172 *t9;
    t1 = self->f_34;
    *out_edx = in_edx;
    t2 = YmResourceFile_SubRef((struct o_1002a830_0 *)g_1047d128, (uintptr_t)t1, out_edx);
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        goto L_10070fe8;
    }
    edx = t3;
    *out_edx = edx;
    t4 = YmResource_fn_10071060((struct o_10071060_0 *)(&self->f_34), edx, out_edx);
    t5 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        eax = t4;
        goto L_10070fe8;
    }
    eax = t4;
    edx = t5;
    *out_edx = edx;
    return eax;
L_10070fe8:;
    t6 = self->f_3c;
    t7 = (uintptr_t)self->f_34;
    *out_edx = t7;
    XI_CALL_AT(-8, (uintptr_t)self->f_38, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t7, (uintptr_t)t6);
    t8 = (*out_edx);
    self->f_3c = 0u;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = t8;
    t9 = self->f_0;
    t10 = XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)t9 + 24)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)1u);
    t11 = (*out_edx);
    *out_edx = t11;
    return ((uint32_t)t10 & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_OnMove(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YmResource_OnMove((struct o_10070fc0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
