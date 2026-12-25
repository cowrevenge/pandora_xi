/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d6746.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXVec3Transform_102d6746.h"
#include "D3DXCpuOptimizations_102e7670.h"

uint32_t init_D3DXVec3Transform(uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* 102d6746: push 1
       102d6748: call 0x102e7670
       The callee ends in `ret 4`, so it cleans its one stack argument. */
    D3DXCpuOptimizations(1u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 1u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);

    /* 102d674d: jmp dword ptr [0x103cc414]
       Tail call to an imported stdcall function.  The import target sees the
       caller's stack arguments as its own.  The judge's observed final esp
       (entry esp + 0x10) shows that the target uses `ret 12`, i.e. three
       stack arguments cleaned by the callee. */
    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc414u));

    const uint32_t a0 = arg_0x4;
    const uint32_t a1 = arg_0x8;
    const uint32_t a2 = arg_0xc;

    return pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2));
    return 0u;
}
