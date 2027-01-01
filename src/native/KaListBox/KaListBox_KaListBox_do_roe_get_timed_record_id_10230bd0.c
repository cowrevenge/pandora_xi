/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230bd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_KaListBox_do_roe_get_timed_record_id_10230bd0.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "quest_window_update_buttons_touch_globals_helper_10087160.h"
#include "roe_get_timed_record_id_100990c0.h"
#include "roe_touch_globals_indirect_100990d0.h"

void KaListBox_KaListBox_do_roe_get_timed_record_id(struct KaListBox *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8eu)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8eu));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        t1 = quest_window_update_buttons_touch_globals_helper();
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if ((uint8_t)t1 != 0u)
        {
            ecx = t2;
            edx = t3;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) == 0u)
            {
                eax = 0x104804e0u;
                esi = 0u;
L_10230c01: ;
                if ((xi_ld32(XI_PTR(unsigned char *, eax)) & 0xfffu) != 0u)
                {
                    esi = esi + 1u;
                }
                if ((int32_t)(eax + 4u) < (int32_t)0x10480588u)
                {
                    eax = eax + 4u;
                    goto L_10230c01;
                }
                eax = eax + 4u;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                { pnx_callee_eax = (*out_eax); t4 = (roe_get_timed_record_id(&pnx_callee_eax), pnx_callee_eax); }
                t5 = (*out_ecx);
                t6 = (*out_edx);
                if ((uint16_t)t4 == 0u)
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
                    esi = esi + 1u;
                }
                *out_eax = eax;
                *out_edx = edx;
                { pnx_callee_eax = (*out_eax); t7 = (roe_touch_globals_indirect(&pnx_callee_eax), pnx_callee_eax); }
                t8 = (*out_edx);
                if ((uint16_t)t7 == 0u)
                {
                    eax = t7;
                    edx = t8;
                }
                else
                {
                    eax = t7;
                    edx = t8;
                    esi = esi + 1u;
                }
                *out_eax = eax;
                *out_edx = edx;
                { pnx_callee_eax = (*out_eax); t9 = (KaMenuMagicSel_fn_10221900(0u, esi, 0u, 8u, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                t10 = (*out_edx);
                *out_edx = t10;
                t11 = KaListBox_SetListCnt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), esi, 0u, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx);
                t12 = (*out_ecx);
                t13 = (*out_edx);
                *out_ecx = t12;
                *out_edx = t13;
                { pnx_callee_eax = (*out_eax); t14 = (roe_get_timed_record_id(&pnx_callee_eax), pnx_callee_eax); }
                t15 = (*out_ecx);
                t16 = (*out_edx);
                if ((uint16_t)t14 == 0u)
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
                    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)) <= 0)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
                        esi = 0u;
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
                        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) == 0u)
                        {
                            esi = 0u;
                        }
                        else
                        {
                            ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
                            *out_eax = eax;
                            *out_ecx = ecx;
                            *out_edx = edx;
                            { pnx_callee_eax = (*out_eax); t17 = (roe_get_timed_record_id(&pnx_callee_eax), pnx_callee_eax); }
                            t18 = (*out_ecx);
                            t19 = (*out_edx);
                            t20 = (uint16_t)t17 + 0xe000u;
                            xi_st32(XI_PTR(unsigned char *, ebx), (uint32_t)(t20));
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
                { pnx_callee_eax = (*out_eax); t21 = (roe_touch_globals_indirect(&pnx_callee_eax), pnx_callee_eax); }
                t22 = (*out_ecx);
                t23 = (*out_edx);
                if ((uint16_t)t21 == 0u)
                {
                    eax = t21;
                }
                else
                {
                    eax = t21;
                    ecx = t22;
                    edx = t23;
                    if ((int32_t)esi >= 0)
                    {
                        if ((int32_t)esi < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)))
                        {
                            if (esi * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) == 0u)
                            {
                                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
                            }
                            else
                            {
                                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
                                ebx = esi * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
                                *out_eax = eax;
                                { pnx_callee_eax = (*out_eax); t24 = (roe_touch_globals_indirect(&pnx_callee_eax), pnx_callee_eax); }
                                t25 = (uint16_t)t24 + 0xe000u;
                                xi_st32(XI_PTR(unsigned char *, ebx), (uint32_t)(t25));
                                eax = t25;
                                esi = esi + 1u;
                            }
                        }
                    }
                }
                edx = 0x104804e0u;
L_10230ca8: ;
                if ((xi_ld32(XI_PTR(unsigned char *, edx)) & 0xfffu) != 0u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, edx)) & 0xfffu;
                    if ((int32_t)esi >= 0)
                    {
                        if ((int32_t)esi < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)))
                        {
                            if (esi * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) == 0u)
                            {
                                eax = esi * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
                            }
                            else
                            {
                                eax = esi * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
                                xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(ecx + 0xe000u));
                                esi = esi + 1u;
                            }
                        }
                    }
                }
                if ((int32_t)(edx + 4u) < (int32_t)0x10480558u)
                {
                    edx = edx + 4u;
                    goto L_10230ca8;
                }
                edx = edx + 4u;
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8eu), (uint8_t)(1u));
                KaListBox_SetCursor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, (*out_eax), (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
            }
        }
    }
    return;
}
