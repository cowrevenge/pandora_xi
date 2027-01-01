/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022cb90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSel_LBoxOnDrawCalc_1022cb90.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMouse_IsLockedByMenu_101262e0.h"
#include "KaComDataBuf_Exec_1021eb10.h"
#include "KaMenuMagicSel_wraps_GetEntryPtr_1022bf80.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"
#include "menu_miss00_fn_1022c730_1022c730.h"

uint32_t KaMenuMagicSel_LBoxOnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_20;
    uint32_t loc_8;
    uint32_t loc_c;
    int64_t q5;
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
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1022cba2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1022cba2;
    case 0x1022cbafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1022cbaf;
    case 0x1022cbbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022cbbb;
    case 0x1022cbefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022cbef;
    case 0x1022cbf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022cbf7;
    case 0x1022cbfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022cbfe;
    case 0x1022cc01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022cc01;
    case 0x1022cc04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022cc04;
    case 0x1022cc08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1022cc08;
    case 0x1022cc0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022cc0f;
    case 0x1022cc1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022cc1e;
    case 0x1022cc27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022cc27;
    case 0x1022cc2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022cc2d;
    case 0x1022cc33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022cc33;
    case 0x1022cc3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022cc3a;
    case 0x1022cc48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022cc48;
    case 0x1022cc52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022cc52;
    case 0x1022cc57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022cc57;
    case 0x1022cc62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022cc62;
    case 0x1022cc66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022cc66;
    case 0x1022cc77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1022cc77;
    case 0x1022cc85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1022cc85;
    case 0x1022cc98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022cc98;
    case 0x1022cc9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022cc9c;
    case 0x1022cca6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1022cca6;
    case 0x1022ccb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1022ccb7;
    case 0x1022ccbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1022ccbc;
    case 0x1022ccc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1022ccc1;
    case 0x1022ccc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1022ccc6;
    case 0x1022cccbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1022cccb;
    case 0x1022ccd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1022ccd2;
    case 0x1022ccf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022ccf0;
    case 0x1022cd04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022cd04;
    case 0x1022cd27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1022cd27;
    default: break;
    }

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); KaComDataBuf_Exec(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a80u))), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t1 = (*out_edx);
    edx = t1;
    E_1022cba2: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        edi = in_edi;
        loc_10 = in_ebx;
        loc_14 = in_esi;
    }
    else
    {
    E_1022cbaf: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
        t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
        *out_eax = t2;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t3 = (menu_miss00_fn_1022c730(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), t2, &pnx_callee_eax), pnx_callee_eax); }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    E_1022cbbb: ;
        q5 = (int64_t)cow_muls(0x88888889u, (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x106671e0u + eax * 2u)) + 0x3bu);
        t6 = (uint32_t)((int32_t)(cow_qhi(q5) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x106671e0u + eax * 2u)) + 0x3bu) >> 5u);
        t7 = t6 + (t6 >> 0x1fu);
        t8 = (XI_GLOBAL(uint32_t, 0x10578474u));
        xi_st32(XI_PTR(unsigned char *, t8 + 0x24u), (uint32_t)(t7));
        if ((uint8_t)arg1 != 1u)
        {
            edx = t7;
        }
        else
        {
            ecx = t6 >> 0x1fu;
            edx = t7;
            edi = eax;
    E_1022cbef: ;
            t9 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbcu));
            if ((uint8_t)t9 == 0u)
            {
    E_1022cbf7: ;
                if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
    E_1022cc2d: ;
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
                    { xi_st32(pnx_sp0 + (-28), (uint32_t)(edi)); pnx_callee_eax = eax; *out_ecx = ecx; *out_edx = edx; t13 = (XiAtelMess_fn_1022bda0((pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                    t14 = (*out_edx);
                    eax = t13;
                    edx = t14;
    E_1022cc33: ;
                    *out_eax = eax;
                    *out_edx = edx;
                    { pnx_callee_eax = (*out_eax); t15 = (KaMenuMagicSel_wraps_GetEntryPtr(eax, xi_ld32(pnx_sp0 + (-28)), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                    t16 = (*out_edx);
                    eax = t15;
                    edx = t16;
    E_1022cc3a: ;
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
                    *out_edx = edx;
                    { *out_ecx = (XI_GLOBAL(uint32_t, 0x105781f8u)); CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0x24u), eax, 2u, out_ecx, out_edx); }
                    t17 = (*out_edx);
                    edx = t17;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
    E_1022cbfe: ;
                    if (eax == 1u)
                    {
                        eax = eax - 1u;
                        goto L_1022cc27;
                    }
                    eax = eax - 1u;
    E_1022cc01: ;
                    if (eax != 1u) goto L_1022cc48;
                    eax = eax - 1u;
    E_1022cc04: ;
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(9u));
                    loc_20 = 9u;
L_1022cc08: ;
    E_1022cc08: ;
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xeu));
                    *out_eax = eax;
                    *out_edx = edx;
                    t10 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), loc_20, (*out_edx), (pnx_sp0_src - 0x28u), 0xeu, loc_20, &pnx_callee_eax, out_ecx, out_edx);
                    t11 = (*out_edx);
                    eax = t10;
                    edx = t11;
    E_1022cc0f: ;
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
                    *out_edx = edx;
                    { *out_ecx = (XI_GLOBAL(uint32_t, 0x105781f8u)); CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0x24u), eax, xi_ld32(pnx_sp0 + (-28)), out_ecx, out_edx); }
                    t12 = (*out_edx);
                    edx = t12;
    E_1022cc1e: ;
                    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbcu), (uint8_t)(1u));
                }
            }
