/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007c570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_SEARCH_common_1007c570.h"
#include "YkWndSearchList_InitInfo_1020a600.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "YkWndSearchList_fn_100e3200_100e3200.h"
#include "YkWndSearchMenuMain_OnActive_1020c1c0.h"
#include "YkWndSearchMenuZone_OnKey_step_OpenSearch_shared_step_100f9900.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "search_send_request_common_100e31c0.h"

uint32_t cmdf_COM_SEARCH_common(uint32_t pnx_entry, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_30;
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
    uint32_t t3;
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
    case 0x1007c58cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); goto E_1007c58c;
    case 0x1007c599u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); goto E_1007c599;
    case 0x1007c5a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); goto E_1007c5a6;
    case 0x1007c5b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); goto E_1007c5b1;
    case 0x1007c5efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1007c5ef;
    case 0x1007c5f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1007c5f9;
    case 0x1007c610u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1007c610;
    case 0x1007c61au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1007c61a;
    case 0x1007c631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1007c631;
    case 0x1007c63bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1007c63b;
    case 0x1007c6adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1007c6ad;
    case 0x1007c6b4u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); goto E_1007c6b4;
    default: break;
    }
E_1007c570:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
    t1 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    XI_GLOBAL(uint32_t, 0x106644d8u) = (uint32_t)(0u);
;
    if (t1 == 0u) goto L_1007c6b4;
    ecx = t1;
E_1007c58c:
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u) goto L_1007c6b4;
    eax = (XI_GLOBAL(uint32_t, 0x10664494u));
E_1007c599:
    if (arg3 != 0x3au)
    {
        edx = in_edx;
        esi = in_esi;
        edi = in_edi;
        loc_30 = in_ebx;
    }
    else
    {
E_1007c5a6:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            esi = in_esi;
            edi = in_edi;
            loc_30 = in_ebx;
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
E_1007c5b1:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            *out_eax = 0u;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-56)));
            t2 = YkWndSearchMenuZone_OnKey_step_OpenSearch_shared_step(ecx);
            t3 = (*out_ecx);
            t4 = (*out_edx);
            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint8_t)t2));
            *out_eax = (uint8_t)t2;
            *out_edx = t4;
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-60)));
            t5 = (YkWndSearchList_fn_100e3200((uint8_t)t2, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t6 = (*out_edx);
            xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
            *out_edx = t6;
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-64)));
            t7 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), 0u, 0u, 1u, eax, (uint32_t *)(uintptr_t)(out_edx));
            t8 = (*out_edx);
            if ((uint8_t)t7 == 0u)
            {
                eax = t7;
                edx = t8;
                edi = t5;
            }
            else
            {
                edi = t5;
E_1007c5ef:
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-44), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
                eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
                edx = arg3;
            }
E_1007c5f9:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-56)));
            t9 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), 0u, 0u, 2u, eax, (uint32_t *)(uintptr_t)(out_edx));
            t10 = (*out_edx);
            if ((uint8_t)t9 == 0u)
            {
                eax = t9;
                edx = t10;
            }
            else
            {
E_1007c610:
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-40), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
                eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
                edx = arg3;
            }
E_1007c61a:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(3u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
            t11 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), 0u, 0u, 3u, eax, (uint32_t *)(uintptr_t)(out_edx));
            t12 = (*out_edx);
            if ((uint8_t)t11 == 0u)
            {
                eax = t11;
                edx = t12;
            }
            else
            {
E_1007c631:
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
                eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
                edx = arg3;
            }
E_1007c63b:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
            (YkWndSearchList_InitInfo(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664494u))), 0u, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            t13 = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44)) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t13));
            *out_esi = (XI_GLOBAL(uint32_t, 0x10664494u)) + 0x5cu;
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
            *out_ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            t14 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            t15 = (XI_GLOBAL(uint32_t, 0x10664494u));
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-64)));
            t16 = YkWndSearchMenuMain_OnActive(XI_CAST(unsigned char *, t13), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), 0x10u, esi, t13, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t17 = (*out_ecx);
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t16));
            t18 = (t17 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t18));
            t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e4u))) + (4));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t19));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t15 + 0x5cu));
            *out_eax = t19;
            *out_edx = (XI_GLOBAL(uint32_t, 0x103551e4u));
            t20 = (XI_GLOBAL(uint32_t, 0x103551e4u));
            xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-56)));
            t21 = (search_send_request_common(t15 + 0x5cu, t19, t18, t16, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44)), xi_ld32(pnx_sp0 + (-60)), esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t22 = (*out_edx);
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t15 + 0x5cu));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(1u));
            *out_edx = t22;
            (YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664494u))), 1u, t15 + 0x5cu, 1u, 0u, 0u, 0u, in_df, t21, in_ebp, in_ebx, edi, (*out_edx), esi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t23 = (*out_edx);
            edx = t23;
            esi = xi_ld32(pnx_sp0 + (-52));
            edi = xi_ld32(pnx_sp0 + (-56));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
        }
    }
E_1007c6ad:
    *out_ebx = loc_30;
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = edx;
    return arg3;
L_1007c6b4: ;
E_1007c6b4:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return arg3;
    return eax;
}
