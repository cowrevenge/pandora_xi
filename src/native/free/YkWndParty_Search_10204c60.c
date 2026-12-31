/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndParty_Search_10204c60.h"
#include "StringPageDestroyAll_10152f20.h"
#include "FFWCaSetQueryStatus_10107e70.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndSearchList_InitInfo_1020a600.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"

void YkWndParty_Search(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    case 0x10204c6au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; goto E_10204c6a;
    case 0x10204c73u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; goto E_10204c73;
    case 0x10204c7cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; goto E_10204c7c;
    case 0x10204ccbu: eax = (*out_eax); ecx = (*out_ecx); in_esi = machine_esi; goto E_10204ccb;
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
            if ((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u)
            {
E_10204c7c:
                *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
                YkWndSearchList_InitInfo(XI_CAST(unsigned char *, ecx), 1u, in_edi, (*out_edx), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
                t1 = (*out_ecx);
                t2 = (*out_edx);
                t3 = (XI_GLOBAL(uint32_t, 0x10664494u)) + 0x5cu;
                *out_eax = (XI_GLOBAL(uint32_t, 0x10664494u));
                *out_edx = t2;
                t4 = (XI_GLOBAL(uint32_t, 0x10664494u));
                t5 = (FFWCaSetQueryStatus(XI_CAST(uint32_t *, t3), 0x8020u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t6 = (*out_edx);
                *out_edx = t6;
                t7 = (XI_GLOBAL(uint32_t, 0x10664494u));
                t8 = YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, t7), 0u, 0u, 0u, 1u, t3, 1u, in_df, t5, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t9 = (*out_ecx);
                t10 = (*out_edx);
                *out_edx = t10;
                pnx_esp = pnx_sp0_src - 0x8u;
                t11 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x13u, 0u, pnx_esp, 0xdu, 0x13u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t12 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
                TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t11, 2u, eax, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
            }
        }
    }
E_10204ccb:
    *out_esi = in_esi;
    return;
}
