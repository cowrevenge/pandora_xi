/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e8320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_OnDrawCalc_101e8320.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndConquestData_Open_101e8500.h"
#include "YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_101e6e50.h"
#include "YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a_101e6eb0.h"
#include "YkWndConquestMain_YkWndConquestMain_clear_row_highlights_101e6f70.h"
#include "YkWndConquestMain_menu_conquer_101e9110.h"
#include "YkWndImage_GetCurItem_101efb20.h"

void YkWndConquestMain_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[224];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 184;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_8c;
    uint32_t loc_94;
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
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101e8344u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-140)); in_esi = xi_ld32(pnx_sp0 + (-136)); in_ebx = xi_ld32(pnx_sp0 + (-132)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); *out_edi = xi_ld32(pnx_sp0 + (-140)); *out_esi = xi_ld32(pnx_sp0 + (-136)); goto E_101e8344;
    case 0x101e8368u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_101e8368;
    case 0x101e837au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_94 = xi_ld32(pnx_sp0 + (-148)); goto E_101e837a;
    case 0x101e838eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-140)); in_esi = xi_ld32(pnx_sp0 + (-136)); in_ebx = xi_ld32(pnx_sp0 + (-132)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); *out_edi = xi_ld32(pnx_sp0 + (-140)); *out_esi = xi_ld32(pnx_sp0 + (-136)); goto E_101e838e;
    case 0x101e839cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-140)); in_esi = xi_ld32(pnx_sp0 + (-136)); in_ebx = xi_ld32(pnx_sp0 + (-132)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); *out_edi = xi_ld32(pnx_sp0 + (-140)); *out_esi = xi_ld32(pnx_sp0 + (-136)); goto E_101e839c;
    case 0x101e83abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-140)); in_esi = xi_ld32(pnx_sp0 + (-136)); in_ebx = xi_ld32(pnx_sp0 + (-132)); *out_ebx = xi_ld32(pnx_sp0 + (-132)); *out_edi = xi_ld32(pnx_sp0 + (-140)); *out_esi = xi_ld32(pnx_sp0 + (-136)); goto E_101e83ab;
    case 0x101e83c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e83c9;
    case 0x101e83d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e83d7;
    case 0x101e83e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e83e2;
    case 0x101e83e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e83e7;
    case 0x101e8416u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e8416;
    case 0x101e841bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e841b;
    case 0x101e844bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e844b;
    case 0x101e8452u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e8452;
    case 0x101e8461u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e8461;
    case 0x101e8466u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e8466;
    case 0x101e8475u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e8475;
    case 0x101e847au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e847a;
    case 0x101e8489u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101e8489;
    case 0x101e848bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_94 = xi_ld32(pnx_sp0 + (-148)); goto E_101e848b;
    case 0x101e84a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101e84a5;
    case 0x101e84b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101e84b0;
    case 0x101e84bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101e84bb;
    case 0x101e84bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101e84bf;
    case 0x101e84ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101e84cc;
    case 0x101e84d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101e84d1;
    case 0x101e84d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101e84d5;
    case 0x101e84e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_101e84e8;
    default: break;
    }
E_101e8320:
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-156), xi_ld32(pnx_sp0 + (-140)));
    t1 = YkWndConquestData_Open(0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)(YkWndImage_GetCurItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        edx = t4;
        ebx = t1;
        edi = t3;
        goto L_101e838e;
    }
    eax = t3;
    edx = t4;
    ebx = t1;
    edi = t3;
E_101e8344:
    xi_st32(self + (364), (uint32_t)(0xffffffffu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
    t5 = (uint32_t)(uintptr_t)((YkWndConquestMain_YkWndConquestMain_clear_row_highlights((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x10381f34u));
    *out_edx = t6;
    t7 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381f34u, edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    if (ebx == 0u)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        eax = t7;
        edx = t8;
E_101e8368:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x10381f20u));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
        t9 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10381f20u, 1u, edi, ebx, 0x10621838u, edi, edx, in_esi, in_zf, ebx, edi, in_esi, 0x10381f20u, 1u, edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
E_101e837a:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
    t11 = (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
    loc_84 = xi_ld32(pnx_sp0 + (-132));
    loc_88 = xi_ld32(pnx_sp0 + (-136));
    loc_8c = xi_ld32(pnx_sp0 + (-140));
L_101e84d1: ;
E_101e84d1:
    if (ebx != 0u)
    {
E_101e84d5:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0x10381e94u));
        *out_ebx = ebx;
        xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
        CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10381e94u, 1u, 0u, ebx, 0x10621838u, edi, edx, in_esi, in_zf, ebx, edi, in_esi, 0x10381e94u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_8c = xi_ld32(pnx_sp0 + (-140));
    }
L_101e84e8: ;
E_101e84e8:
    *out_ebx = loc_84;
    *out_esi = loc_88;
    *out_edi = loc_8c;
    return;
L_101e838e: ;
E_101e838e:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (28))) + (2)) != 0xffffu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
        loc_84 = in_ebx;
        loc_88 = in_esi;
        loc_8c = in_edi;
        goto L_101e84d1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
