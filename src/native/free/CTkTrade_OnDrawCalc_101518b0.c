/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101518b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_OnDrawCalc_101518b0.h"
#include "CTkTrade_CheckTargetDist_10152490.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuCtrlData_SetCursolShape_1011aaf0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "CTkTrade_RequestExitTradeMode_10151d90.h"
#include "CTkTrade_TradeCancel_10151340.h"
#include "get_font_by_index_101c8c30.h"

uint32_t CTkTrade_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_1c;
    uint32_t loc_c;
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
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101518bdu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101518bd;
    case 0x101518c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101518c8;
    case 0x101518cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101518cf;
    case 0x101518d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101518d8;
    case 0x101518dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_101518df;
    case 0x101518e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101518e6;
    case 0x101518eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101518ee;
    case 0x101518fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_101518fb;
    case 0x10151905u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_10151905;
    case 0x10151909u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_10151909;
    case 0x1015190bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_1015190b;
    case 0x10151910u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10151910;
    case 0x1015191cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1015191c;
    case 0x10151923u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10151923;
    case 0x10151930u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10151930;
    case 0x10151939u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10151939;
    case 0x10151946u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10151946;
    case 0x1015194cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1015194c;
    case 0x10151955u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10151955;
    case 0x1015195eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1015195e;
    case 0x10151965u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10151965;
    case 0x1015197bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1015197b;
    case 0x10151984u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10151984;
    case 0x10151999u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10151999;
    case 0x101519a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101519a2;
    case 0x101519a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101519a9;
    case 0x101519bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101519ba;
    case 0x101519bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101519bc;
    case 0x101519cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101519cb;
    case 0x101519d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101519d7;
    case 0x101519e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101519e2;
    case 0x101519e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101519e6;
    case 0x101519ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101519ff;
    case 0x10151a0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10151a0d;
    case 0x10151a20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10151a20;
    case 0x10151a24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10151a24;
    case 0x10151a2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10151a2f;
    case 0x10151a3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10151a3a;
    case 0x10151a3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10151a3f;
    case 0x10151a46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10151a46;
    default: break;
    }

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u)) == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        loc_c = in_esi;
        goto L_101518e6;
    }
    E_101518bd: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x6cu));
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x6cu;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = CTkTrade_CheckTargetDist(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self) + 0x6cu, 0u, in_df, reg_ebp, (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_edi), (pnx_sp0_src - 0x18u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    E_101518c8: ;
    if ((uint8_t)eax != 0u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_101518e6;
    }
    E_101518cf: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(0u)); t4 = CTkTrade_TradeCancel(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (pnx_sp0_src - 0x14u), &pnx_callee_eax); }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    E_101518d8: ;
    *out_eax = eax;
    *out_edx = edx;
    t6 = CTkTrade_RequestExitTradeMode((*out_edx), (pnx_sp0_src - 0x10u), out_edx);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    E_101518df: ;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_101518e6: ;
    E_101518e6: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        loc_10 = in_edi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_101518ee: ;
        if (xi_ld16(XI_PTR(unsigned char *, eax + 0x4cu)) == xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbcu)))
        {
            loc_10 = in_edi;
        }
        else
        {
            edi = (in_edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 0x4cu));
    E_101518fb: ;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
            if ((uint16_t)edi != 0xbu)
            {
    E_10151909: ;
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0xbu));
                loc_1c = 0xbu;
            }
            else
            {
    E_10151905: ;
                xi_st32(pnx_sp0 + (-28), (uint32_t)(7u));
                loc_1c = 7u;
            }
    E_1015190b: ;
            *out_eax = eax;
            *out_edx = edx;
            t8 = (get_font_by_index(loc_1c, &pnx_callee_eax), pnx_callee_eax);
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
    E_10151910: ;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
            *out_eax = eax;
            t10 = CTkMenuCtrlData_SetCursolShape(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), eax, xi_ld32(pnx_sp0 + (-24)), xi_ld32(pnx_sp0 + (-20)), (*out_eax), edx, (*out_esi), (pnx_sp0_src - 0x20u), out_ecx, out_edx, &pnx_callee_esi);
            t11 = (*out_edx);
            eax = t10;
            edx = t11;
    E_1015191c: ;
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbcu), (uint16_t)((uint16_t)edi));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
    }
    E_10151923: ;
    if ((uint8_t)arg_0x4 == 0u)
    {
        edi = loc_10;
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg_0x4;
        edi = loc_10;
    E_10151930: ;
        t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
        if (t12 != 4u)
        {
    E_1015195e: ;
            t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            xi_st8(XI_PTR(unsigned char *, t14 + 0x61u), (uint8_t)(1u));
            edx = t14;
        }
        else
        {
    E_10151939: ;
            if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu)) != 9u)
            {
                eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
                ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_10151946: ;
                if ((uint16_t)eax != 0xau)
                {
    E_1015194c: ;
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(9u));
                    CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ecx), 0u, 0u, in_df, eax, reg_ebp, reg_ebx, (*out_edi), edx, (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), 9u, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                    t13 = (*out_edx);
                    edx = t13;
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                }
            }
    E_10151955: ;
            xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x61u), (uint8_t)(0u));
        }
    E_10151965: ;
        t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        t16 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
        t17 = xi_ld8(XI_PTR(unsigned char *, 0x10371d60u + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu))));
        arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)((uint8_t)t17) << 0);
        if ((uint8_t)t17 == 0xffu)
        {
            eax = t15;
            goto L_101519bc;
        }
        ecx = ((uint32_t)(int16_t)t16 & 0xffffff00u) | t17;
    E_1015197b: ;
        if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            goto L_101519bc;
        }
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    E_10151984: ;
        if ((uint8_t)ecx == 0u)
        {
            eax = eax + (uint8_t)arg_0x4 * 8u + 0x194c0u;
            edx = (uint8_t)arg_0x4;
            goto L_101519bc;
        }
        eax = eax + (uint8_t)arg_0x4 * 8u + 0x194c0u;
        edx = (uint8_t)arg_0x4;
    E_10151999: ;
        if (xi_ld16(XI_PTR(unsigned char *, eax + 4u)) == 0u) goto L_101519bc;
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + 4u));
    E_101519a2: ;
        if (xi_ld8(XI_PTR(unsigned char *, eax + 6u)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 6u));
            goto L_101519bc;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + 6u));
    E_101519a9: ;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(ecx));
        *out_edi = edi;
        *out_edx = edx;
        CTkItemInfo_CTkItemInfo_open_or_reset(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), 0u, ecx, eax, 0u, eax, (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax);
        t18 = (*out_edx);
        edx = t18;
    E_101519ba: ;
