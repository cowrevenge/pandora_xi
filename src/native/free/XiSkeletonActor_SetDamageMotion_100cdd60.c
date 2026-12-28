/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cdd60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_SetDamageMotion_100cdd60.h"
#include "CXiSkeletonActor_SetMotionFromSources_100cd920.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "XiAtelBuff_is_dead_status_10097a60.h"

uint32_t XiSkeletonActor_SetDamageMotion(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d10;
    uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (112)) == 0u)
    {
        edx = in_edx;
        goto L_100cdd89;
    }
    ecx = xi_ld32(self + (112));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = XiAtelBuff_is_dead_status(XI_CAST(unsigned char *, ecx), edx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u) goto L_100cde5e;
    edx = t2;
    if (arg9 == 0u) goto L_100cde5e;
    if ((int32_t)arg9 <= 3)
    {
        edi = arg9;
        goto L_100cdd8e;
    }
L_100cdd89: ;
    edi = 3u;
L_100cdd8e: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t3, eax, (pnx_esp - 0x8u), t3));
    t6 = (*out_edx);
    if ((uint8_t)t5 == 0u)
    {
        edx = t6;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
    t7 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax));
        t8 = (*out_edx);
    t9 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t7, eax, (uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), t7));
        if ((uint8_t)t9 == 0u)
        {
            if (xi_ld32(self + (128)) == 0u)
            {
                eax = xi_ld32(self + (128));
                if (xi_ld8(self + (248)) == 0u)
                {
                    if (arg1 != 0u)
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
                            if (arg2 - arg1 != 1u)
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
                    if (arg1 == 0u)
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
                d10 = (double)(float)xi_fr(pnx_fcw, (double)arg_0xc * (double)xi_ldf32(XI_PTR(unsigned char *, 0x1035d738u + edi * 4u)));
                pnx_esp = pnx_sp0_src - 0x8u;
                CXiSkeletonActor_SetMotionFromSources(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), eax, cow_f2bits(d10), arg4, arg5, arg6, arg7, arg8, 0u, 0u, 0u, 0u, in_ebp, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x30u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            }
        }
    }
L_100cde5e: ;
    return (uint32_t)(eax);
}
