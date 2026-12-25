/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026a640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DeleteMediaType_1026a640.h"
#include "FreeMediaType_1026a710.h"

void DeleteMediaType(uint32_t param, uint32_t saved_ebp, uint32_t saved_ebx, uint32_t saved_edi, uint32_t saved_esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
if (param != 0u)
    {

        (FreeMediaType(XI_CAST(unsigned char *, (*out_ecx)), param, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);

        const uint32_t target = (XI_GLOBAL(uint32_t, 0x103294a8u));
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param));

        *out_ebx = saved_ebx;
        *out_esi = saved_esi;
        *out_edi = saved_edi;
        *out_ebp = saved_ebp;
    }
}
