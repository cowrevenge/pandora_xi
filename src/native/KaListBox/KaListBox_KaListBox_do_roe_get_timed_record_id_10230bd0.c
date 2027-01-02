/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230bd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KaListBox_KaListBox_do_roe_get_timed_record_id_10230bd0.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "quest_window_update_buttons_touch_globals_helper_10087160.h"
#include "roe_get_timed_record_id_100990c0.h"
#include "roe_touch_globals_indirect_100990d0.h"

void KaListBox_KaListBox_do_roe_get_timed_record_id(struct o_10230bd0_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (self->f_8e == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_8e;
        *out_eax = (uint32_t)eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t1 = quest_window_update_buttons_touch_globals_helper();
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (((uint8_t)t1) != 0u)
        {
            ecx = t2;
            edx = t3;
            if (self->f_64 == 0)
            {
                eax = (uintptr_t)(g_104804e0);
                esi = 0u;
            L_10230c01:;
                if (((*((uint32_t *)eax)) & 0xfffu) != 0u)
                {
                    esi = (uint32_t)esi + 1u;
                }
                if ((uintptr_t)(((uint32_t *)eax) + (1)) < (uintptr_t)(&g_10480588))
                {
                    eax = (uintptr_t)(((uint32_t *)eax) + (1));
                    goto L_10230c01;
                }
                eax = (uintptr_t)(((uint32_t *)eax) + (1));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t4 = (roe_get_timed_record_id(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
                }
                t5 = (*out_ecx);
                t6 = (*out_edx);
                if (((uint16_t)t4) == 0u)
                {
                    eax = t4;
                    ecx = t5;
                    edx = t6;
                }
                else
                {
                    eax = t4;
                    ecx = t5;
                    edx = t6;
                    esi = (uint32_t)esi + 1u;
                }
                *out_eax = (uint32_t)eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t7 = (roe_touch_globals_indirect(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
                }
                t8 = (*out_edx);
                if (((uint16_t)t7) == 0u)
                {
                    eax = t7;
                    edx = t8;
                }
                else
                {
                    eax = t7;
                    edx = t8;
                    esi = (uint32_t)esi + 1u;
                }
                *out_eax = (uint32_t)eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t9 = (uint32_t)((XI_AT(-32) KaMenuMagicSel_fn_10221900(0u, esi, 0u, 8u, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                }
                t10 = (*out_edx);
                *out_edx = t10;
                t11 = (XI_AT(-24) KaListBox_SetListCnt((struct o_10221a80_0 *)self, esi, 0u, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_ecx, out_edx));
                t12 = (*out_ecx);
                t13 = (*out_edx);
                *out_ecx = t12;
                *out_edx = t13;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t14 = (roe_get_timed_record_id(&pnx_callee_eax), pnx_callee_eax);
                }
                t15 = (*out_ecx);
                t16 = (*out_edx);
                if (((uint16_t)t14) == 0u)
                {
                    eax = t14;
                    ecx = t15;
                    edx = t16;
                    esi = 0u;
                }
                else
                {
                    ecx = t15;
                    edx = t16;
                    if (((int32_t)self->f_44) <= 0)
                    {
                        eax = self->f_44;
                        esi = 0u;
                    }
                    else
                    {
                        eax = self->f_44;
                        if (self->f_20 == 0)
                        {
                            esi = 0u;
                        }
                        else
                        {
                            ebx = self->f_20;
                            *out_eax = eax;
                            *out_ecx = ecx;
                            *out_edx = edx;
                            {
                                pnx_callee_eax = (*out_eax);
                                t17 = (roe_get_timed_record_id(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
                            }
                            t18 = (*out_ecx);
                            t19 = (*out_edx);
                            t20 = ((uint16_t)t17) + 0xe000u;
                            ((struct o_10230bd0_v84 *)ebx)->f_0 = t20;
                            eax = t20;
                            ecx = t18;
                            edx = t19;
                            esi = 1u;
                        }
                    }
                }
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t21 = (roe_touch_globals_indirect(&pnx_callee_eax), pnx_callee_eax);
                }
                t22 = (*out_ecx);
                t23 = (*out_edx);
                if (((uint16_t)t21) == 0u)
                {
                    eax = t21;
                }
                else
                {
                    eax = t21;
                    ecx = t22;
                    edx = t23;
                    if (((int32_t)((uint32_t)esi)) >= 0)
                    {
                        if (((int32_t)((uint32_t)esi)) < ((int32_t)self->f_44))
                        {
                            if (((uintptr_t)(((unsigned char *)(self->f_20) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 12)))) == 0)
                            {
                                eax = self->f_20;
                            }
                            else
                            {
                                eax = self->f_20;
                                ebx = (uintptr_t)(((unsigned char *)(self->f_20) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 12)));
                                *out_eax = eax;
                                {
                                    pnx_callee_eax = (*out_eax);
                                    t24 = (roe_touch_globals_indirect(&pnx_callee_eax), pnx_callee_eax);
                                }
                                t25 = ((uint16_t)t24) + 0xe000u;
                                ((struct o_100013c0_t3 *)ebx)->f_0 = t25;
                                eax = t25;
                                esi = ((uint32_t)esi) + 1u;
                            }
                        }
                    }
                }
                edx = (uintptr_t)(g_104804e0);
            L_10230ca8:;
                if (((*((uint32_t *)edx)) & 0xfffu) != 0u)
                {
                    ecx = (*((uint32_t *)edx)) & 0xfffu;
                    if (((int32_t)((uint32_t)esi)) >= 0)
                    {
                        if (((int32_t)((uint32_t)esi)) < ((int32_t)self->f_44))
                        {
                            if (((uintptr_t)(((unsigned char *)(self->f_20) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 12)))) == 0)
                            {
                                eax = (uintptr_t)(((unsigned char *)(self->f_20) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 12)));
                            }
                            else
                            {
                                eax = (uintptr_t)(((unsigned char *)(self->f_20) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 12)));
                                *((uint32_t *)eax) = (uint32_t)(((uint32_t)ecx) + 0xe000u);
                                esi = ((uint32_t)esi) + 1u;
                            }
                        }
                    }
                }
                if ((uintptr_t)(((uint32_t *)edx) + (1)) < (uintptr_t)(&g_10480558))
                {
                    edx = (uintptr_t)(((uint32_t *)edx) + (1));
                    goto L_10230ca8;
                }
                edx = (uintptr_t)(((uint32_t *)edx) + (1));
                self->f_8e = (uint8_t)1u;
                (XI_AT(-16) KaListBox_SetCursor((struct o_10221b90_0 *)self, arg1, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_KaListBox_do_roe_get_timed_record_id(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) KaListBox_KaListBox_do_roe_get_timed_record_id((struct o_10230bd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
