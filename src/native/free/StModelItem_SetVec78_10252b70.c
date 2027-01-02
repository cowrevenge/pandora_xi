/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252b70 */
#define XI_TYPED
#include "StModelItem_SetVec78_10252b70.h"
#include "SqVec_SetXyz_10274690.h"
#include "SqmdModel_GetItemKind2_10279890.h"

uint32_t StModelItem_SetVec78(void *self, struct o_10252b70_1 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_10252b70_v9 *edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10252ae0_v14 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (arg1 != 0)
    {
        if ((arg1->f_0_1 & 4u) != 0u)
        {
            if (((int32_t)arg1->f_20->f_44) > 0)
            {
                eax = arg1->f_20->f_44;
                edi = arg1->f_20;
                ecx = (uintptr_t)self;
                edx = in_edx;
                esi = 0u;
            L_10252b90:;
                *out_eax = (uint32_t)eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t1 = ((XI_AT(-24) SqmdModel_GetItemKind2((struct o_10279850_0 *)edi, esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10252ae0_v14 *)pnx_callee_eax));
                }
                t2 = (*out_edx);
                if (t1->f_0 != 0xb0001u)
                {
                    ecx = t1->f_0;
                    edx = t2;
                }
                else
                {
                    eax = (uintptr_t)t1;
                    ecx = t1->f_0;
                    edx = t2;
                    if (((struct o_10252ae0_v14 *)eax)->f_1c->f_68 != 0)
                    {
                        eax = (uintptr_t)((struct o_10252ae0_v14 *)eax)->f_1c->f_68;
                        if (((struct o_1003ba20_v296 *)eax)->f_64 != 0u)
                        {
                            eax = ((struct o_1003ba20_v296 *)eax)->f_64;
                            *out_ecx = (uint32_t)ecx;
                            *out_edx = edx;
                            {
                                pnx_callee_eax = (uint32_t)(*out_eax);
                                (SqVec_SetXyz((struct o_10274690_0 *)XI_NARROW((intptr_t)(int32_t)((uint32_t)eax) + 120), arg2, arg2, arg2, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
                            }
                            t3 = (*out_ecx);
                            t4 = (*out_edx);
                            ecx = t3;
                            edx = t4;
                        }
                    }
                }
                if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)edi->f_44))
                {
                    eax = edi->f_44;
                    esi = (uint32_t)esi + 1u;
                    goto L_10252b90;
                }
            }
        }
    }
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StModelItem_SetVec78(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) StModelItem_SetVec78((void *)(uintptr_t)(a0), (struct o_10252b70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
