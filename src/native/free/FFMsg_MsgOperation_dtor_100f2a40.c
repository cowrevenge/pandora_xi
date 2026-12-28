/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f2a40 */
#define XI_TYPED
#include "FFMsg_MsgOperation_dtor_100f2a40.h"
#include "FFMsg_MsgOperation_Clear_100f2a70.h"
#include "operator_delete_10311bf0.h"

void FFMsg_MsgOperation_dtor(struct o_100f1c40_8 *self, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_100f1c40_11 *eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100f1c40_11 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = ((XI_AT(-4) FFMsg_MsgOperation_Clear(0u, (struct o_100f2a70_1 *)self, in_ebx, in_edx, esi, (struct o_100f2a70_1 *)esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_100f1c40_11 *)(*out_eax)));
    t2 = (*out_edx);
    if (self->f_4 != 0)
    {
        eax = t1;
        edx = t2;
        esi = (uintptr_t)self->f_4;
        *out_eax = (uintptr_t)eax;
        t3 = ((XI_AT(-8) FFMsg_MsgOperation_dtor((struct o_100f1c40_8 *)((struct o_100f2a40_v14 *)esi), 0u, edx, out_eax, out_ecx, out_edx)), (*out_eax));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        (XI_AT(-12) operator_delete((uintptr_t)((struct o_100f2a40_v14 *)esi), out_eax, out_ecx));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) FFMsg_MsgOperation_dtor((struct o_100f1c40_8 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
