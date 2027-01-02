/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b890 */
#define XI_TYPED
#include "KzAfterImage_KzAfterImage_init_trail_1001b890.h"
#include "YmResource_AddRef_10071e90.h"
#include "fn_10026e90_10026e90.h"

void KzAfterImage_KzAfterImage_init_trail(struct o_1001b890_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, uintptr_t arg9, uintptr_t arg10, uintptr_t arg11, struct x_XiDateTime *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_10004ed0_0 *eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    self->f_14c8 = arg9;
    self->f_14a4 = (uint8_t)0u;
    self->f_14a0 = 0u;
    self->f_14a8 = 0u;
    self->f_14ac = 0u;
    self->f_14b0 = 0u;
    self->f_14b4 = 0u;
    self->f_14c4 = 0u;
    self->f_14c0 = (struct o_10004ed0_0 *)arg1;
    *out_eax = (uintptr_t)(&self->p_14cc);
    t1 = fn_10026e90((struct o_10026e90_0 *)(&self->p_14cc), (struct o_10026e90_1 *)arg3, out_edx);
    *out_edx = (uintptr_t)(&self->p_14dc);
    fn_10026e90((struct o_10026e90_0 *)(&self->p_14dc), (struct o_10026e90_1 *)arg4, out_edx);
    t2 = (*out_edx);
    *out_ecx = (uintptr_t)(&self->p_14ec);
    fn_10026e90((struct o_10026e90_0 *)(&self->p_14ec), (struct o_10026e90_1 *)arg5, out_edx);
    t3 = (*out_ecx);
    fn_10026e90((struct o_10026e90_0 *)(&self->p_14fc), (struct o_10026e90_1 *)arg6, out_edx);
    self->f_150c = arg7;
    self->f_1510 = arg8;
    self->f_1518 = 0u;
    self->f_1514 = 0u;
    self->f_151c = arg10;
    *out_edx = (uintptr_t)(&self->p_1520);
    fn_10026e90((struct o_10026e90_0 *)(&self->p_1520), (struct o_10026e90_1 *)arg11, out_edx);
    t4 = (*out_edx);
    self->f_14b8 = 0u;
    self->f_14bc = arg2;
    if (self->f_14c0 != 0)
    {
        eax = self->f_14c0;
        edx = t4;
        if (eax->f_0 != 0)
        {
            (YmResource_AddRef(eax->f_0, (uintptr_t)eax, eax->f_0, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzAfterImage_KzAfterImage_init_trail(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) KzAfterImage_KzAfterImage_init_trail((struct o_1001b890_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct x_XiDateTime *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))
