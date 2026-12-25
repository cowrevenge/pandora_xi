/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a3da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_102a3da0_102a3da0.h"
#include "fn_103156f3_103156f3.h"

uint32_t fn_102a3da0(uint32_t param1, uint32_t param2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t ecx;
    uint32_t edx;

    ecx = xi_ld32(XI_PTR(unsigned char *, param1) + (28));
    edx = xi_ld32(XI_PTR(unsigned char *, param1) + (32));

    *out_eax = param1;
    *out_ecx = ecx;
    *out_edx = edx;

    *out_eax = (fn_103156f3(0u, XI_CAST(unsigned char *, (*out_ecx)), edx, ecx, 4u, param2, in_edi, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), edx, ecx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);

    return (*out_eax);
    return 0u;
}
