/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cdd60 */
#define XI_TYPED
#include "XiSkeletonActor_SetDamageMotion_100cdd60.h"
#include "CXiSkeletonActor_SetMotionFromSources_100cd920.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "XiAtelBuff_is_dead_status_10097a60.h"

uintptr_t XiSkeletonActor_SetDamageMotion(struct o_100cdd60_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg8, uintptr_t arg9, uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double d10;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (self->f_70 == 0u)
    {
        edx = in_edx;
        goto L_100cdd89;
    }
    ecx = self->f_70;
    *out_edx = in_edx;
    t1 = (uint32_t)XiAtelBuff_is_dead_status((struct o_10084370_v0 *)ecx, (*out_edx), out_edx);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        goto L_100cde5e;
    }
    edx = t2;
    if (arg9 == 0)
    {
        goto L_100cde5e;
    }
    if (((int32_t)arg9) <= 3)
    {
        edi = arg9;
        goto L_100cdd8e;
    }
L_100cdd89:;
    edi = 3u;
L_100cdd8e:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t3 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (uint32_t)XiActor_fn_10084350((struct o_10084350_0 *)self, reg_eax, reg_eax, t3);
    t6 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        edx = t6;
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t7 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t8 = (*out_edx);
        t9 = (uint32_t)XiActor_fn_10084370((struct o_10084370_0 *)self, reg_eax, reg_eax, (uintptr_t)self, t7);
        if (((uint8_t)t9) == 0u)
        {
            if (self->f_80 == 0u)
            {
                eax = self->f_80;
                if (self->f_f8 == 0u)
                {
                    if (arg1 != 0)
                    {
                        if (arg1 != 2u)
                        {
                            eax = 0x3f696664u;
                        }
                        else
                        {
                            eax = 0x3f696264u;
                        }
                    }
                    else
                    {
                        if (arg2 == arg1)
                        {
                            eax = 0x3f696664u;
                        }
                        else
                        {
                            if (((uint32_t)arg2 - (uint32_t)arg1) != 1u)
                            {
                                eax = arg1;
                            }
                            else
                            {
                                eax = 0x3f696264u;
                            }
                        }
                    }
                }
                else
                {
                    if (arg1 == 0)
                    {
                        eax = 0x3f6d6664u;
                    }
                    else
                    {
                        if (arg1 != 2u)
                        {
                            eax = 0x3f6d6664u;
                        }
                        else
                        {
                            eax = 0x3f6d6264u;
                        }
                    }
                }
                d10 = (double)((float)xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)g_1035d738[(int32_t)((uint32_t)edi)])));
                (XI_AT(-56) CXiSkeletonActor_SetMotionFromSources(0u, (uintptr_t)self, arg5, arg6, arg7, arg8, 0u, 0u, 0u, eax, cow_f2bits(d10), arg4, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
        }
    }
L_100cde5e:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_SetDamageMotion(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a17) XiSkeletonActor_SetDamageMotion((struct o_100cdd60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (a18), (a19), (a20), (a21), (uintptr_t *)(uintptr_t)(a22))))
