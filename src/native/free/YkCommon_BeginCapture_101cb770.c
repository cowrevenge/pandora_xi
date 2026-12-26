/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_BeginCapture_101cb770.h"
#include "ErrorReport_Begin_10017c60.h"

uint32_t YkCommon_BeginCapture(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x101cb78cu: eax = (*out_eax); goto E_101cb78c;
    default: break;
    }
E_101cb770:
    *out_eax = (uint32_t)(int16_t)arg3;
    t1 = (ErrorReport_Begin(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456c0cu))), arg1, (uint32_t)(int16_t)arg2, (uint32_t)(int16_t)arg3, in_edi, in_esi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    eax = t1;
E_101cb78c:
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
