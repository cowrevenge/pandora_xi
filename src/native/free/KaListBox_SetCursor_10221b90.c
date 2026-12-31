/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221b90 */
#define XI_TYPED
#include "KaListBox_SetCursor_10221b90.h"
#include "KaListBox_SetDrawIdx_10221e50.h"
#include "menu_abisortw_fn_10221ed0_10221ed0.h"

uintptr_t KaListBox_SetCursor(struct o_10221b90_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    if (((int32_t)arg1) <= 0)
    {
        eax = in_eax;
        goto L_10221bad;
    }
    if (self->f_40 == 0)
    {
        eax = self->f_40;
        goto L_10221bad;
    }
    eax = self->f_40;
    if (((int32_t)arg1) < ((int32_t)eax))
    {
        edi = arg1;
    }
    else
    {
        edi = (uint32_t)eax - 1u;
    }
L_10221baf:;
    t1 = self->f_30;
    self->f_30 = edi;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = KaListBox_SetDrawIdx((struct o_10221e50_0 *)self, edx, &pnx_callee_ecx, out_edx);
    t3 = (*out_edx);
    t4 = (XI_AT(-16) menu_abisortw_fn_10221ed0((uintptr_t)self, eax, (uintptr_t)self, t3, 0u, 0u, 0u, 0u, ebx, edi, 0u, 0u, 0u, 0u, 0u, out_eax, out_edx));
    t5 = (*out_edx);
    if (t1 == edi)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        edx = t5;
        ebx = t1;
        t6 = self->f_0;
        self->f_34 = ebx;
        *out_eax = t6;
        *out_edx = edx;
        t7 = XI_CALL_AT(-12, (uintptr_t)((struct o_10061240_v23 *)t6)->f_4c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    *out_edx = edx;
    return eax;
L_10221bad:;
    edi = 0u;
    goto L_10221baf;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_SetCursor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) KaListBox_SetCursor((struct o_10221b90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
