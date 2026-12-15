/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndParty_Search_10204c60.h"
#include "FFWCaSetQueryStatus_10107e70.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndSearchList_InitInfo_1020a600.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"

void YkWndParty_Search(uint32_t pnx_entry, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    case 0x10204c6au: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_esi = machine_esi; goto E_10204c6a;
    case 0x10204c73u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_esi = machine_esi; goto E_10204c73;
    case 0x10204c7cu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_esi = machine_esi; goto E_10204c7c;
    case 0x10204ccbu: eax = in_eax; ecx = in_ecx; in_esi = machine_esi; goto E_10204ccb;
    default: break;
    }
E_10204c60:
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664494u));
E_10204c6a:
        if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_10204c73:
            if ((XI_GLOBAL(uint32_t, 0x10485824u)) & 1u)
            {
E_10204c7c:
                *out_edx = in_edx;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
                (YkWndSearchList_InitInfo(XI_CAST(unsigned char *, ecx), 1u, ecx, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
                t1 = in_ecx;
                t2 = machine_edx;
                t3 = (XI_GLOBAL(uint32_t, 0x10664494u)) + 0x5cu;
                *out_eax = (XI_GLOBAL(uint32_t, 0x10664494u));
                *out_edx = t2;
                t4 = (XI_GLOBAL(uint32_t, 0x10664494u));
                t5 = (FFWCaSetQueryStatus(XI_CAST(uint32_t *, t3), 0x8020u, &pnx_callee_eax), 0u);
                t6 = machine_edx;
                *out_edx = t6;
                t7 = (XI_GLOBAL(uint32_t, 0x10664494u));
                t8 = (YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, t7), 1u, t3, 1u, 0u, 0u, 0u, in_df, t5, in_ebp, in_ebx, t7, in_edi, machine_edx, in_esi, t5, machine_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
                t9 = in_ecx;
                t10 = machine_edx;
                *out_edx = t10;
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                t11 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xdu, 0x13u);
                t12 = machine_edx;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
                (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t11, 2u, eax, 0u, 0u, 0u, &pnx_callee_edx), 0u);
            }
        }
    }
E_10204ccb:
    *out_esi = in_esi;
    return;
}
