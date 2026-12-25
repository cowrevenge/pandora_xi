/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10311f70_10311f70.h"
#include "free_fclose_lk_10311fa1_10311fa1.h"
#include "free_lock_file_103171ad_103171ad.h"
#include "free_unlock_file_103171ff_103171ff.h"

uint32_t fn_10311f70(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (12)) & 0x40u) == 0u)
    {
        *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        *out_eax = (free_lock_file_103171ad(arg1, 0u, 0u, edi, in_edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        *out_edi = 0xffffffffu;
        *out_ecx = t1;
        *out_edx = t2;
        pnx_esp = pnx_sp0_src - 0x8u;
        t3 = free_fclose_lk_10311fa1(XI_CAST(unsigned char *, (*out_ecx)), arg1, (*out_eax), 0u, edi, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        pnx_esp = pnx_sp0_src - 0x4u;
        *out_eax = (free_unlock_file_103171ff(0u, arg1, t5, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t6 = (*out_edx);
        edx = t6;
        edi = t3;
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
        edx = in_edx;
        edi = 0xffffffffu;
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return edi;
    return 0u;
}
