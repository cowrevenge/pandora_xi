/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3220 */
#define XI_TYPED
#include "XiAtelMess_list_free_all_100c3220.h"
#include "XiAtelMess_fn_100c3050_100c3050.h"
#include "operator_delete_10311bf0.h"

void XiAtelMess_list_free_all(struct o_100c3220_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100c3220_v11 *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    if (self->f_0 != 0)
    {
        esi = (uintptr_t)self->f_0;
        eax = in_eax;
        edx = in_edx;
    L_100c322b:;
        *out_eax = eax;
        t1 = ((struct o_100c3220_v3 *)esi)->f_5c;
        t2 = ((XI_AT(-16) XiAtelMess_fn_100c3050((struct o_100c3050_0 *)((struct o_100c3220_v3 *)esi), eax, out_edx)), 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        t5 = (uint32_t)(XI_AT(-20) operator_delete((uintptr_t)((struct o_100c3220_v3 *)esi), out_eax, out_ecx));
        t6 = (*out_edx);
        if (t1 != 0)
        {
            eax = t5;
            edx = t6;
            esi = (uintptr_t)t1;
            goto L_100c322b;
        }
    }
    self->f_0 = 0;
    self->f_4 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_list_free_all(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiAtelMess_list_free_all((struct o_100c3220_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
