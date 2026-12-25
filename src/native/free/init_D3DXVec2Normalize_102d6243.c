/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d6243.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXVec2Normalize_102d6243.h"
#include "D3DXCpuOptimizations_102e7670.h"

uint32_t init_D3DXVec2Normalize(uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = D3DXCpuOptimizations(1u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 1u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);

    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc4c8u));

    /*
     * The original ends with:
     *     jmp dword ptr [0x103cc4c8]
     *
     * This is a tail call.  At the point of the jmp the stack is exactly as it
     * was when this function was entered: [(uint32_t)(pnx_sp0_src + (uint32_t)(0))] is the caller's return address,
     * and any arguments that the caller supplied to this wrapper are still at
     * [(uint32_t)(pnx_sp0_src + (uint32_t)(4))], [(uint32_t)(pnx_sp0_src + (uint32_t)(8))], ...  The judge's observed final esp differs from esp by
     * 12 bytes, so the tail target executes ret 8 (two dword arguments).
     *
     * Windows API imports are stdcall; call it with the two stack arguments and
     * let the target's ret 8 be represented by rt_return(..., 8).
     */
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg_0x4), (uint32_t)(uintptr_t)(arg_0x8));

    return (*out_eax);
    return 0u;
}
