/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10252ae0 */
#define XI_TYPED
#include "StModelItem_SetPositionAndScale_10252ae0.h"
#include "SqQuat_QuatFromEuler_1027ab00.h"
#include "SqVec_SetXyz_10274690.h"
#include "SqmdModel_GetItemKind2_10279890.h"

uint32_t StModelItem_SetPositionAndScale(void *self, uintptr_t arg1, struct o_10038a20_0 *arg2, struct o_1016e7e0_v74 *arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#else
    uint32_t l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_10025150_0 *ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    struct o_10252ae0_v14 *t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 != 0)
    {
        if ((((struct o_10252ae0_1 *)arg1)->f_0 & 4u) != 0u)
        {
            if (((int32_t)((struct o_10252ae0_1 *)arg1)->f_20->f_44) > 0)
            {
                eax = ((struct o_10252ae0_1 *)arg1)->f_20->f_44;
                ebx = ((struct o_10252ae0_1 *)arg1)->f_20;
                ecx = (uintptr_t)self;
                edx = in_edx;
                edi = 0u;
            L_10252b01:;
                *out_eax = (uint32_t)eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t1 = ((XI_AT(-28) SqmdModel_GetItemKind2((struct o_10279850_0 *)ebx, edi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10252ae0_v14 *)pnx_callee_eax));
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
                            esi = ((struct o_1003ba20_v296 *)eax)->f_64;
                            t3 = arg2->f_8;
                            t4 = arg2->f_4;
                            t5 = arg2->f_0;
                            {
                                pnx_callee_eax = (uint32_t)(*out_eax);
                                (SqVec_SetXyz((struct o_10274690_0 *)XI_NARROW((intptr_t)(int32_t)esi + 92), t5, t4, t3, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
                            }
                            t6 = arg3->f_8;
                            t7 = arg3->f_4;
                            *out_ecx = arg3->f_0;
                            *out_edx = t6;
                            t8 = arg3->f_0;
                            {
                                l_20 = (uint32_t)(esi + 0x5cu);
                                l_1c.f_0 = t5;
                                l_18.f_0 = t4;
                                l_14.f_0 = t3;
                                SqQuat_QuatFromEuler(esi + 0x68u, xi_as_f32((uint32_t)t8), xi_as_f32((uint32_t)t7), xi_as_f32((uint32_t)t6), pnx_callee_st, &pnx_callee_top, 0x27fu);
                            }
                            t9 = (*out_ecx);
                            t10 = (*out_edx);
                            ecx = t9;
                            edx = t10;
                        }
                    }
                }
                if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)ebx->f_44))
                {
                    eax = ebx->f_44;
                    edi = (uint32_t)edi + 1u;
                    goto L_10252b01;
                }
            }
        }
    }
    return 0u;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define StModelItem_SetPositionAndScale(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) StModelItem_SetPositionAndScale((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10038a20_0 *)(uintptr_t)(a2), (struct o_1016e7e0_v74 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
