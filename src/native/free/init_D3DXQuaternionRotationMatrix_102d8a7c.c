/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d8a7c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXQuaternionRotationMatrix_102d8a7c.h"
#include "D3DXCpuOptimizations_102e7670.h"

uint32_t init_D3DXQuaternionRotationMatrix(uint32_t eax, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* 102d8a7c: push 1
       102d8a7e: call 0x102e7670
       The callee is stdcall and ends with ret 4, so it pops its one argument word. */
    *out_eax = D3DXCpuOptimizations(1u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 1u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);

    /* 102d8a83: jmp dword ptr [0x103cc470]
       This is a tail call to an imported function reached through its import slot.
       Use rt_call_indirect so the target sees the current guest stack/registers and
       its own return convention governs the final return. */
    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc470u));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 0u);

    /* eax and edx are compared; preserve exactly what the tail callee left there. */
    return (*out_eax);
    return 0u;
}
