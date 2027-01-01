/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101411a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_pmode_OnDrawCalc_step_HaveTarget_101411a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInputCtrl_HaveTarget_10158470.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "TargetMenu_Is1FFDifferentFromActer_10133a40.h"

void menu_mp_pmode_OnDrawCalc_step_HaveTarget(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101411aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_101411ae;
    case 0x101411b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_101411b9;
    case 0x101411cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_101411cb;
    case 0x101411d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_101411d0;
    case 0x101411e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101411e3;
    case 0x101411f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101411f2;
    case 0x10141201u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10141201;
    case 0x1014120fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1014120f;
    case 0x10141228u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10141228;
    case 0x10141246u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_10141246;
    default: break;
    }

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) != 0u)
    {
    E_101411ae: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) >= 0)
        {
    E_101411b9: ;
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, 0x103701c4u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) * 4u)) >= 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, 0x103701c4u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) * 4u));
                ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
    E_101411cb: ;
                if ((int32_t)eax <= 7)
                {
    E_101411d0: ;
                    if (xi_ld16(XI_PTR(unsigned char *, 0x103701e8u + eax * 0xcu)) != 0x1du)
                    {
                        edx = eax * 3u;
                        esi = xi_ld16(XI_PTR(unsigned char *, 0x103701e8u + eax * 0xcu));
                    }
                    else
                    {
                        edx = eax * 3u;
                        esi = xi_ld16(XI_PTR(unsigned char *, 0x103701e8u + eax * 0xcu));
    E_101411e3: ;
                        t1 = (XI_GLOBAL(uint32_t, 0x1057876cu));
                        { pnx_callee_eax = eax; *out_ecx = t1; *out_edx = edx; t2 = (CTkInputCtrl_HaveTarget(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                        t3 = (*out_ecx);
                        t4 = (*out_edx);
                        if ((uint8_t)t2 == 0u)
                        {
                            eax = t2;
                            ecx = t3;
                            edx = t4;
                        }
                        else
                        {
                            eax = t2;
                            edx = t4;
    E_101411f2: ;
                            *out_eax = eax;
                            *out_edx = edx;
                            t5 = (XI_GLOBAL(uint32_t, 0x1057876cu));
                            { pnx_callee_eax = (*out_eax); t6 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, t5), &pnx_callee_eax), pnx_callee_eax); }
                            t7 = (*out_ecx);
                            t8 = (*out_edx);
                            if (t6 == 0u)
                            {
                                eax = t6;
                                ecx = t7;
                                edx = t8;
                            }
                            else
                            {
                                eax = t6;
                                edx = t8;
    E_10141201: ;
                                if ((xi_ld32(XI_PTR(unsigned char *, eax + 0x13cu)) & 0x40u) != 0x40u)
                                {
                                    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x13cu)) & 0x40u;
                                }
                                else
                                {
                                    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x13cu)) & 0x40u;
    E_1014120f: ;
                                    *out_eax = eax;
                                    *out_edx = edx;
                                    t9 = TargetMenu_Is1FFDifferentFromActer(XI_CAST(unsigned char *, ecx), eax);
                                    t10 = (*out_ecx);
                                    t11 = (*out_edx);
                                    t12 = (-((uint8_t)t9 != 0u) & 0xfffffcf7u) + 0x327u;
                                    eax = t12;
                                    ecx = t10;
                                    edx = t11;
                                    esi = t12;
                                }
                            }
                        }
                    }
    E_10141228: ;
                    *out_eax = eax;
                    *out_edx = edx;
                    t13 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_edx), (pnx_sp0_src - 0x18u), 0xeu, esi, &pnx_callee_eax, out_ecx, out_edx);
                    t14 = (*out_edx);
                    { *out_ecx = (XI_GLOBAL(uint32_t, 0x105781f8u)); CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0x14u), t13, 0u, out_ecx, out_edx); }
                    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint8_t)(0u));
                }
            }
        }
    }
    E_10141246: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
