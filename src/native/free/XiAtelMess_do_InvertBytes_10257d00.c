/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257d00 */
#define XI_TYPED
#include "XiAtelMess_do_InvertBytes_10257d00.h"
#include "DmsgText_InvertBytes_10257300.h"
#include "DmsgText_swap_header_endian_10257400.h"

uintptr_t XiAtelMess_do_InvertBytes(struct o_10257d00_0 *self, struct o_101548d0_t3 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = ((struct o_10257d00_t3 *)self->f_4)->f_a_2;
    *out_ecx = self->f_4;
    t2 = self->f_4;
    DmsgText_InvertBytes(t1, (uintptr_t)arg1, arg2, t1, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((struct o_10257d00_t3 *)self->f_4)->f_8_2 == 1u)
    {
        edx = t4;
    }
    else
    {
        eax = self->f_4;
        ecx = t3;
        edx = t4;
        *out_edx = edx;
        DmsgText_swap_header_endian((struct o_10257400_0 *)arg1, eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        t5 = (*out_edx);
        edx = t5;
    }
    *out_edx = edx;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_do_InvertBytes(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)XiAtelMess_do_InvertBytes((struct o_10257d00_0 *)(uintptr_t)(a0), (struct o_101548d0_t3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
