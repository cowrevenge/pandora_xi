/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndParty_InfoCallBack_10204cd0.h"
#include "FFWCaInitQueryGroupInfo_10103f60.h"
#include "FFWCaSetAllianceID_10107650.h"
#include "FFWCaSetPartyID_10107640.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "gcCacheGetQueryGrpInfoArea_100e1af0.h"

void YkWndParty_InfoCallBack(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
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
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10204cdau: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10204cda;
    case 0x10204ce5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10204ce5;
    case 0x10204cf6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10204cf6;
    case 0x10204d03u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10204d03;
    case 0x10204d0eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10204d0e;
    case 0x10204d41u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10204d41;
    default: break;
    }
E_10204cd0:
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664494u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664494u));
E_10204cda:
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = (gcCacheGetQueryGrpInfoArea(ecx, edx), 0u);
        t2 = in_ecx;
        t3 = machine_edx;
        if (t1 == 0u)
        {
            eax = t1;
            edx = t3;
        }
        else
        {
            eax = t1;
            ecx = t2;
            edx = t3;
            esi = t1;
E_10204ce5:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t4 = (FFWCaInitQueryGroupInfo(XI_CAST(uint32_t *, esi)), 0u);
            t5 = in_ecx;
            t6 = machine_edx;
            if ((uint8_t)arg1 != 5u)
            {
                eax = (t4 & 0xffffff00u) | (uint8_t)arg1;
                edx = t6;
E_10204d03:
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                t9 = (FFWCaSetPartyID(XI_CAST(uint32_t *, esi), arg2), 0u);
                t10 = machine_edx;
                eax = t9;
                edx = t10;
            }
            else
            {
                ecx = t5;
                edx = t6;
E_10204cf6:
                *out_eax = arg2;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                t7 = (FFWCaSetAllianceID(XI_CAST(uint32_t *, esi), arg2), 0u);
                t8 = machine_edx;
                eax = t7;
                edx = t8;
            }
E_10204d0e:
            *out_edx = edx;
            t11 = (XI_GLOBAL(uint32_t, 0x10664494u));
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t12 = (YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, t11), 3u, esi, 0u, 0u, 0u, 0u, in_df, eax, in_ebp, in_ebx, t11, in_edi, machine_edx, esi, eax, machine_edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t13 = in_ecx;
            t14 = machine_edx;
            *out_edx = t14;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
            t15 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xdu, 0x13u);
            t16 = machine_edx;
            *out_edx = t16;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
            t17 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t15, 2u, eax, edx, esi, edx, &pnx_callee_edx), 0u);
            t18 = machine_edx;
            eax = t17;
            edx = t18;
        }
    }
E_10204d41:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
