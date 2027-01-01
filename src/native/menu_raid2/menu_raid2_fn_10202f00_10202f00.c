/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10202f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_raid2_fn_10202f00_10202f00.h"
#include "CTkInputCtrl_fn_10157780_10157780.h"
#include "CTkInputCtrl_fn_10157860_10157860.h"
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "FsTextInput_fn_10202d10_10202d10.h"

void menu_raid2_fn_10202f00(uint32_t pnx_entry, struct menu_raid2 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10202f1cu: eax = (*out_eax); self = XI_CAST(struct menu_raid2 *, (*out_ecx)); in_edx = (*out_edx); goto E_10202f1c;
    case 0x10202f25u: eax = (*out_eax); self = XI_CAST(struct menu_raid2 *, (*out_ecx)); in_edx = (*out_edx); goto E_10202f25;
    case 0x10202f39u: eax = (*out_eax); self = XI_CAST(struct menu_raid2 *, (*out_ecx)); in_edx = (*out_edx); goto E_10202f39;
    case 0x10202f42u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_10202f42;
    case 0x10202f57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10202f57;
    case 0x10202f70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10202f70;
    case 0x10202f85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10202f85;
    case 0x10202f8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10202f8e;
    case 0x10202f97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10202f97;
    case 0x10202fadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10202fad;
    default: break;
    }

    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x106643e8u)) == 0u) goto L_10202f39;
    E_10202f1c: ;
    if ((XI_GLOBAL(uint32_t, 0x106643fcu)) == 0u) goto L_10202f39;
    E_10202f25: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    pnx_gcall_at((pnx_sp0_src - 0x8u), (XI_GLOBAL(uint32_t, 0x106643e4u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u);
    return;
L_10202f39: ;
    E_10202f39: ;
    if ((XI_GLOBAL(uint32_t, 0x106643e4u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x106643e4u));
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x106643e4u));
    E_10202f42: ;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        *out_edx = in_edx;
        pnx_gcall_at((pnx_sp0_src - 0x8u), eax, 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        if ((XI_GLOBAL(uint32_t, 0x106643ecu)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x106643ecu));
            ecx = t1;
            edx = t2;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x106643ecu));
    E_10202f57: ;
            xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
            t3 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
            *out_eax = eax;
            t4 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t3, 1u, t3, out_edx);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            if ((XI_GLOBAL(uint8_t, 0x106643f0u)) == 0u)
            {
                eax = (t4 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106643f0u));
                ecx = t5;
                edx = t6;
    E_10202f85: ;
                if ((XI_GLOBAL(uint8_t, 0x106643f1u)) == 0u)
                {
                    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106643f1u));
                }
                else
                {
                    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106643f1u));
    E_10202f8e: ;
                    if ((XI_GLOBAL(uint8_t, 0x106643f2u)) == 0u)
                    {
                        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106643f2u));
                    }
                    else
                    {
    E_10202f97: ;
                        xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
                        t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106643ecu)) + 8u));
                        xi_st32(pnx_sp0 + (-16), (uint32_t)(t12));
                        *out_edx = (XI_GLOBAL(uint32_t, 0x106643ecu));
                        t13 = (XI_GLOBAL(uint32_t, 0x106643ecu));
                        t14 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t12, 1u, t12, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
                        t15 = (*out_ecx);
                        t16 = (*out_edx);
                        eax = t14;
                        ecx = t15;
                        edx = t16;
                    }
                }
            }
            else
            {
                edx = t6;
    E_10202f70: ;
                t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106643ecu)) + 8u));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t7));
                *out_edx = edx;
                t8 = (XI_GLOBAL(uint32_t, 0x106643ecu));
                t9 = CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_CAST(struct CTkMenuMng *, 0x10621838u), t8, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), t7, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                t10 = (*out_ecx);
                t11 = (*out_edx);
                eax = t9;
                ecx = t10;
                edx = t11;
            }
        }
    }
    E_10202fad: ;
    *out_eax = eax;
    *out_edx = edx;
    t17 = FsTextInput_fn_10202d10((*out_eax), (pnx_sp0_src - 0xcu), out_ecx, out_edx);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    *out_edx = t18;
    t19 = CTkInputCtrl_fn_10157780(XI_CAST(struct CTkInputCtrl *, (XI_GLOBAL(uint32_t, 0x1057876cu))), 0u, 0u);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    { pnx_callee_eax = (*out_eax); (CTkInputCtrl_fn_10157860(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1057876cu))), 0u, 0u, &pnx_callee_eax, out_edx), pnx_callee_eax); }
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu)) + 0x58u), (uint8_t)(0u));
    return;
}
