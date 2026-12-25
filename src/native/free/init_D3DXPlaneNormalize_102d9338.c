/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d9338.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXPlaneNormalize_102d9338.h"
#include "D3DXCpuOptimizations_102e7670.h"

void init_D3DXPlaneNormalize(uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* 102d9338: push 1
       102d933a: call 0x102e7670
       The callee is stdcall and ends in ret 4. */
    D3DXCpuOptimizations(1u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 1u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);

    /* 102d933f: jmp dword ptr [0x103cc464]
       Tail call through an import slot.  The imported function is stdcall
       and pops 8 bytes, so rt_return below must use 8.  Read the two
       stack arguments that the original tail jump would have left in place. */
    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc464u));
    const uint32_t a0 = arg_0x4;
    const uint32_t a1 = arg_0x8;

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1));
}
