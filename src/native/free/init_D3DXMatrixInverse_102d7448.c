/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d7448.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXMatrixInverse_102d7448.h"
#include "D3DXCpuOptimizations_102e7670.h"

void init_D3DXMatrixInverse(uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
D3DXCpuOptimizations(1u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 1u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);

    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc458u));

    /*
     * The original ends with a tail jmp to an import slot.  The observed
     * caller-visible stack pointer is (uint32_t)(pnx_sp0_src + (uint32_t)(16)), i.e. the tail callee's
     * ret popped 12 argument bytes in addition to its address.
     *
     * Call the target as a stdcall function with the three stack words that
     * are already present for the tail callee.
     */
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg_0x4), (uint32_t)(uintptr_t)(arg_0x8), (uint32_t)(uintptr_t)(arg_0xc)); return;
}
