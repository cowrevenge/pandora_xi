/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d715f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXMatrixTranspose_102d715f.h"
#include "D3DXCpuOptimizations_102e7670.h"

void init_D3DXMatrixTranspose(uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/*
     * Original stack behaviour:
     *
     *   push 1
     *   call 0x102e7670        ; callee ends in ret 4, so the argument and return; address are both removed by the callee
     *   jmp  [0x103cc4a4]      ; tail call; the target's own ret returns to our caller
     *
     * After the stdcall call/cleanup, esp is back at the entry esp ((uint32_t)(pnx_sp0_src + (uint32_t)(0))).  The
     * imported tail target is entered with that stack.  The observed original
     * final esp is (uint32_t)(pnx_sp0_src + (uint32_t)(12)), so the tail target's ret removes its address
     * plus 8 bytes of arguments.
     */
    D3DXCpuOptimizations(1u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 1u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi); return;

    /* Ensure the tail jump sees the same stack pointer as the original does. */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103cc4a4u))), 0x10u, 0u, 0u, 0u, 0u);
}
