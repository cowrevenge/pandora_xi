/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102755e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMem_HexDump_102755e0.h"
#include "sq_debug_printf_102858b0.h"

void SqMem_HexDump(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[232];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 192;
uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_edi));
    if ((int32_t)arg2 <= 0)
    {
        ebx = in_ebx;
    }
    else
    {
        xi_st32(pnx_sp0 + (-140), (uint32_t)(in_ebx));
        edx = in_edx;
        esi = 0u;
L_102755fd: ;
        xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(arg1 + esi));
        *out_ebx = arg1;
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
        xi_st32(pnx_sp0 + (-164), xi_ld32(pnx_sp0 + (-140)));
        t1 = pnx_gcall(0x102756c0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1 + esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), 1u);
        t2 = in_ecx;
        xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0x10361dc0u));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
        xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-152)));
        sq_debug_printf(0x10361dc0u, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t3 = machine_edx;
        if ((int32_t)(esi + 0x10u) < (int32_t)arg2)
        {
            edx = t3;
            esi = esi + 0x10u;
            goto L_102755fd;
        }
        ebx = xi_ld32(pnx_sp0 + (-140));
    }
    *out_ebx = ebx;
    return;
}
