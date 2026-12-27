/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100abc20 */
#define XI_TYPED
#include "CopyPair_CopyFrom_100abc20.h"

/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t CopyPair_CopyFrom(struct o_100abc20_0 *self, uintptr_t arg1, struct o_100abc20_2 *arg2, uintptr_t in_edi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    uint32_t t2;
    *out_ecx = (uintptr_t)self;
    ((uint32_t)fn_10312090((uintptr_t)self, arg1, 0xfu, arg1, (*out_edx), out_edx));
    t1 = (*out_ecx);
    self->f_f = (uint8_t)0u;
    self->f_22 = (uint16_t)arg2->a_0[9];
    eax = 0u;
    ecx = (uintptr_t)(&self->p_10);
    edi = in_edi;
L_100abc48:;
    t2 = arg2->a_0[(int32_t)eax];
    *((uint16_t *)ecx) = (uint16_t)((uint16_t)t2);
    if (((int32_t)(eax + 1u)) < 9)
    {
        eax = eax + 1u;
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        edi = ((uint32_t)edi & 0xffff0000u) | t2;
        goto L_100abc48;
    }
    self->f_24 = (uint8_t)arg2->f_14;
    return (uintptr_t)self;
    return eax;
}

#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define CopyPair_CopyFrom(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)CopyPair_CopyFrom((struct o_100abc20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100abc20_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
