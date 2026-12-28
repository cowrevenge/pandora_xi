/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017c820 */
#define XI_TYPED
#include "KO_fn_1017c820_1017c820.h"

void KO_fn_1017c820(void *self, struct o_100722c0_v180 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t arg_0xc, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (((struct o_1017c820_5 *)arg_0xc)->f_60 == 0u)
    {
        edi = (uintptr_t)((struct o_1017c820_5 *)arg_0xc);
        goto L_1017c86b;
    }
    eax = ((struct o_1017c820_5 *)arg_0xc)->f_60;
    edi = (uintptr_t)((struct o_1017c820_5 *)arg_0xc);
    t1 = ((struct o_1017c820_5 *)edi)->f_64;
    ((struct o_1017c820_5 *)edi)->f_60 = (uint32_t)(arg2 + eax);
    if (((int32_t)t1) <= 0)
    {
        goto L_1017c8a2;
    }
    esi = arg2 + eax;
    eax = 0u;
L_1017c847:;
    t2 = arg1->f_28 + (((uint32_t *)esi)[(int32_t)eax] * 0x16cu);
    ((uint32_t *)esi)[(int32_t)eax] = t2;
    if (((int32_t)(eax + 1u)) < ((int32_t)((struct o_1017c820_5 *)edi)->f_64))
    {
        eax = eax + 1u;
        goto L_1017c847;
    }
    return;
L_1017c86b:;
    arg_0xc = 4u;
    edx = in_edx;
    esi = (uint32_t)edi + 0x68u;
L_1017c87f:;
    if ((*((uint32_t *)esi)) != 0u)
    {
        eax = *((uint32_t *)esi);
        *((uint32_t *)esi) = (uint32_t)(arg2 + eax);
        (KO_fn_1017c820(self, arg1, arg2, arg2 + eax, arg2 + eax, out_edx), 0u);
        t3 = (uint32_t)(*out_edx);
        edx = t3;
    }
    t4 = ((uint32_t)arg_0xc) - 1u;
    t5 = (uint32_t)arg_0xc;
    arg_0xc = t4;
    if (t5 != 1u)
    {
        esi = (uintptr_t)(((uint32_t *)esi) + (1));
        goto L_1017c87f;
    }
L_1017c8a2:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_fn_1017c820(a0, a1, a2, a3, a4, a5, a6) KO_fn_1017c820((void *)(uintptr_t)(a0), (struct o_100722c0_v180 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
