/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008f250 */
#define XI_TYPED
#include "XiAtelBuff_DefSchedularCall_1008f250.h"
#include "XiAtelBuff_fn_10087dc0_10087dc0.h"

uint32_t XiAtelBuff_DefSchedularCall(struct o_1008f250_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    struct o_1008f250_4 *ecx;
    uint32_t edx;
    uintptr_t t1;
    struct o_1008f250_4 *t2;
    uint32_t t3;
    struct o_1008b060_v22 **t4;
    struct o_1008b060_v22 *t5;
    uintptr_t t6;
    if ((((uint32_t)self->a_0[2].f_30_4 >> 8u) & 2u) != 0u)
    {
        eax = self->a_0[2].f_30_4;
        goto L_1008f25e;
    }
    eax = self->a_0[2].f_30_4;
    return (uint32_t)eax & 0xffffff00u;
L_1008f25e:;
    if (self->f_170 == 0x22u)
    {
        goto L_1008f295;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (XiAtelBuff_fn_10087dc0((struct o_10087dc0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = ((struct o_1008f250_4 *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 3u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1008f273;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_1008f273:;
    if ((ecx->f_128 & 0x20000000u) != 0u)
    {
        t4 = ecx->f_a0;
        *out_eax = (uintptr_t)(*t4);
        t5 = *t4;
        t6 = XI_CALL_AT(0, (uintptr_t)t5->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 3u, (uintptr_t)0x64637340u, (uintptr_t)t4, (uintptr_t)0u);
        eax = t6;
    }
L_1008f295:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_DefSchedularCall(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiAtelBuff_DefSchedularCall((struct o_1008f250_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
