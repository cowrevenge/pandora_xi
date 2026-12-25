/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021fce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ActerBuff_DrawNearby_1021fce0.h"
#include "ActerBuff_CollectNearby_1021f140.h"
#include "MenuPanels_DrawNameRows_1021fbd0.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void ActerBuff_DrawNearby(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        ebx = in_ebx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (246608)) != 0x47u)
        {
            ebx = in_ebx;
        }
        else
        {
            if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
            {
                ebx = in_ebx;
            }
            else
            {
                ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
                if ((XI_GLOBAL(uint32_t, 0x10663accu)) == 0u)
                {
                    ebx = in_ebx;
                }
                else
                {
                    eax = (XI_GLOBAL(uint32_t, 0x10663accu));
                    *out_eax = eax;
                    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x38u);
                    t1 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, ecx), edx, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t2 = (*out_edx);
                    if ((uint8_t)t1 == 0u)
                    {
                        ebx = in_ebx;
                    }
                    else
                    {
                        eax = t1;
                        edx = t2;
                        *out_eax = eax;
                        *out_edx = edx;
                        t3 = (XI_GLOBAL(uint32_t, 0x10663accu));
                        pnx_esp = pnx_sp0_src - 0x18u;
                        t4 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, t3), edx, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                        t5 = (*out_ecx);
                        t6 = (*out_edx);
                        if ((uint8_t)t4 == 0u)
                        {
                            ebx = in_ebx;
                        }
                        else
                        {
                            eax = t4;
                            ecx = t5;
                            edx = t6;
                            *out_ecx = ecx;
                            *out_edx = edx;
                            pnx_esp = pnx_sp0_src - 0x18u;
                            t7 = menu_fulllog_fn_101cc4f0();
                            t8 = (*out_ecx);
                            t9 = (*out_edx);
                            if (t7 == 0u)
                            {
                                ebx = in_ebx;
                            }
                            else
                            {
                                eax = t7;
                                ecx = t8;
                                edx = t9;
                                if (xi_ld8(XI_PTR(unsigned char *, eax) + (512)) == 0u)
                                {
                                    ebx = in_ebx;
                                }
                                else
                                {
                                    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (512));
                                    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
                                    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
                                    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
                                    t10 = xi_ld8(XI_PTR(unsigned char *, eax) + (513));
                                    xi_st8(pnx_sp0 + (-16), (uint8_t)(t10 == 1u));
                                    xi_st8(pnx_sp0 + (-20), (uint8_t)(0xa6u));
                                    xi_st8(pnx_sp0 + (-19), (uint8_t)(0u));
                                    xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
                                    *out_ebx = (in_ebx & 0xffffff00u) | t10 == 1u;
                                    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
                                    pnx_esp = pnx_sp0_src - 0x18u;
                                    t11 = ActerBuff_CollectNearby((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 1u, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
                                    if (t11 != 0u)
                                    {
                                        eax = t11;
                                        ebx = (in_ebx & 0xffffff00u) | t10 == 1u;
                                    }
                                    else
                                    {
                                        eax = t11;
                                        ebx = (in_ebx & 0xffffff00u) | t10 == 1u;
                                        xi_st16(self + (7), (uint16_t)(0u));
                                        xi_st8(self + (9), (uint8_t)(0u));
                                    }
                                    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 7u));
                                    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)((XI_GLOBAL(uint32_t, 0x104e1be0u))));
                                    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
                                    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
                                    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
                                    t12 = ((XI_GLOBAL(uint32_t, 0x104e1be0u)) & 0xffffff00u) | (uint8_t)ebx == 0u;
                                    xi_st32(pnx_sp0 + (-52), (uint32_t)(t12));
                                    pnx_esp = pnx_sp0_src - 0x1cu;
    t13 = (uint32_t)(uintptr_t)((MenuPanels_DrawNameRows(t12, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), eax, (XI_GLOBAL(uint32_t, 0x104e1be0u)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 7u), 0u, ebx, 0u, in_esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
                                    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                                    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
                                    xi_st8(pnx_sp0 + (-20), (uint8_t)(0xa7u));
                                    xi_st8(pnx_sp0 + (-19), (uint8_t)(0u));
                                    xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
                                    *out_ebx = ebx;
                                    t14 = ActerBuff_CollectNearby((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
                                    if (t14 != 0u)
                                    {
                                        eax = t14;
                                        ebx = xi_ld32(pnx_sp0 + (-28));
                                    }
                                    else
                                    {
                                        eax = t14;
                                        ebx = xi_ld32(pnx_sp0 + (-28));
                                        xi_st16(self + (10), (uint16_t)(0u));
                                        xi_st8(self + (12), (uint8_t)(0u));
                                    }
                                    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xau));
                                    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-32), (uint32_t)((XI_GLOBAL(uint32_t, 0x104e1be4u))));
                                    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
                                    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
                                    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
                                    t15 = xi_ld32(pnx_sp0 + (-16));
                                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t15));
                                    pnx_esp = pnx_sp0_src - 0x1cu;
                                    (MenuPanels_DrawNameRows(t15, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), eax, (XI_GLOBAL(uint32_t, 0x104e1be4u)), (uint32_t)(uintptr_t)(self + 0xau), 0u, ebx, 0u, in_esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *out_ebx = ebx;
    return;
}
