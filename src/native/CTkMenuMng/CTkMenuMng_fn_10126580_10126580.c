/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126580 */
#define XI_TYPED
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkMenuMng_fn_10126410_10126410.h"

uintptr_t CTkMenuMng_fn_10126580(struct o_10126580_0 *self, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    uintptr_t reg_eax = 0u;
    struct o_10126580_2 *eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    if (((struct o_10126580_2 *)arg_0x4) == 0)
    {
        goto L_101265c1;
    }
    eax = ((struct o_10126580_2 *)arg_0x4);
    if (self->f_0 != (uintptr_t)eax)
    {
        edx = (uintptr_t)eax->f_0;
        esi = (uintptr_t)eax->f_4;
    }
    else
    {
        edx = (uintptr_t)eax->f_0;
        esi = (uintptr_t)eax->f_4;
        self->f_0 = edx;
    }
    if (self->f_4 == (uintptr_t)eax)
    {
        self->f_4 = (uintptr_t)((struct o_10004ed0_0 *)esi);
    }
    eax->f_10 = 0u;
    if (((struct o_1002c7e0_v5 *)edx) != 0)
    {
        ((struct o_1002c7e0_v5 *)edx)->f_4 = (uintptr_t)((struct o_10004ed0_0 *)esi);
    }
    if (((struct o_10004ed0_0 *)esi) != 0)
    {
        ((struct o_10004ed0_0 *)esi)->f_0 = (uintptr_t)((struct o_1002c7e0_v5 *)edx);
    }
    t1 = self->f_10;
    arg_0x4 = (uintptr_t)eax;
    self->f_10 = (uint32_t)((uint32_t)t1 - 1u);
    *out_edx = (uintptr_t)((struct o_1002c7e0_v5 *)edx);
    CTkMenuMng_fn_10126410((struct o_10126410_0 *)self, (struct o_10126410_1 *)arg_0x4, out_edx);
    return reg_eax;
L_101265c1:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_10126580(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CTkMenuMng_fn_10126580((struct o_10126580_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
