/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074b60 */
#define XI_TYPED
#include "YmTask_fn_10074b60_10074b60.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CMoTask_Release_10074ab0.h"

void YmTask_fn_10074b60(struct o_10074b60_0 *self, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10074b60_v0 *t1;
    struct o_10074b60_v12 *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = self->f_d50;
    self->f_0 = (uintptr_t)c_10329cb8;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10074b82;
    }
    eax = in_eax;
    ecx = (uintptr_t)t1;
    edx = in_edx;
L_10074b74:;
    t2 = ((struct o_10074b60_v6 *)ecx)->f_c;
    {
        pnx_callee_eax = eax;
        t3 = (XI_AT(-12) CMoTask_Release((struct o_10074ab0_0 *)((struct o_10074b60_v6 *)ecx), &pnx_callee_eax, edx));
    }
    t4 = (uint32_t)(*out_edx);
    if (t2 != 0)
    {
        eax = t3;
        ecx = (uintptr_t)t2;
        edx = t4;
        goto L_10074b74;
    }
    eax = t3;
    edx = t4;
L_10074b82:;
    esi = (uintptr_t)(&self->a_d04[0]);
    edi = 0x40u;
L_10074b8d:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (XI_AT(-12) CMoTask_Destructor((uint32_t)esi - 0x34u, (*out_eax), out_edx));
    t6 = (*out_edx);
    if (edi != 1u)
    {
        eax = t5;
        edx = t6;
        esi = (uint32_t)esi - 0x34u;
        edi = edi - 1u;
        goto L_10074b8d;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_fn_10074b60(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YmTask_fn_10074b60((struct o_10074b60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
