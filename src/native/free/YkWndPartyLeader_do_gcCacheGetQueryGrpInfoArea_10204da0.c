/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader_do_gcCacheGetQueryGrpInfoArea_10204da0.h"
#include "FFWCaInitQueryGroupInfo_10103f60.h"
#include "FFWCaSetPartyID_10107640.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "gcCacheGetQueryGrpInfoArea_100e1af0.h"

void YkWndPartyLeader_do_gcCacheGetQueryGrpInfoArea(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    case 0x10204daau: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10204daa;
    case 0x10204db5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10204db5;
    case 0x10204dfcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10204dfc;
    default: break;
    }
E_10204da0:
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664494u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664494u));
E_10204daa:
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
E_10204db5:
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            (FFWCaInitQueryGroupInfo(XI_CAST(uint32_t *, esi)), 0u);
            t4 = in_ecx;
            t5 = machine_edx;
            *out_eax = arg2;
            *out_edx = t5;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
            t6 = (FFWCaSetPartyID(XI_CAST(uint32_t *, esi), arg2), 0u);
            t7 = machine_edx;
            *out_edx = t7;
            t8 = (XI_GLOBAL(uint32_t, 0x106643b4u));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
            t9 = (YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, t8), 3u, esi, 0u, 0u, 0u, 0u, in_df, t6, in_ebp, in_ebx, t8, in_edi, machine_edx, esi, t6, machine_edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t10 = in_ecx;
            t11 = machine_edx;
            *out_edx = t11;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
            t12 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xdu, 0x95u);
            t13 = machine_edx;
            *out_edx = t13;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
            t14 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t12, 2u, eax, edx, esi, edx, &pnx_callee_edx), 0u);
            t15 = machine_edx;
            eax = t14;
            edx = t15;
        }
    }
E_10204dfc:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
