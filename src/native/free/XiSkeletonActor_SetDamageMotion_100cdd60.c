/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cdd60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_SetDamageMotion_100cdd60.h"
#include "CXiSkeletonActor_SetMotionFromSources_100cd920.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "XiAtelBuff_is_dead_status_10097a60.h"

void XiSkeletonActor_SetDamageMotion(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d10;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = XiAtelBuff_is_dead_status(XI_CAST(unsigned char *, ecx), edx, edx, &pnx_callee_edx);
    t2 = machine_edx;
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
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    t4 = machine_edx;
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t3, eax, t3));
    t6 = machine_edx;
    if ((uint8_t)t5 == 0u)
    {
        edx = t6;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
        t8 = machine_edx;
    t9 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t7, eax, (uint32_t)(uintptr_t)(self), t7));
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
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                CXiSkeletonActor_SetMotionFromSources(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), eax, cow_f2bits(d10), arg4, arg5, arg6, arg7, arg8, 0u, 0u, 0u, 0u, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            }
        }
    }
L_100cde5e: ;
    return;
}
