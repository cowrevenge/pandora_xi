/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10054360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_do_Stop_wrapper_10054360.h"
#include "CMoSchedularTask_do_Stop_100543a0.h"

uint32_t CMoSchedularTask_do_Stop_wrapper(unsigned char *self, uint32_t *ptr, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    uint32_t v = 0u;
v = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ptr) + 0u))));
    if (v == 1u || v == 4u)
    {
        *out_eax = 0u;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_eax = (uint32_t)(uintptr_t)((CMoSchedularTask_do_Stop(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self), in_ebx, in_edi, in_edx, in_esi, in_fswx, in_pf, in_sf, in_zf, in_esi, (pnx_esp - 0x8u), (uint32_t)(uintptr_t)(self), &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax)));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        return (*out_eax);
    }

    return v - 4u;
    return 0u;
}
