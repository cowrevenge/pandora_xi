/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102495f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "bgm_stream_read_wave_header_102495f0.h"
#include "fn_1031201e_1031201e.h"

uint32_t bgm_stream_read_wave_header(uint32_t param_1, uint32_t param_2, uint32_t eax, uint32_t ebp, uint32_t in_eax, uint32_t in_ebp, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, uint32_t arg_0x24, uint32_t arg_0x34, uint32_t *out_ebp)
{
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
(void)param_1;

    /* Reproduce the original stack frame exactly. */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));

    /* mov eax, dword ptr [esp + 0x20] */

    /* push ebp */
    xi_st32(pnx_sp0 + (24), (uint32_t)(xi_ld32(pnx_sp0 + (24)) - (uint32_t)(4u)));
    arg_0x1c = (uint32_t)(in_ebp);

    /* push 0x1034f2d0 */
    xi_st32(pnx_sp0 + (28), (uint32_t)(xi_ld32(pnx_sp0 + (28)) - (uint32_t)(4u)));
    arg_0x20 = (uint32_t)(0x1034f2d0u);

    /* push eax */
    xi_st32(pnx_sp0 + (32), (uint32_t)(xi_ld32(pnx_sp0 + (32)) - (uint32_t)(4u)));
    arg_0x24 = (uint32_t)(eax);

    /* call 0x1031201e */
    const uint32_t result = (fn_1031201e(0u, 0u, 0u, 0u, 0u), 0u);

    /* mov ebp, eax */
    *out_ebp = result;

    /* add esp, 8 */
    xi_st32(pnx_sp0 + (36), (uint32_t)(xi_ld32(pnx_sp0 + (36)) + (uint32_t)(8u)));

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
        xi_st32(pnx_sp0 + (28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(esp_at_tail) + 4u));
        ((uint32_t (*)(void))(uintptr_t)0x10249615u)();
        xi_st32(pnx_sp0 + (24), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(esp_at_tail) + 4u));
        return in_eax;
    }

    /* pop ebp */
    *out_ebp = arg_0x18;
    xi_st32(pnx_sp0 + (24), (uint32_t)(xi_ld32(pnx_sp0 + (24)) + (uint32_t)(4u)));

    /* add esp, 0x18 */
    xi_st32(pnx_sp0 + (20), (uint32_t)(xi_ld32(pnx_sp0 + (20)) + (uint32_t)(0x18u)));

    /* ret */
    return 0u;
    return 0u;
}
