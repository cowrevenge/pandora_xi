/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257d00 */
#define XI_TYPED
#include "XiAtelMess_do_InvertBytes_10257d00.h"

/* not converted yet: DmsgText_InvertBytes */
#ifdef XI_JUDGE32
#include "DmsgText_InvertBytes_10257300.h"
#define DmsgText_InvertBytes(a0, a1, a2, a3, a4) (DmsgText_InvertBytes)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void DmsgText_InvertBytes(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: DmsgText_swap_header_endian */
#ifdef XI_JUDGE32
#include "DmsgText_swap_header_endian_10257400.h"
#define DmsgText_swap_header_endian(a0, a1, a2, a4, a5, a6) (DmsgText_swap_header_endian)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void DmsgText_swap_header_endian(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void XiAtelMess_do_InvertBytes(struct o_10257d00_0 *self, uintptr_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = ((struct o_102306e0_0 *)self->f_4)->f_a;
    *out_ecx = self->f_4;
    t2 = self->f_4;
    (DmsgText_InvertBytes(t1, arg1, arg2, t1, out_edx), 0u);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (((struct o_102306e0_0 *)self->f_4)->f_8 == 1u)
    {
        edx = t4;
    }
    else
    {
        eax = self->f_4;
        ecx = t3;
        edx = t4;
        *out_edx = edx;
        (DmsgText_swap_header_endian(arg1, eax, (uint32_t)(*out_edx), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t5 = (uint32_t)(*out_edx);
        edx = t5;
    }
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_do_InvertBytes(a0, a1, a2, a3, a4, a5, a6) XiAtelMess_do_InvertBytes((struct o_10257d00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
