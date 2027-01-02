/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102704e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ModelMinMax_in_file_mdl_step_GetItemKind2_102704e0.h"
#include "SqVec_SetXyz_10274690.h"
#include "SqmdModel_GetItemKind2_10279890.h"

void ModelMinMax_in_file_mdl_step_GetItemKind2(uintptr_t arg1, uintptr_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10252ae0_v14 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    if (arg1 != 0xffffffffu)
    {
        ecx = arg1;
    }
    else
    {
        ecx = (uint32_t)g_1099aecc - 1u;
    }
    t1 = g_1099aed0;
    t2 = *(uintptr_t *)((unsigned char *)g_1099aed0 + XI_BY(0xa8, 0xcc) + ((int32_t)((uint32_t)ecx)) * XI_BY(172, 212));
    *(uintptr_t *)((unsigned char *)t1 + XI_BY(0x84, 0x8c) + ((int32_t)((uint32_t)ecx)) * XI_BY(172, 212)) = arg2;
    if (t2 != 0)
    {
        ecx = t1;
        esi = t2;
        if (((int32_t)((struct o_1026f220_v5 *)esi)->f_44) > 0)
        {
            eax = ((struct o_1026f220_v5 *)esi)->f_44;
            edx = arg2;
            edi = 0u;
        L_1027052c:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t3 = ((XI_AT(-24) SqmdModel_GetItemKind2((struct o_10279850_0 *)esi, edi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10252ae0_v14 *)pnx_callee_eax));
            }
            t4 = (*out_edx);
            if (t3->f_0 != 0xb0001u)
            {
                ecx = t3->f_0;
                edx = t4;
            }
            else
            {
                eax = (uintptr_t)t3;
                ecx = t3->f_0;
                edx = t4;
                if (((struct o_10252ae0_v14 *)eax)->f_1c->f_68 != 0)
                {
                    eax = (uintptr_t)((struct o_10252ae0_v14 *)eax)->f_1c->f_68;
                    if (((struct o_1003ba20_v296 *)eax)->f_64 != 0u)
                    {
                        eax = ((struct o_1003ba20_v296 *)eax)->f_64;
                        *out_ecx = (uint32_t)ecx;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            (SqVec_SetXyz((struct o_10274690_0 *)XI_NARROW((intptr_t)(int32_t)((uint32_t)eax) + 120), arg2, arg2, arg2, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
                        }
                        t5 = (uint32_t)(*out_ecx);
                        t6 = (*out_edx);
                        ecx = t5;
                        edx = t6;
                    }
                }
            }
            if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_1026f220_v5 *)esi)->f_44))
            {
                eax = ((struct o_1026f220_v5 *)esi)->f_44;
                edi = (uint32_t)edi + 1u;
                goto L_1027052c;
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ModelMinMax_in_file_mdl_step_GetItemKind2(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ModelMinMax_in_file_mdl_step_GetItemKind2((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
