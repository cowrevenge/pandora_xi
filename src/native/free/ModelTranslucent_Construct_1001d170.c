/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001d170 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ModelTranslucent_Construct_1001d170.h"

uintptr_t ModelTranslucent_Construct(struct o_1001d170_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    struct o_1000d400_0 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_0 = (uintptr_t)c_1032a340;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = 0u;
    edi = (uintptr_t)(&self->f_10);
L_1001d181:;
    t1 = *(uint32_t *)&(*(uint8_t *)(r_10456d50 + ((int32_t)esi) * XI_BY(1, 5)));
    t2 = *(uint32_t *)&(*(uint8_t *)(r_10456d50 + ((int32_t)esi) * XI_BY(1, 5)));
    ((struct o_100196e0_v1 *)((unsigned char *)((struct o_100196e0_v1 *)edi) - XI_BY(8, 16)))->f_0_4 = t1;
    if (t2 != 0)
    {
        eax = t1;
        *out_edx = edx;
        t3 = *((struct o_1000d400_0 **)eax);
        XI_CALL_AT(-12, (uintptr_t)t3->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 1u, (uintptr_t)eax);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    t6 = *(uint32_t *)&(*(uint8_t *)(r_10456d58 + ((int32_t)esi) * XI_BY(1, 5)));
    t7 = *(uint32_t *)&(*(uint8_t *)(r_10456d58 + ((int32_t)esi) * XI_BY(1, 5)));
    ((struct o_100196e0_v1 *)edi)->f_0_4 = t6;
    if (t7 != 0)
    {
        eax = t6;
        *out_edx = *((uintptr_t *)eax);
        t8 = *((uintptr_t *)eax);
        XI_CALL_AT(-12, (uintptr_t)((struct o_1000d400_0 *)t8)->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)eax);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        ecx = t9;
        edx = t10;
    }
    if (((int32_t)(esi + 4u)) < 8)
    {
        esi = esi + 4u;
        edi = (uintptr_t)(&((struct o_100196e0_v1 *)edi)->f_4);
        goto L_1001d181;
    }
    self->f_4_1 = (uint8_t)0u;
    g_10456d48 = (uint8_t)0u;
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ModelTranslucent_Construct(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) ModelTranslucent_Construct((struct o_1001d170_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
