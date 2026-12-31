/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000da80 */
#define XI_TYPED
#include "fn_1000da80_1000da80.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: fn_10312eed */
#ifdef XI_JUDGE32
#include "fn_10312eed_10312eed.h"
#ifdef XI_STACK
#define fn_10312eed(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define fn_10312eed(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11) ((uintptr_t)(uint32_t)(fn_10312eed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t fn_10312eed(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define fn_10312eed(sp, ...) (fn_10312eed)(__VA_ARGS__)
#endif
void fn_1000da80(struct o_1000da80_0 *self, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t2;
    struct o_1000da80_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((int32_t)self->f_4) <= 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        edx = in_edx;
        ebp = g_103294a8;
        edi = 0u;
    L_1000da95:;
        t1 = self->f_0[(int32_t)((uint32_t)edi)]->f_4;
        *out_eax = (uintptr_t)self->f_0;
        t2 = (uintptr_t)self->f_0;
        t3 = self->f_0[(int32_t)((uint32_t)edi)];
        t4 = XI_CALL_AT(0, (uintptr_t)ebp, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)t1);
        t5 = (uint32_t)(*out_ecx);
        *out_edx = t3->f_0;
        t6 = t3->f_0;
        t7 = XI_CALL_AT(0, (uintptr_t)ebp, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t5, (uintptr_t)t6);
        t8 = (uint32_t)(*out_ecx);
        t9 = (uint32_t)(*out_edx);
        *out_eax = (XI_AT(-8) operator_delete((uintptr_t)t3, out_eax, out_ecx));
        t10 = (uint32_t)(*out_ecx);
        t11 = (uint32_t)(*out_edx);
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)self->f_4))
        {
            edx = t11;
            edi = (uint32_t)edi + 1u;
            goto L_1000da95;
        }
        ecx = t10;
        edx = t11;
    }
    t12 = (uintptr_t)self->f_0;
    self->f_4 = 0u;
    *out_eax = ((uint32_t)fn_10312eed(-16, ecx, t12, ebp, in_ebx, edi, edx, 0u, 0u, out_eax, out_ecx, out_edx));
    return;
}

#undef fn_10312eed

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_1000da80(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) fn_1000da80((struct o_1000da80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
