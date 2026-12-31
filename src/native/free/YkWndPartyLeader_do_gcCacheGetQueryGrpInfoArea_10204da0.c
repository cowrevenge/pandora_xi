/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader_do_gcCacheGetQueryGrpInfoArea_10204da0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "FFWCaInitQueryGroupInfo_10103f60.h"
#include "FFWCaSetPartyID_10107640.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "gcCacheGetQueryGrpInfoArea_100e1af0.h"

uint32_t YkWndPartyLeader_do_gcCacheGetQueryGrpInfoArea(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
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
    case 0x10204daau: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10204daa;
    case 0x10204db5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10204db5;
    case 0x10204dfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10204dfc;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t1 = (gcCacheGetQueryGrpInfoArea((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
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
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            (FFWCaInitQueryGroupInfo(XI_CAST(uint32_t *, esi)), 0u);
            t4 = (*out_ecx);
            t5 = (*out_edx);
            *out_eax = arg2;
            *out_edx = t5;
            pnx_esp = pnx_sp0_src - 0x8u;
            t6 = (FFWCaSetPartyID(XI_CAST(uint32_t *, esi), arg2), 0u);
            t7 = (*out_edx);
            *out_edx = t7;
            t8 = (XI_GLOBAL(uint32_t, 0x106643b4u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            t9 = YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, t8), 0u, 0u, 0u, 3u, esi, 0u, in_df, t6, in_ebp, in_ebx, in_edi, (*out_edx), esi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            *out_edx = t11;
            pnx_esp = pnx_sp0_src - 0x8u;
            t12 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x95u, 0u, pnx_esp, 0xdu, 0x95u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t13 = (*out_edx);
            *out_edx = t13;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            t14 = TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t12, 2u, eax, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
            t15 = (*out_edx);
            eax = t14;
            edx = t15;
        }
    }
E_10204dfc:
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
