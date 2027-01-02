/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024ff70 */
#define XI_TYPED
#include "StAvatar_GetOffset_1024ff70.h"
#include "SqBoneTransform_TransformOrigin_1027cd10.h"
#include "SqmdModel_GetItemKind2_10279890.h"

uint32_t StAvatar_GetOffset(struct o_1024ff70_0 *arg1, struct o_10003890_v392 *arg2, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d10;
    double d2;
    double d8;
    double d9;
    uintptr_t eax;
    struct o_1024e000_v125 *ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_1024ff70_t3 *esi;
    struct o_1024ff70_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1024e000_v146 *t6;
    struct o_1024ff70_v42 *t7;
    if ((arg1->f_0_1 & 0x20u) == 0u)
    {
        goto L_1024ffac;
    }
    d1 = xi_fr(pnx_fcw, ((double)g_103890e4) * ((double)arg1->f_88));
    *(uint32_t *)&arg2->f_4 = 0xc0000000u;
    arg2->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, ((double)g_103890e4) * ((double)arg1->f_90));
    arg2->f_8 = (float)((float)(-d2));
    return 0u;
L_1024ffac:;
    if (((uintptr_t)(&arg1->f_a8)) == 0)
    {
        eax = (uintptr_t)arg1;
        goto L_1024ffed;
    }
    if ((arg1->f_a8 & 4u) == 0u)
    {
        eax = (uintptr_t)arg1;
        goto L_1024ffed;
    }
    if (((int32_t)arg1->f_c8->f_44) <= 0)
    {
        eax = arg1->f_c8->f_44;
        goto L_1024ffed;
    }
    eax = arg1->f_c8->f_44;
    ecx = (uintptr_t)(&arg1->f_a8);
    edx = in_edx;
    ebx = arg1->f_c8;
    edi = 0u;
L_1024ffca:;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = ((XI_AT(-24) SqmdModel_GetItemKind2((struct o_10279850_0 *)ebx, edi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1024ff70_t3 *)pnx_callee_eax));
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3->f_0 != 0xb0001u)
    {
        ecx = t4;
        edx = t5;
        goto L_1024ffe5;
    }
    ecx = t4;
    edx = t5;
    esi = t3;
    if (esi->f_1c != 0)
    {
        goto L_1024fff4;
    }
L_1024ffe5:;
    if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)ebx->f_44))
    {
        eax = ebx->f_44;
        edi = (uint32_t)edi + 1u;
        goto L_1024ffca;
    }
    eax = ebx->f_44;
L_1024ffed:;
    return 0xffffffffu;
L_1024fff4:;
    t6 = esi->f_1c->f_68;
    esi->f_1c->f_68 = 0;
    t7 = esi->f_1c;
    (XI_AT(-28) SqBoneTransform_TransformOrigin(0u, (struct o_10278eb0_v331 *)esi, (struct o_1024e000_v146 *)t7, (uintptr_t)arg2));
    d8 = xi_fr(pnx_fcw, ((double)g_103890e4) * ((double)arg2->f_0));
    arg2->f_0 = (float)((float)d8);
    d9 = xi_fr(pnx_fcw, ((double)g_103890e4) * ((double)arg2->f_4));
    arg2->f_4 = (float)((float)(-d9));
    d10 = xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)g_103890e4));
    arg2->f_8 = (float)((float)(-d10));
    esi->f_1c->f_68 = t6;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_GetOffset(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a3) StAvatar_GetOffset((struct o_1024ff70_0 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
