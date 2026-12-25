/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10186d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_wraps_InitArea_10186d30.h"
#include "XiZone_FindSubArea_wrapper_10186cb0.h"
#include "YmMldRes_InitArea_10186c60.h"

void XiZone_wraps_InitArea(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) == 0u)
    {
        eax = in_eax;
    }
    else
    {
        *out_eax = arg1;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (YmMldRes_InitArea(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, arg2, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t2 = (*out_edx);
        t3 = (XiZone_FindSubArea_wrapper(arg2, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t3;
    }
    return;
}
