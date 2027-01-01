/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007ca40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_mutelist_1007ca40.h"
#include "FFWCaClrQueryZone_10107b40.h"
#include "FFWCaSetQueryStatus_10107e70.h"
#include "YkWndSearchList_InitInfo_1020a600.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"

void cmd_mutelist(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10664494u));
    YkWndSearchList_InitInfo(XI_CAST(unsigned char *, t1), 0u, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
    t4 = (XI_GLOBAL(uint32_t, 0x10664494u)) + 0x5cu;
    *out_eax = (XI_GLOBAL(uint32_t, 0x10664494u));
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = (XI_GLOBAL(uint32_t, 0x10664494u));
    { pnx_callee_eax = (*out_eax); t6 = (FFWCaClrQueryZone(XI_CAST(uint32_t *, t4), &pnx_callee_eax), pnx_callee_eax); }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    esi = t4;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t9 = (FFWCaSetQueryStatus(XI_CAST(uint32_t *, esi), 0x20000000u, &pnx_callee_eax), pnx_callee_eax); }
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664494u))), 0u, 0u, 0u, 1u, esi, 1u, 0u, eax, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t11 = (*out_edx);
    edx = t11;
    reg_esi = in_esi;
    *out_edx = edx;
    { *out_eax = param_3; return; }
}
