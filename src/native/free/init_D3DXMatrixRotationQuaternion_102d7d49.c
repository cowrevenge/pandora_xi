/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d7d49.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXMatrixRotationQuaternion_102d7d49.h"
#include "D3DXCpuOptimizations_102e7670.h"

void init_D3DXMatrixRotationQuaternion(uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
(void)(uint32_t)(pnx_sp0_src + (uint32_t)(0));

    /* 102d7d49: push 1
       102d7d4b: call 0x102e7670
       The callee is stdcall and ends in ret 4. */
    D3DXCpuOptimizations(1u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 1u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);

    /* 102d7d50: jmp dword ptr [0x103cc4a8]
       Tail jump: execute the indirect target with the current guest stack/registers.
       The target is reached through an import slot, so read the pointer first. */
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103cc4a8u))), 0x10u, 0u, 0u, 0u, 0u);
}
