/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d6a57.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXVec4Normalize_102d6a57.h"
#include "D3DXCpuOptimizations_102e7670.h"

uint32_t init_D3DXVec4Normalize(uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/*
       102d6a57: push 1
       102d6a59: call 0x102e7670

       The callee is stdcall and ends in ret 4, so it pops its one argument
       word.  This leaves esp equal to (uint32_t)(pnx_sp0_src + (uint32_t)(0)) again before the tail jump.
    */
    *out_eax = D3DXCpuOptimizations(1u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 1u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);

    /*
       102d6a5e: jmp dword ptr [0x103cc430]

       Tail-call through the import slot.  The original leaves esp such that
       the target's ret pops 12 bytes total: 4 for the return address and 8
       for the target's argument words.  Therefore pass the two stack words
       that are present at [esp+4] and [esp+8] as its stdcall arguments.
    */
    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc430u));

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg_0x4), (uint32_t)(uintptr_t)(arg_0x8));

    return (*out_eax);
    return 0u;
}
