/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313f6c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10313f6c_10313f6c.h"
#include "free_filbuf_10319505_10319505.h"
#include "free_lock_file_103171ad_103171ad.h"
#include "free_unlock_file_103171ff_103171ff.h"

uint32_t fn_10313f6c(uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (free_lock_file_103171ad(arg1, 0u, 0u, edi, in_edx, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t1 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) - 1u));
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) - 1u) < 0)
    {
        edx = t1;
        pnx_esp = pnx_sp0_src - 0x8u;
        t4 = free_filbuf_10319505(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, edi, edx, in_esi, edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
        edi = t4;
    }
    else
    {
        edx = t1;
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
        t3 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0));
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t2));
        eax = t2;
        edi = t3;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (free_unlock_file_103171ff(0u, arg1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    return edi;
    return eax;
}
