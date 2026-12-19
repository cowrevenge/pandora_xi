/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311fa1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_fclose_lk_10311fa1_10311fa1.h"
#include "fn_10312eed_10312eed.h"
#include "free_flush_10318845_10318845.h"

uint32_t free_fclose_lk_10311fa1(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = free_flush_10318845(0u, arg1, eax, in_ebx, ecx, edi, edx, in_esi, in_ebx, edi, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        *out_edx = t3;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t4 = pnx_gcall(0x103187bdu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_edi));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
        *out_ecx = t5;
        *out_edx = t6;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t8 = pnx_gcall(0x10315ddfu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1));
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
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
                (fn_10312eed(XI_CAST(unsigned char *, ecx), eax, (*out_eax), 0u, 0u, ecx, edi, edx, 0u, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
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
