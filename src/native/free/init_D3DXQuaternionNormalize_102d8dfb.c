/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d8dfb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "init_D3DXQuaternionNormalize_102d8dfb.h"
#include "D3DXCpuOptimizations_102e7670.h"

uint32_t init_D3DXQuaternionNormalize(uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
/*
     * 102d8dfb: push 1
     * 102d8dfd: call 0x102e7670
     *
     * The called function ends with "ret 4", so this is a stdcall helper call
     * with one stack argument.  On return, esp is back at (uint32_t)(pnx_sp0_src + (uint32_t)(0)), exactly as in
     * the original instruction stream.
     */
    *out_eax = D3DXCpuOptimizations(1u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 1u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);

    /*
     * 102d8e02: jmp dword ptr [0x103cc460]
     *
     * The tail jump is made with esp == (uint32_t)(pnx_sp0_src + (uint32_t)(0)).  The target therefore sees:
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(0))]     = return address to this function's caller
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(4))] = first tail-call argument
     *   [(uint32_t)(pnx_sp0_src + (uint32_t)(8))] = second tail-call argument
     *
     * The observed final ESP is (uint32_t)(pnx_sp0_src + (uint32_t)(12)), so the tail target is an imported
     * stdcall function that pops two argument bytes (ret 8).
     *
     * cow_stdcall() pushes a return address before entering the callee.  To
     * make the target see the original return address at (uint32_t)(pnx_sp0_src + (uint32_t)(0)), temporarily set
     * (uint32_t)(pnx_sp0_src + (uint32_t)(0)) to (uint32_t)(pnx_sp0_src + (uint32_t)(4)) so the helper's call instruction pushes at (uint32_t)(pnx_sp0_src + (uint32_t)(0)).
     */
    const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc460u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x4u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg_0x4), (uint32_t)(uintptr_t)(arg_0x8));

    /*
     * The helper has already returned from the tail callee.  The adapter will
     * restore esp and perform the final rt_return with the callee's cleanup.
     */
    return (*out_eax);
    return 0u;
}
