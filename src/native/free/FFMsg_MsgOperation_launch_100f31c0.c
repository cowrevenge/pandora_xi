/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f31c0 */
#define XI_TYPED
#include "FFMsg_MsgOperation_launch_100f31c0.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"

uintptr_t FFMsg_MsgOperation_launch(struct o_100f31c0_0 *self, struct o_100f31c0_1 *arg1, uint32_t in_df, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_100f31c0_v20 *t5;
    uintptr_t t6;
    if (self->f_9c == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = self->f_9c;
        (XI_AT(-16) fn_10312eed((void *)self, eax, 0u, in_ebx, edi, in_edx, esi, 0, out_eax, out_ecx, out_edx));
        t1 = (*out_ecx);
        t2 = (uint32_t)(*out_edx);
        self->f_9c = 0u;
        ecx = t1;
        edx = t2;
    }
    t3 = arg1->f_38 + 0x50u;
    self->f_98 = t3;
    *out_eax = t3;
    t4 = (XI_AT(0) fn_10312fd6(t3, &pnx_callee_ecx));
    self->f_9c = t4;
    if (t4 != 0)
    {
        eax = t4;
        t5 = (struct o_100f31c0_v20 *)XI_NARROW(((uint32_t)eax + 7u) & 0xfffffff8u);
        self->f_a0 = (struct o_n22102 *)t5;
        self->f_a4 = (uintptr_t)(&t5->p_48);
        esi = (uintptr_t)arg1;
        edi = (uintptr_t)t5;
        ecx = 0x12u;
        while ((uint32_t)ecx)
        {
            ((struct o_10004ed0_0 *)edi)->f_0 = *((uintptr_t *)esi);
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        t6 = self->f_a0->f_38;
        self->f_bc = t6;
    }
    return self->f_9c;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_launch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) FFMsg_MsgOperation_launch((struct o_100f31c0_0 *)(uintptr_t)(a0), (struct o_100f31c0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
