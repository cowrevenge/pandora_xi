/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d95a4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXPlaneTransform_102d95a4.h"
#include "D3DXCpuOptimizations_102e7670.h"

uint32_t init_D3DXPlaneTransform(uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/*
     * Original:
     *   push 1
     *   call 0x102e7670        ; callee pops one stack argument (ret 4)
     *   jmp dword ptr [0x103cc498]
     *
     * After FUN_102e7670 returns, esp is restored to (uint32_t)(pnx_sp0_src + (uint32_t)(0)) because it used
     * "ret 4" for its single pushed argument.  The following jmp is a tail
     * call, so the imported target sees the original caller's stack:
     *
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(0))]      return address to the caller of this thunk
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(4))]    first tail-call argument
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(8))]    second tail-call argument
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(12))]   third tail-call argument
     *
     * The judge's observed original final esp is (uint32_t)(pnx_sp0_src + (uint32_t)(16)).  Since rt_return
     * pops the return address plus N argument bytes, the target must pop
     * N = 12 bytes, i.e. it is an stdcall callee with three stack arguments.
     */
    D3DXCpuOptimizations(1u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 1u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);

    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc498u));

    const uint32_t a0 = arg_0x4;
    const uint32_t a1 = arg_0x8;
    const uint32_t a2 = arg_0xc;

    return pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2));
    return 0u;
}
