/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ef6f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginFFXIoutProcStart_100ef6f0.h"
#include "NetCellFont_AcquireIfFree_100f1280.h"
#include "NetCellFont_InitEntry_100f1340.h"
#include "PolSysComAllRepeat_100f10f0.h"

uint32_t gcLoginFFXIoutProcStart(uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_edx = in_edx;
    t1 = PolSysComAllRepeat(0u, XI_CAST(unsigned char *, (*out_ecx)), in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t2;
    }
    else
    {
        edx = t2;
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t3));
        *out_ecx = t3;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t4 = (NetCellFont_AcquireIfFree(3u, 0x100f1870u, 0x100f1900u, in_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_edx = t6;
        pnx_esp = pnx_sp0_src - 0xcu;
        (NetCellFont_InitEntry(t4, 0xffffffffu, 0u, 0u, &pnx_callee_eax), pnx_callee_eax);
        t7 = (*out_edx);
        edx = t7;
    }
    *out_edx = edx;
    return 0u;
    return 0u;
}
