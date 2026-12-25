/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d93ef.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXPlaneIntersectLine_102d93ef.h"
#include "D3DXCpuOptimizations_102e7670.h"

uint32_t init_D3DXPlaneIntersectLine(unsigned char *self, uint32_t eax, uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_eax)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
(void)self;

    /* 102d93ef: push 1
       102d93f1: call 0x102e7670
       The callee ends in ret 4, so it is stdcall with one stack argument. */
    *out_eax = D3DXCpuOptimizations(1u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 1u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);

    /* 102d93f6: jmp dword ptr [0x103cc468]
       Tail call through an import slot.  The target is a stdcall Windows API
       that pops 16 bytes, i.e. it receives four stack arguments.  Those
       arguments are already on the guest stack for this function's caller,
       so pass them through unchanged. */
    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc468u));

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg_0x4), (uint32_t)(uintptr_t)(arg_0x8), (uint32_t)(uintptr_t)(arg_0xc), (uint32_t)(uintptr_t)(arg_0x10));

    /* eax and edx are observable after the tail call. */
    return (*out_eax);
    return 0u;
}
