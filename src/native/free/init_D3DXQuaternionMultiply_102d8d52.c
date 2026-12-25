/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d8d52.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXQuaternionMultiply_102d8d52.h"
#include "D3DXCpuOptimizations_102e7670.h"

void init_D3DXQuaternionMultiply(uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
D3DXCpuOptimizations(1u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 1u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);

    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc45cu));

    /*
     * At the original:
     *   jmp dword ptr [0x103cc45c]
     * the stack is back to (uint32_t)(pnx_sp0_src + (uint32_t)(0)), with the caller's address at [(uint32_t)(pnx_sp0_src + (uint32_t)(0))]
     * and the tail target's arguments above it.  The observed original esp
     * is (uint32_t)(pnx_sp0_src + (uint32_t)(16)), so the tail target pops 12 argument bytes and returns.
     */
    const uint32_t a0 = arg_0x4; return;
    const uint32_t a1 = arg_0x8;
    const uint32_t a2 = arg_0xc;

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2));
}
