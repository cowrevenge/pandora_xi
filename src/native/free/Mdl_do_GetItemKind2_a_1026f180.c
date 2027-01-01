/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f180 */
#define XI_TYPED
#include "Mdl_do_GetItemKind2_a_1026f180.h"
#include "SqmdModel_GetItemKind2_10279890.h"

struct o_102505a0_v123 *Mdl_do_GetItemKind2_a(struct o_1026f180_0 *arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    struct o_1026f180_v12 *t1;
    uint32_t t2;
    if (((int32_t)((struct o_10270080_v2 *)arg1->a_0[0].f_a8)->f_44) <= 0)
    {
        goto L_1026f1c2;
    }
    eax = arg1->a_0[0].f_a8;
    ecx = ((struct o_10270080_v2 *)arg1->a_0[0].f_a8)->f_44;
    edx = in_edx;
    esi = 0u;
    edi = 0u;
L_1026f19d:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-28) SqmdModel_GetItemKind2((struct o_10279850_0 *)eax, esi, &pnx_callee_eax, &reg_ecx, out_edx)), ((struct o_1026f180_v12 *)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1->f_0 != 0xb0001u)
    {
        ecx = t1->f_0;
        edx = t2;
        goto L_1026f1b6;
    }
    eax = (uintptr_t)t1;
    ecx = t1->f_0;
    edx = t2;
    if (edi == arg2)
    {
        goto L_1026f1c4;
    }
    edi = edi + 1u;
L_1026f1b6:;
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)((struct o_10270080_v2 *)arg1->a_0[0].f_a8)->f_44))
    {
        eax = arg1->a_0[0].f_a8;
        esi = (uint32_t)esi + 1u;
        goto L_1026f19d;
    }
L_1026f1c2:;
    eax = 0u;
L_1026f1c4:;
    return ((struct o_102505a0_v123 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_do_GetItemKind2_a(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) Mdl_do_GetItemKind2_a((struct o_1026f180_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
