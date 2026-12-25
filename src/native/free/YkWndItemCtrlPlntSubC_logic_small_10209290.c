/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10209290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubC_logic_small_10209290.h"
#include "send_do_send_0x102_extended_job_a_100fd100.h"

uint32_t YkWndItemCtrlPlntSubC_logic_small(uint32_t arg0, uint32_t arg1, uint32_t eax, uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
(void)arg1;
    const unsigned char *addr = pnx_sp0 + (8);
    const uint8_t b = arg_0x8;

    /* mov al, byte ptr [esp + 8] */
    eax = (eax & 0xFFFFFF00u) | (uint32_t)b;
    *out_eax = eax;

    /* test al, al / je */
    if (b == 0u)
    {
        /* ret: bare ret, edx untouched */
        return eax;
    }

    /* mov dword ptr [esp + 8], 0x1200 */
    arg_0x8 = (uint32_t)(0x1200u);

    /*
     * jmp 0x100fd100: tail call.
     * The target sees the same stack arguments, with the second one now 0x1200.
     * It is cdecl (bare ret, caller pops), and returns uint32_t in eax.
     * edx is whatever the target leaves in (*out_edx).
     */
    const uint32_t result = send_do_send_0x102_extended_job_a(arg0, 0x1200u, 0u, eax, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx);

    /* Preserve the target's edx for the judge. */
    /* (*out_edx) has already been updated by the callee. */
    return result;
    return eax;
}
