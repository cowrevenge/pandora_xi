/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f25f0 */
#define XI_TYPED
#include "FFPMsg_Ctrl_ScanMessage_100f25f0.h"
#include "FFMsg_MsgOperation_InitMessageScanOperation_100f3bb0.h"

uintptr_t FFPMsg_Ctrl_ScanMessage(struct o_100f25f0_0 *self, struct o_100647c0_v8 *arg4, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax)
{
    XI_ENTER
    struct o_100f1f00_v195 *ecx;
    uint32_t t1;
    uintptr_t t2;
    if (self->f_20 != 0)
    {
        ecx = self->f_20;
        goto L_100f2601;
    }
    return 0x10u;
L_100f2601:;
    self->f_8 = (uint16_t)((uint16_t)(self->f_8 + 1u));
    if (self->f_8 == 0u)
    {
        self->f_8 = (uint16_t)1u;
    }
    t1 = (arg1 & 0xffff0000u) | self->f_8;
    *out_eax = (uintptr_t)self;
    t2 = (XI_AT(-28) FFMsg_MsgOperation_InitMessageScanOperation((struct o_100f3bb0_0 *)ecx, (uintptr_t)self, t1, arg1, arg2, arg3, (struct o_1006b7a0_0 *)arg4, 0u, 0u, out_eax));
    return t2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFPMsg_Ctrl_ScanMessage(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) FFPMsg_Ctrl_ScanMessage((struct o_100f25f0_0 *)(uintptr_t)(a0), (struct o_100647c0_v8 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
