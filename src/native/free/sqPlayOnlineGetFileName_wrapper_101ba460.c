/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ba460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqPlayOnlineGetFileName_wrapper_101ba460.h"
#include "sqPlayOnlineGetFileName_101ba390.h"

uint32_t sqPlayOnlineGetFileName_wrapper(uint32_t arg0, uint32_t arg1, uint32_t ecx, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
if (arg0 != 0x18u)
    {
        /* or eax, 0xffffffff */
        return 0xFFFFFFFFu;
    }

    /* mov eax, dword ptr [esp + 8] */
    const uint32_t eax = arg1;

    /* mov ecx, dword ptr [esp + 0xc] */
    const uint32_t self = arg_0xc;

    /* Preserve the register state the original has at the call site. */
    *out_eax = eax;

    /* push eax; call 0x101ba390 */
    *out_eax = sqPlayOnlineGetFileName(0u, XI_CAST(unsigned char *, self), eax, in_df, in_edi, in_edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);

    return (*out_eax);
    return eax;
}