L_1022cc48: ;
    E_1022cc48: ;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
    E_1022cc52: ;
                t18 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                if (t18 != 0u)
                {
    E_1022cc57: ;
                    *out_edx = edx;
                    { pnx_callee_eax = eax; t19 = (CTkMouse_IsLockedByMenu((XI_GLOBAL(uint32_t, 0x104e1d4cu)), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_edx), pnx_callee_eax); }
                    t20 = (*out_edx);
                    eax = t19;
                    edx = t20;
    E_1022cc62: ;
                    if ((uint8_t)eax != 0u)
                    {
    E_1022cc66: ;
                        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                        if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
                        {
                            loc_c = 0u;
                            loc_8 = 0u;
                        }
                        else
                        {
                            eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
    E_1022cc77: ;
                            t21 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
                            xi_st32(pnx_sp0 + (-12), (uint32_t)(t21));
                            t22 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                            xi_st32(pnx_sp0 + (-8), (uint32_t)(t22));
                            edx = t22;
                            loc_c = t21;
                            loc_8 = t22;
                        }
    E_1022cc85: ;
                        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
                        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
                        *out_edx = edx;
                        t23 = CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) + 8u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)));
                        t24 = (*out_edx);
                        eax = t23;
                        edx = t24;
    E_1022cc98: ;
                        if ((uint8_t)eax != 0u)
                        {
    E_1022cc9c: ;
                            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-32), (uint32_t)(8u));
                            *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                            t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
                            pnx_gcall_at((pnx_sp0_src - 0x18u), xi_ld32(XI_PTR(unsigned char *, t25 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 2u, 8u, 0u);
                            t26 = (*out_edx);
                            edx = t26;
                        }
                    }
                }
            }
        }
    E_1022cca6: ;
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u)) >= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
            edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u));
            edi = xi_ld32(pnx_sp0 + (-24));
            goto L_1022ccc1;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u));
        edi = xi_ld32(pnx_sp0 + (-24));
    E_1022ccb7: ;
        if (eax == 2u)
        {
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            goto L_1022cd27;
        }
    E_1022ccbc: ;
        if (eax == 3u)
        {
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            goto L_1022cd27;
        }
L_1022ccc1: ;
    E_1022ccc1: ;
        if ((int32_t)eax < 2)
        {
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
        else
        {
    E_1022ccc6: ;
            if ((int32_t)eax > 3)
            {
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
            else
            {
    E_1022cccb: ;
                if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
                {
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                }
                else
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_1022ccd2: ;
                    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
                    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
                    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
                    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
                    t27 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
                    eax = t27;
    E_1022ccf0: ;
                    if ((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-12)) == 0xc6u)
                    {
                        edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-12));
                        loc_10 = xi_ld32(pnx_sp0 + (-16));
                        loc_14 = xi_ld32(pnx_sp0 + (-20));
                    }
                    else
                    {
    E_1022cd04: ;
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
                        t28 = xi_ld32(pnx_sp0 + (-6)) - xi_ld32(pnx_sp0 + (-10));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(t28));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(0xc6u));
                        t29 = xi_ld32(pnx_sp0 + (-10));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(t29));
                        t30 = xi_ld32(pnx_sp0 + (-12));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(t30));
                        *out_eax = t29;
                        *out_edx = t30;
                        { xi_st32(pnx_sp0 + (-32), (uint32_t)(1u)); pnx_callee_eax = (*out_eax); t31 = CTkMenuCtrlData_ResizeWindow(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), t28, 1u, 0u, t30, t29, 0xc6u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                        t32 = (*out_edx);
                        eax = t31;
                        edx = t32;
                        loc_10 = xi_ld32(pnx_sp0 + (-16));
                        loc_14 = xi_ld32(pnx_sp0 + (-20));
                    }
                }
            }
        }
    }
L_1022cd27: ;
    E_1022cd27: ;
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
L_1022cc27: ;
    E_1022cc27: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(8u));
    loc_20 = 8u;
    goto L_1022cc08;
    return 0u;
}
