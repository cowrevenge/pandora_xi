/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d646b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXVec2Transform_102d646b.h"
#include "D3DXCpuOptimizations_102e7670.h"

uint32_t init_D3DXVec2Transform(uint32_t eax, uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
(void)(uint32_t)(pnx_sp0_src + (uint32_t)(0));

    /*
       102d646b: push 1
       102d646d: call 0x102e7670

       FUN_102e7670 is stdcall and ends in ret 4, so it pops its own one
       stack argument.  The original returns to esp == (uint32_t)(pnx_sp0_src + (uint32_t)(0)) after this call.
    */
    *out_eax = D3DXCpuOptimizations(1u, 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x8u), 1u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);

    /*
       102d6472: jmp dword ptr [0x103cc410]

       This is a tail jump.  The imported target sees the original caller's
       stack: [esp] is the return address to our caller, and the following
       words are the target's stack arguments.

       The judge's observed final esp is (uint32_t)(pnx_sp0_src + (uint32_t)(16)).  Since rt_return pops the
       return address plus the target's own argument cleanup, the target is
       stdcall with 12 bytes of stack arguments (3 words).
    */
    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc410u));

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg_0x4), (uint32_t)(uintptr_t)(arg_0x8), (uint32_t)(uintptr_t)(arg_0xc));

    /* eax and edx are both observable.  The tail target leaves them; copy edx
       back into the guest context and return eax. */
    *out_edx = (*out_edx);
    return (*out_eax);
    return 0u;
}
