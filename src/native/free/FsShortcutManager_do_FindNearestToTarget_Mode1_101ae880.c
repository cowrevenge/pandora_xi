/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ae880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutManager_do_FindNearestToTarget_Mode1_101ae880.h"
#include "CTkInputCtrl_SetTarget_P10CTkXiActorc_10157b40.h"
#include "CXiActor_FindNearestToTarget_Mode1_10083ee0.h"

uint32_t FsShortcutManager_do_FindNearestToTarget_Mode1(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_edx = in_edx;
    t1 = (CXiActor_FindNearestToTarget_Mode1(0xffu, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    CTkInputCtrl_SetTarget_P10CTkXiActorc(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))), t1, 0u, 0u, 0u, 0u, t2, 0u, (pnx_esp - 0x10u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    *out_edx = t3;
    return 1u;
    return 0u;
}
