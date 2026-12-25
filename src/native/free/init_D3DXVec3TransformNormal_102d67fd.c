/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d67fd.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXVec3TransformNormal_102d67fd.h"
#include "D3DXCpuOptimizations_102e7670.h"

uint32_t init_D3DXVec3TransformNormal(uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
D3DXCpuOptimizations(1u, 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x8u), 1u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);

    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc428u));

    /*
     * The tail jump happens with the caller's original stack visible.
     * The target pops 12 bytes (three stack words), which is what produces
     * the observed original esp = esp0 + 16:
     *   - the earlier FUN_102e7670 cleanup leaves esp = esp0
     *   - the tail-called target pops 12 bytes
     *   - rt_return then advances esp by the same 12 bytes for the caller
     */
    const uint32_t a0 = arg_0x4;
    const uint32_t a1 = arg_0x8;
    const uint32_t a2 = arg_0xc;

    const uint32_t result = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2));
    *out_edx = (*out_edx);

    return result;
    return 0u;
}
