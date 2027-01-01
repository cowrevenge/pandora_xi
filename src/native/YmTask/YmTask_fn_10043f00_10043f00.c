/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043f00 */
#define XI_TYPED
#include "YmTask_fn_10043f00_10043f00.h"
#include "VBPool_Insert_1006b120.h"

uintptr_t YmTask_fn_10043f00(struct o_10043f00_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    struct o_10043f00_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    eax = in_eax;
    edx = in_edx;
    esi = (uintptr_t)(&self->a_4[0]);
    edi = 2u;
L_10043f0a:;
    if (((struct o_10043f00_v2 *)esi)->f_0 != 0)
    {
        *out_esi = (uintptr_t)((struct o_10043f00_v2 *)esi);
        *out_edx = edx;
        t1 = (XI_AT(-16) VBPool_Insert((uintptr_t)g_1047bff8, (struct o_10002760_0 *)((struct o_10043f00_v2 *)esi), 0u));
        t2 = (*out_edx);
        if (((uint8_t)t1) != 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            edx = t2;
            *out_eax = (uintptr_t)((struct o_10043f00_v2 *)esi)->f_0;
            *out_edx = edx;
            t3 = ((struct o_10043f00_v2 *)esi)->f_0;
            t4 = XI_CALL_AT(-8, (uintptr_t)t3->f_0->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t3->f_0, (uintptr_t)t3);
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
        ((struct o_10043f00_v2 *)esi)->f_0 = 0;
    }
    if (edi != 1u)
    {
        esi = (uintptr_t)((((struct o_10043f00_v2 *)esi) + (1)));
        edi = edi - 1u;
        goto L_10043f0a;
    }
    *out_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_fn_10043f00(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YmTask_fn_10043f00((struct o_10043f00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
