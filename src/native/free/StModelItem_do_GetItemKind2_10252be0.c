/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252be0 */
#define XI_TYPED
#include "StModelItem_do_GetItemKind2_10252be0.h"
#include "SqmdModel_GetItemKind2_10279890.h"

/* not converted yet: StAvatar_do_sqgxContext_SelectShaderMode */
#ifdef XI_JUDGE32
#include "StAvatar_do_sqgxContext_SelectShaderMode_1026e750.h"
#ifdef XI_STACK
#define StAvatar_do_sqgxContext_SelectShaderMode(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (StAvatar_do_sqgxContext_SelectShaderMode)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26))
#else
#define StAvatar_do_sqgxContext_SelectShaderMode(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) (StAvatar_do_sqgxContext_SelectShaderMode)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26))
#endif
#else
extern void StAvatar_do_sqgxContext_SelectShaderMode(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define StAvatar_do_sqgxContext_SelectShaderMode(sp, ...) (StAvatar_do_sqgxContext_SelectShaderMode)(__VA_ARGS__)
#endif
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
        (StAvatar_do_sqgxContext_SelectShaderMode(-20, 0x0u, (uintptr_t)((struct o_10025150_0 *)(*out_ecx)), (uintptr_t)((struct o_10252be0_v22 *)eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (uintptr_t)esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    *out_edx = t3;
    return 0u;
}

#undef StAvatar_do_sqgxContext_SelectShaderMode

/* the judge's shim includes this file and calls it with 32-bit words */
#define StModelItem_do_GetItemKind2(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) StModelItem_do_GetItemKind2((void *)(uintptr_t)(a0), (struct o_10252ae0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
