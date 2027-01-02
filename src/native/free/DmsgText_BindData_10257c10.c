/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257c10 */
#define XI_TYPED
#include "DmsgText_BindData_10257c10.h"
#include "DmsgText_InvertBytes_10257300.h"
#include "DmsgText_SwapEndianPair_102573e0.h"

uintptr_t DmsgText_BindData(struct o_10257c10_0 *self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    struct o_10257c10_v4 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_100141c0_0 *t5;
    t1 = self->f_4;
    self->f_c = arg1;
    t2 = t1->f_28 << 3u;
    t3 = t1->f_a;
    DmsgText_InvertBytes(t3, arg1, t2, t2, &reg_edx);
    t4 = self->f_4->f_8;
    if (((uint16_t)t4) == 1u)
    {
        eax = (uintptr_t)self->f_4;
    }
    else
    {
        eax = (uintptr_t)self->f_4;
        if (((struct o_10257c10_v4 *)eax)->f_28 == 0u)
        {
            goto L_10257c67;
        }
        edi = 0u;
    L_10257c48:;
        if (((struct o_100446a0_v319 *)eax)->f_1c != 0u)
        {
            ecx = ((struct o_100446a0_v319 *)eax)->f_1c;
            t5 = (struct o_100141c0_0 *)XI_NARROW((edi * 8u) + (uint32_t)self->f_c);
            DmsgText_SwapEndianPair((struct o_10088bd0_v731 *)t5, reg_edx, &pnx_callee_eax, &reg_edx);
        }
        if ((edi + 1u) < self->f_4->f_28)
        {
            eax = (uintptr_t)self->f_4;
            edi = edi + 1u;
            goto L_10257c48;
        }
        eax = (uintptr_t)self->f_4;
    }
L_10257c67:;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_BindData(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)DmsgText_BindData((struct o_10257c10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
