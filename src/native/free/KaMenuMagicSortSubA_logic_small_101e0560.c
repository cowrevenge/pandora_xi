/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e0560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSortSubA_logic_small_101e0560.h"
#include "send_do_send_0x102_extended_job_a_100fd100.h"

uint32_t KaMenuMagicSortSubA_logic_small(uint32_t arg1, uint32_t arg2, uint32_t eax, uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
(void)arg2;

    const uint32_t b = (uint32_t)arg_0x8;

    /* mov al, byte ptr [esp + 8] */
    *out_eax = ((*out_eax) & 0xFFFFFF00u) | (b & 0xFFu);

    /* test al, al / je */
    if ((b & 0xFFu) == 0u)
    {
        /* ret: eax has its low byte cleared by the mov above; edx is unchanged. */
        return (*out_eax);
    }

    /* mov dword ptr [esp + 8], 0x1000 */
    arg_0x8 = (uint32_t)(0x1000u);

    /*
     * jmp 0x100fd100 (tail call).
     * The target sees the first stack argument and the modified second slot (0x1000).
     * It is cdecl and ends in a bare ret, so the caller pops the arguments.
     */
    return send_do_send_0x102_extended_job_a(arg1, 0x1000u, 0u, (*out_eax), 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
    return 0u;
}
