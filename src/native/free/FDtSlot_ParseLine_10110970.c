/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110970 */
#define XI_TYPED
#include "FDtSlot_ParseLine_10110970.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"
#include "FDtSubSlot_fn_10110bc0_10110bc0.h"
#include "GNString_GetAt_10109570.h"
#include "fn_103128b2_103128b2.h"

uint32_t FDtSlot_ParseLine(uintptr_t self, struct o_10110970_1 *arg2, uint32_t arg3, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_10110970_v56 *t10;
    uint32_t t11;
    uintptr_t t12;
    struct o_10110970_v56 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    struct o_10110970_v95 *t18;
    struct o_10028cd0_v279 *t19;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((uint16_t)arg3) < 5u)
    {
        edx = in_edx;
    }
    else
    {
        *out_ebx = self;
        *out_edx = in_edx;
        t1 = GNString_GetAt((uintptr_t)arg2, (uint8_t *)(&g_1036bf9c), (*out_ebx));
        t2 = (uint32_t)(*out_ecx);
        t3 = (*out_edx);
        if (t1 != 0)
        {
            edx = t3;
        }
        else
        {
            ecx = t2;
            edx = t3;
            if (arg2->f_c == 0)
            {
                esi = ((struct o_10110970_0 *)self)->f_4;
                goto L_101109ae;
            }
            eax = (uintptr_t)arg2->f_c;
            esi = ((struct o_10110970_0 *)self)->f_4;
            if (((struct o_1000d400_0 *)eax)->f_4 == 0u)
            {
                ecx = ((struct o_1000d400_0 *)eax)->f_4;
                goto L_101109ae;
            }
            ecx = ((struct o_1000d400_0 *)eax)->f_4;
            eax = (uint32_t)ecx;
        L_101109b3:;
            *out_eax = eax;
            *out_edx = edx;
            {
                *out_ecx = (uint32_t)ecx;
                t4 = (uint32_t)(XI_AT(-20) fn_103128b2(eax, out_ecx));
            }
            t5 = (uint32_t)(*out_ecx);
            t6 = (*out_edx);
            if (esi != t4)
            {
                edx = t6;
            }
            else
            {
                ecx = t5;
                edx = t6;
                if (arg2->f_14 == 0)
                {
                    goto L_101109d6;
                }
                eax = (uintptr_t)arg2->f_14;
                if (((struct o_1000d400_0 *)eax)->f_4 == 0u)
                {
                    ecx = ((struct o_1000d400_0 *)eax)->f_4;
                    goto L_101109d6;
                }
                ecx = ((struct o_1000d400_0 *)eax)->f_4;
                eax = (uint32_t)ecx;
            L_101109db:;
                *out_eax = eax;
                *out_edx = edx;
                {
                    *out_ecx = (uint32_t)ecx;
                    t7 = (uint32_t)(XI_AT(-20) fn_103128b2(eax, out_ecx));
                }
                t8 = (uint32_t)(*out_ecx);
                t9 = (*out_edx);
                if (t7 == 0u)
                {
                    edx = t9;
                }
                else
                {
                    eax = t7;
                    ecx = t8;
                    edx = t9;
                    esi = t7;
                    *out_eax = (uint32_t)eax;
                    {
                        pnx_callee_eax = (uint32_t)(*out_eax);
                        *out_edx = edx;
                        t10 = ((XI_AT(-20) FDtDataSet_fn_101085e0((void *)(intptr_t)0x18u, reg_ebp, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10110970_v56 *)pnx_callee_eax));
                    }
                    t11 = (uint32_t)(*out_edx);
                    if (t10 == 0)
                    {
                        edx = t11;
                    }
                    else
                    {
                        eax = (uintptr_t)t10;
                        t12 = ((struct o_10110970_0 *)self)->f_4;
                        *out_edx = t12;
                        {
                            pnx_callee_eax = (uint32_t)(*out_eax);
                            t13 = ((XI_AT(-28) FDtSubSlot_fn_10110bc0((struct o_10110bc0_0 *)((struct o_10110970_v56 *)eax), (uint32_t)esi, (struct o_10109f10_1 *)t12, (uintptr_t)(&arg2->p_20), (uint32_t)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), ((struct o_10110970_v56 *)pnx_callee_eax));
                        }
                        t14 = (*out_edx);
                        if (t13 == 0)
                        {
                            edx = t14;
                        }
                        else
                        {
                            edx = t14;
                            esi = (uintptr_t)t13;
                            *out_ebx = self;
                            *out_edx = edx;
                            t15 = GNString_GetAt((uintptr_t)(&arg2->f_18), (uint8_t *)(&g_1036bf94), (*out_ebx));
                            t16 = (uint32_t)(*out_ecx);
                            t17 = (*out_edx);
                            ((struct o_10110970_v56 *)esi)->f_14 = (uint8_t)(t15 != 0);
                            {
                                pnx_callee_eax = (uint32_t)(*out_eax);
                                *out_edx = ((uint32_t)t17 & 0xffffff00u) | (t15 != 0);
                                t18 = ((XI_AT(-20) FDtDataSet_fn_101085e0((void *)(intptr_t)0xcu, reg_ebp, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10110970_v95 *)pnx_callee_eax));
                            }
                            if (t18 == 0)
                            {
                                eax = 0u;
                            }
                            else
                            {
                                eax = (uintptr_t)t18;
                                ((struct o_10110970_v95 *)eax)->f_0 = (uintptr_t)((struct o_10110970_v56 *)esi);
                                ((struct o_10110970_v95 *)eax)->f_8 = 0;
                                ((struct o_10110970_v95 *)eax)->f_4 = 0u;
                            }
                            t19 = ((struct o_10110970_0 *)self)->f_48;
                            ((struct o_10110970_v102 *)eax)->f_8 = self + 0x44u;
                            ((struct o_10110970_v102 *)eax)->f_4 = (uintptr_t)t19;
                            if (t19 == 0)
                            {
                                edx = (uintptr_t)t19;
                            }
                            else
                            {
                                ecx = (uintptr_t)t19;
                                edx = (uintptr_t)t19;
                                ((struct o_10028cd0_v279 *)ecx)->f_8 = (uintptr_t)((struct o_10110970_v102 *)eax);
                            }
                            if (((struct o_10110970_v102 *)eax)->f_8 != 0)
                            {
                                ecx = ((struct o_10110970_v102 *)eax)->f_8;
                                ((struct o_10025330_0 *)ecx)->f_4 = (uintptr_t)((struct o_10110970_v102 *)eax);
                            }
                            ((struct o_10110970_0 *)self)->f_36 = (uint16_t)((uint16_t)(((struct o_10110970_0 *)self)->f_36 + 1u));
                        }
                    }
                }
            }
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return 0u;
L_101109ae:;
    eax = (uintptr_t)(&g_103d3c84);
    goto L_101109b3;
L_101109d6:;
    eax = (uintptr_t)(&g_103d3c84);
    goto L_101109db;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSlot_ParseLine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) FDtSlot_ParseLine((uintptr_t)(uintptr_t)(a0), (struct o_10110970_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