L_101519cb: ;
    E_101519cb: ;
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781e8u)) + 8u)) == 0u)
        {
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781e8u));
    E_101519d7: ;
            *out_edx = edx;
            { pnx_callee_eax = eax; t20 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
            t21 = (*out_edx);
            eax = t20;
            edx = t21;
    E_101519e2: ;
            if ((uint8_t)eax == 0u)
            {
                loc_c = xi_ld32(pnx_sp0 + (-12));
            }
            else
            {
    E_101519e6: ;
                xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
                if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) != 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    E_101519ff: ;
                    t22 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(t22));
                    t23 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                    xi_st32(pnx_sp0 + (-4), (uint32_t)(t23));
                    edx = t23;
                }
    E_10151a0d: ;
                xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
                *out_edx = edx;
                t24 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x105781e8u)) + 8u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
                t25 = (*out_edx);
                eax = t24;
                edx = t25;
    E_10151a20: ;
                if ((uint8_t)eax == 0u)
                {
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                }
                else
                {
    E_10151a24: ;
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(8u));
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                    pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t26 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 8u, 0u);
                    t27 = (*out_edx);
                    edx = t27;
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                }
            }
        }
    }
    E_10151a2f: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) == 6u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
        goto L_10151a3f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
    E_10151a3a: ;
    if (eax != 5u) goto L_10151a46;
L_10151a3f: ;
    E_10151a3f: ;
    *out_eax = eax;
    *out_edx = edx;
    t28 = CTkTrade_RequestExitTradeMode((*out_edx), (pnx_sp0_src - 0x10u), out_edx);
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_10151a46: ;
    E_10151a46: ;
    *out_esi = loc_c;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
L_101519bc: ;
    E_101519bc: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), 0u, 0u, eax, edx, (pnx_sp0_src - 0x18u), out_ecx, out_edx);
    t19 = (*out_edx);
    edx = t19;
    goto L_101519cb;
    return 0u;
}
