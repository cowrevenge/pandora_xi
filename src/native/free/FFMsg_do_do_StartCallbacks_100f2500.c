/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f2500 */
#define XI_TYPED
#include "FFMsg_do_do_StartCallbacks_100f2500.h"
#include "FFMsg_do_StartCallbacks_100f3b20.h"

uintptr_t FFMsg_do_do_StartCallbacks(struct o_100f2500_0 *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uintptr_t arg1, uint32_t arg2, uint32_t arg3)
{
    XI_ENTER
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    struct x_FFMsg *ecx;
    uint32_t t1;
    uintptr_t t2;
    if (self->f_20 != 0)
    {
        ecx = self->f_20;
        goto L_100f2511;
    }
    return 0x10u;
L_100f2511:;
    self->f_8 = (uint16_t)((uint16_t)(self->f_8 + 1u));
    if (self->f_8 == 0u)
    {
        self->f_8 = (uint16_t)1u;
    }
    t1 = ((uint32_t)arg1 & 0xffff0000u) | self->f_8;
    t2 = (XI_AT(-36) FFMsg_do_StartCallbacks((struct o_100f3b20_0 *)ecx, arg2, arg3, arg4, arg5, arg6, (uintptr_t)self, t1, (struct o_100033c0_v18 *)arg1, reg_edi, reg_esi));
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_do_do_StartCallbacks(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a7) FFMsg_do_do_StartCallbacks((struct o_100f2500_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6))))
