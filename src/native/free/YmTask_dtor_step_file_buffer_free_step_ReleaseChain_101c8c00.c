/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_dtor_step_file_buffer_free_step_ReleaseChain_101c8c00.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YmResource_fn_10071050_10071050.h"

void YmTask_dtor_step_file_buffer_free_step_ReleaseChain(uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if ((XI_GLOBAL(uint32_t, 0x10662f18u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10662f18u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            *out_eax = eax;
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, ecx), in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t2 = (*out_edx);
            (YmResource_fn_10071050(eax, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            XI_GLOBAL(uint32_t, 0x10662f18u) = (uint32_t)(0u);
;
        }
    }
    return;
}
