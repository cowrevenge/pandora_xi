/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102495f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "bgm_stream_read_wave_header_102495f0.h"
#include "fn_1031201e_1031201e.h"

uint32_t bgm_stream_read_wave_header(uint32_t param_1, uint32_t param_2, uint32_t eax, uint32_t ebp, uint32_t in_eax, uint32_t in_ebp, uint32_t pnx_sp0_src, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, uint32_t arg_0x24, uint32_t arg_0x34, uint32_t *out_ebp)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
(void)param_1;

    /* Reproduce the original stack frame exactly. */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

    /* mov eax, dword ptr [esp + 0x20] */

    /* push ebp */
    pnx_esp = pnx_sp0_src - 0x1cu;
    arg_0x1c = (uint32_t)(in_ebp);

    /* push 0x1034f2d0 */
    pnx_esp = pnx_sp0_src - 0x20u;
    arg_0x20 = (uint32_t)(0x1034f2d0u);

    /* push eax */
    pnx_esp = pnx_sp0_src - 0x24u;
    arg_0x24 = (uint32_t)(eax);

    /* call 0x1031201e */
    const uint32_t result = (fn_1031201e(0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);

    /* mov ebp, eax */
    *out_ebp = result;

    /* add esp, 8 */
    pnx_esp = pnx_sp0_src - 0x1cu;

    /* mov dword ptr [esp + 0x18], ebp */
    arg_0x34 = (uint32_t)(in_ebp);

    /* jne 0x10249615 */
    if (result != 0u)
    {
        /*
         * The original jumps to 0x10249615 with esp already positioned.
         * cow_cdecl will push a return address, so raise esp by 4 before
         * calling it to keep the callee's stack references identical.
         */
    const unsigned char *esp_at_tail = pnx_sp0 + (28);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        pnx_gcall_at(pnx_esp, 0x10249615u, 0x0u, 0u, 0u, 0u, 0u);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        return in_eax;
    }

    /* pop ebp */
    *out_ebp = arg_0x18;
    pnx_esp = pnx_sp0_src - 0x14u;

    /* add esp, 0x18 */
    pnx_esp = pnx_sp0_src + 0x4u;

    /* ret */
    return 0u;
    return 0u;
}