E_101e839c:
    if (xi_ld32(self + (364)) == (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0)))
    {
        loc_84 = in_ebx;
        loc_88 = in_esi;
        loc_8c = in_edi;
    }
    else
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0));
E_101e83ab:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(eax));
        xi_st32(self + (364), (uint32_t)(eax));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
        (YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step_a((struct YkWndConquestMain *)(uintptr_t)(uintptr_t)(self), eax), 0u);
        t13 = (*out_edx);
        if (xi_ld32(self + (364)) != xi_ld32(self + (368)))
        {
            ecx = xi_ld32(self + (368));
            edx = t13;
        }
        else
        {
            eax = xi_ld32(self + (364));
            edx = t13;
E_101e83c9:
            t14 = xi_ld32(self + (372));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t14));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
            (YkWndConquestMain_YkWndConquestMain_OnDrawCalc_shared_step((uint32_t)(uintptr_t)(self), t14), 0u);
            t15 = (*out_ecx);
            t16 = (*out_edx);
            ecx = t15;
            edx = t16;
        }
E_101e83d7:
        if ((int32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi) + (2)) - 4u) < 0)
        {
            eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi) + (2)) - 4u;
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (2));
            goto L_101e8416;
        }
        eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi) + (2)) - 4u;
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (2));
E_101e83e2:
        if ((int32_t)eax >= 3) goto L_101e8416;
E_101e83e7:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x13u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
        t17 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0x13u, (uint32_t)(uintptr_t)(eax));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t17));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0xau));
        *out_ecx = t18;
        xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-144)));
        t20 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xau, 8u);
        t21 = (*out_ecx);
        xi_st32(pnx_sp0 + (-148), (uint32_t)(t20));
        xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        *out_ebx = ebx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
        xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-132)));
        pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-128))), (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-144))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-136))));
        t22 = (*out_edx);
        xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
        edx = t22;
        loc_94 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
L_101e848b: ;
E_101e848b:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-140)));
        t35 = (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
        t36 = (*out_edx);
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0x10381f20u));
        *out_edx = t36;
        (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10381f20u, edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t37 = (*out_edx);
        edx = t37;
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_8c = xi_ld32(pnx_sp0 + (-140));
    }
E_101e84a5:
    if (xi_ld32(self + (364)) == 0xffffffffu)
    {
        eax = xi_ld32(self + (364));
        goto L_101e84d1;
    }
    eax = xi_ld32(self + (364));
E_101e84b0:
    if ((int32_t)eax <= (int16_t)xi_ld16(self + (356))) goto L_101e84d1;
E_101e84bb:
    if (ebx == 0u) goto L_101e84e8;
E_101e84bf:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663650u))) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663650u))) + (8));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663650u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10663650u));
E_101e84cc:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-104)));
        t38 = (YkWndConquestMain_menu_conquer(XI_CAST(unsigned char *, ecx), loc_8c, XI_CAST(double *, loc_88), XI_CAST(unsigned *, loc_84), 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t39 = (*out_edx);
        eax = t38;
        edx = t39;
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_8c = xi_ld32(pnx_sp0 + (-140));
    }
    goto L_101e84d1;
L_101e8416: ;
E_101e8416:
    if ((uint8_t)ecx != 2u)
    {
E_101e844b:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
        if ((uint8_t)ecx != 7u)
        {
E_101e8461:
            if ((uint8_t)ecx != 3u)
            {
E_101e8475:
                if ((uint8_t)ecx != 9u)
                {
E_101e8489:
                    xi_st32(pnx_sp0 + (-148), (uint32_t)(0u));
                    loc_94 = 0u;
                }
                else
                {
E_101e847a:
                    xi_st32(pnx_sp0 + (-148), (uint32_t)(4u));
                    xi_st32(pnx_sp0 + (-152), (uint32_t)(9u));
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-144)));
                    t33 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 4u);
                    t34 = (*out_edx);
                    xi_st32(pnx_sp0 + (-148), (uint32_t)(t33));
                    eax = t33;
                    edx = t34;
                    loc_94 = t33;
                }
            }
            else
            {
E_101e8466:
                xi_st32(pnx_sp0 + (-148), (uint32_t)(2u));
                xi_st32(pnx_sp0 + (-152), (uint32_t)(9u));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
                t31 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 2u);
                t32 = (*out_edx);
                xi_st32(pnx_sp0 + (-148), (uint32_t)(t31));
                eax = t31;
                edx = t32;
                loc_94 = t31;
            }
        }
        else
        {
E_101e8452:
            xi_st32(pnx_sp0 + (-148), (uint32_t)(3u));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(9u));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
            t29 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 3u);
            t30 = (*out_edx);
            xi_st32(pnx_sp0 + (-148), (uint32_t)(t29));
            eax = t29;
            edx = t30;
            loc_94 = t29;
        }
    }
    else
    {
E_101e841b:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x13u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-140)));
        t23 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0x13u, 3u);
        t24 = (*out_ecx);
        t25 = (*out_edx);
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t23));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0xau));
        *out_edx = t25;
        xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-144)));
        t26 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xau, 8u);
        t27 = (*out_edx);
        xi_st32(pnx_sp0 + (-148), (uint32_t)(t26));
        xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        *out_ebx = ebx;
        xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-132)));
        t28 = pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)(uintptr_t)(t26), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-144))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-136))));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        eax = t28;
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
        loc_94 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    }
    goto L_101e848b;
}
