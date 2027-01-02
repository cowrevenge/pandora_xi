/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10270340 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_do_GetItemKind2_10270340.h"
#include "SqmdModel_GetItemKind2_10279890.h"

uintptr_t Mdl_do_GetItemKind2(uint32_t arg1, struct o_100013c0_t3 *arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100013c0_t3 *t1;
    uintptr_t t2;
    if (arg2 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (((int32_t)((struct o_1026f220_v5 *)(*(uintptr_t *)((unsigned char *)g_1099aed0 + XI_BY(0xa8, 0xcc) + ((int32_t)arg1) * XI_BY(172, 212))))->f_44) <= 0)
        {
            eax = *(uintptr_t *)((unsigned char *)g_1099aed0 + XI_BY(0xa8, 0xcc) + ((int32_t)arg1) * XI_BY(172, 212));
            edx = g_1099aed0;
            ebx = 0u;
            goto L_1027039b;
        }
        eax = *(uintptr_t *)((unsigned char *)g_1099aed0 + XI_BY(0xa8, 0xcc) + ((int32_t)arg1) * XI_BY(172, 212));
        ecx = ((struct o_1026f220_v5 *)(*(uintptr_t *)((unsigned char *)g_1099aed0 + XI_BY(0xa8, 0xcc) + ((int32_t)arg1) * XI_BY(172, 212))))->f_44;
        edx = g_1099aed0;
        ebx = 0u;
        esi = 0u;
        edi = (uintptr_t)(((unsigned char *)g_1099aed0 + ((int32_t)arg1) * XI_BY(172, 212)));
    L_1027037a:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = ((XI_AT(-28) SqmdModel_GetItemKind2((struct o_10279850_0 *)eax, esi, &pnx_callee_eax, &reg_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
        }
        t2 = (*out_edx);
        if (t1->f_0 != 0xb0001u)
        {
            ecx = t1->f_0;
            edx = t2;
        }
        else
        {
            ecx = t1->f_0;
            edx = t2;
            ebx = ebx + 1u;
        }
        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)((struct o_1026f220_v5 *)(*(uintptr_t *)((unsigned char *)edi + XI_BY(0xa8, 0xcc))))->f_44))
        {
            eax = *(uintptr_t *)((unsigned char *)edi + XI_BY(0xa8, 0xcc));
            esi = (uint32_t)esi + 1u;
            goto L_1027037a;
        }
        eax = *(uintptr_t *)((unsigned char *)edi + XI_BY(0xa8, 0xcc));
    L_1027039b:;
        arg2->f_0 = ebx;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_do_GetItemKind2(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) Mdl_do_GetItemKind2((a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
