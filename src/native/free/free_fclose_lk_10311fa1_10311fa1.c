/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311fa1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_fclose_lk_10311fa1_10311fa1.h"
#include "fn_10312eed_10312eed.h"
#include "free_close_10315ddf_10315ddf.h"
#include "free_flush_10318845_10318845.h"
#include "free_freebuf_103187bd_103187bd.h"

uint32_t free_fclose_lk_10311fa1(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (12)) & 0x83u) == 0u)
    {
        edx = in_edx;
        edi = 0xffffffffu;
    }
    else
    {
        *out_eax = in_eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = free_flush_10318845(0u, arg1, in_ebx, edi, edx, in_esi, in_ebx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        *out_edx = t3;
        pnx_esp = pnx_sp0_src - 0x8u;
        t4 = free_freebuf_103187bd(XI_CAST(unsigned char *, (*out_ecx)), arg1, eax, edx, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        *out_ecx = t5;
        *out_edx = t6;
        pnx_esp = pnx_sp0_src - 0x4u;
        t8 = free_close_10315ddf(XI_CAST(unsigned char *, (*out_ecx)), t7, edi, edx, in_esi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if ((int32_t)t8 >= 0)
        {
            ecx = t9;
            edx = t10;
            edi = t1;
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
                pnx_esp = pnx_sp0_src - 0x8u;
                fn_10312eed(XI_CAST(unsigned char *, ecx), eax, 0u, in_ebx, edi, edx, in_esi, 0u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t11 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
                edx = t11;
            }
        }
        else
        {
            edx = t10;
            edi = t1;
            edi = 0xffffffffu;
        }
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0u));
    *out_edx = edx;
    return edi;
    return eax;
}
