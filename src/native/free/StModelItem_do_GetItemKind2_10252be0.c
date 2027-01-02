/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252be0 */
#define XI_TYPED
#include "StModelItem_do_GetItemKind2_10252be0.h"
#include "SqmdModel_GetItemKind2_10279890.h"
#include "StAvatar_do_sqgxContext_SelectShaderMode_1026e750.h"

uint32_t StModelItem_do_GetItemKind2(void *self, struct o_10252ae0_1 *arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    struct o_10025150_0 *esi;
    struct o_10252be0_v22 *t1;
    uint32_t t2;
    uintptr_t t3;
    if (arg1 == 0)
    {
        eax = (uintptr_t)arg1;
        edx = in_edx;
        goto L_10252c17;
    }
    if ((arg1->f_0 & 4u) == 0u)
    {
        eax = (uintptr_t)arg1;
        edx = in_edx;
        goto L_10252c17;
    }
    if (((int32_t)arg1->f_20->f_44) <= 0)
    {
        eax = arg1->f_20->f_44;
        edx = in_edx;
        goto L_10252c17;
    }
    eax = arg1->f_20->f_44;
    ecx = (uintptr_t)self;
    edx = in_edx;
    esi = arg1->f_20;
    edi = 0u;
L_10252bfb:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((XI_AT(-20) SqmdModel_GetItemKind2((struct o_10279850_0 *)esi, edi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10252be0_v22 *)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1->f_0 == 0xb0001u)
    {
        eax = (uintptr_t)t1;
        ecx = t1->f_0;
        edx = t2;
        goto L_10252c1d;
    }
    ecx = t1->f_0;
    edx = t2;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)esi->f_44))
    {
        eax = esi->f_44;
        edi = (uint32_t)edi + 1u;
        goto L_10252bfb;
    }
    eax = esi->f_44;
L_10252c17:;
    *out_edx = edx;
    return 0xffffffffu;
L_10252c1d:;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        ((XI_AT(-20) StAvatar_do_sqgxContext_SelectShaderMode(0u, (void *)((struct o_10025150_0 *)(*out_ecx)), (struct o_1026e750_2 *)((struct o_10252be0_v22 *)eax), reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (uintptr_t)esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    *out_edx = t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StModelItem_do_GetItemKind2(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) StModelItem_do_GetItemKind2((void *)(uintptr_t)(a0), (struct o_10252ae0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
