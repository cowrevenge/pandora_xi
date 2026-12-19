/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10216500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_ResetLoadMes_10216500.h"
#include "FFWCaClrQueryZone_10107b40.h"
#include "FFWCaSetQueryStatus_10107e70.h"
#include "KaHelpMes_ClearHelpMes_wrapper_102169c0.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "YkWndSearchList_InitInfo_1020a600.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"

void game_do_ResetLoadMes(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    case 0x10216509u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; goto E_10216509;
    case 0x10216513u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10216513;
    case 0x1021651du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_1021651d;
    case 0x10216522u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_10216522;
    default: break;
    }
E_10216500:
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
E_10216509:
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t1 = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 8u), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_10216513:
    if ((XI_GLOBAL(uint32_t, 0x10664530u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
E_1021651d:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t3 = (KaHelpMes_ClearHelpMes_wrapper(XI_CAST(unsigned char *, ecx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
E_10216522:
    *out_edx = edx;
    t5 = (XI_GLOBAL(uint32_t, 0x10664494u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (YkWndSearchList_InitInfo(XI_CAST(unsigned char *, t5), 0u, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    t8 = (XI_GLOBAL(uint32_t, 0x10664494u)) + 0x5cu;
    *out_eax = (XI_GLOBAL(uint32_t, 0x10664494u));
    *out_ecx = t6;
    *out_edx = t7;
    t9 = (XI_GLOBAL(uint32_t, 0x10664494u));
    t10 = (FFWCaClrQueryZone(XI_CAST(uint32_t *, t8), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_edx = t12;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t13 = (FFWCaSetQueryStatus(XI_CAST(uint32_t *, t8), 1u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    (YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664494u))), 1u, t8, 1u, 0u, 0u, 0u, in_df, t13, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_esi = in_esi;
    return;
}
