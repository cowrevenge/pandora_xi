/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d8ec7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXQuaternionInverse_102d8ec7.h"
#include "D3DXCpuOptimizations_102e7670.h"

void init_D3DXQuaternionInverse(uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* 102d8ec9: call 0x102e7670; callee is stdcall ret 4 */
    D3DXCpuOptimizations(1u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 1u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);

    /*
     * 102d8ece: jmp dword ptr [0x103cc4c0]
     *
     * This is a tail call.  After the preceding stdcall cleanup, esp has
     * returned to (uint32_t)(pnx_sp0_src + (uint32_t)(0)), so the target sees [(uint32_t)(pnx_sp0_src + (uint32_t)(0))] as its address and
     * its stack arguments at [(uint32_t)(pnx_sp0_src + (uint32_t)(4))] and [(uint32_t)(pnx_sp0_src + (uint32_t)(8))].  The observed final esp
     * is (uint32_t)(pnx_sp0_src + (uint32_t)(12)), so the target pops two argument words: ret 8.
     */
    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc4c0u)); return;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg_0x4), (uint32_t)(uintptr_t)(arg_0x8));
}
