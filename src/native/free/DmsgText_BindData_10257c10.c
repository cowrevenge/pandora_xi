/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257c10 */
#define XI_TYPED
#include "DmsgText_BindData_10257c10.h"

/* not converted yet: DmsgText_InvertBytes */
#ifdef XI_JUDGE32
#include "DmsgText_InvertBytes_10257300.h"
#define DmsgText_InvertBytes(a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(DmsgText_InvertBytes)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
extern uintptr_t DmsgText_InvertBytes(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void DmsgText_BindData(struct o_10257c10_0 *self, uintptr_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    struct o_10257c10_v1 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    t1 = self->f_4;
    self->f_c = arg1;
    t2 = t1->f_28 << 3u;
    t3 = t1->f_a;
    (((uint32_t)DmsgText_InvertBytes(t3, arg1, t2, t2, &pnx_callee_edx)), 0u);
    if (self->f_4->f_8 != 1u)
    {
        eax = (uintptr_t)self->f_4;
        if (((struct o_10257c10_v1 *)eax)->f_28 == 0u)
        {
            goto L_10257c67;
        }
        edi = 0u;
    L_10257c48:;
        if (((struct o_100446a0_v307 *)eax)->f_1c != 0u)
        {
            ecx = ((struct o_100446a0_v307 *)eax)->f_1c;
            t4 = (edi * 8u) + (uint32_t)self->f_c;
            XI_CALL_AT(-8, (uintptr_t)c_102573e0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)in_edi, (uintptr_t)in_esi);
        }
        if ((edi + 1u) < self->f_4->f_28)
        {
            eax = (uintptr_t)self->f_4;
            edi = edi + 1u;
            goto L_10257c48;
        }
    }
L_10257c67:;
    return;
}

#undef DmsgText_InvertBytes

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_BindData(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) DmsgText_BindData((struct o_10257c10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
