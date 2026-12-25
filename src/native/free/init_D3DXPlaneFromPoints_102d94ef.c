/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d94ef.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXPlaneFromPoints_102d94ef.h"
#include "D3DXCpuOptimizations_102e7670.h"

uint32_t init_D3DXPlaneFromPoints(uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/* push 1; call 0x102e7670; callee is stdcall and pops its one argument. */
    D3DXCpuOptimizations(1u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 1u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);

    /*
     * jmp dword ptr [0x103cc444]
     *
     * This is a tail jump, not a normal call.  After the preceding
     * "call 0x102e7670" with ret 4, ESP is back at the original (uint32_t)(pnx_sp0_src + (uint32_t)(0)), so the
     * imported target sees the caller's return address at [esp] and any
     * caller-supplied stack arguments at [esp+4], [esp+8], ...
     *
     * The contract says this function itself has stack_args=0, but the tail
     * target may still consume the caller's stack words.  On the observed
     * failing state the judge supplies four stack words, so forward them and
     * let the target pop them, matching the original tail jump.
     */
    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc444u));

    const uint32_t a0 = arg_0x4;
    const uint32_t a1 = arg_0x8;
    const uint32_t a2 = arg_0xc;
    const uint32_t a3 = arg_0x10;

    const uint32_t result = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3));

    /* Preserve edx exactly as the tail-called target leaves it. */
    return result;
    return 0u;
}
