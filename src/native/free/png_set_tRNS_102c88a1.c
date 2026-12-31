/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c88a1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_tRNS_102c88a1.h"
#include "fn_103169e0_103169e0.h"
#include "png_free_data_102c379b.h"
#include "png_malloc_102c43fc.h"

void png_set_tRNS(unsigned char *self, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 != 0u)
    {
        if (arg2 != 0u)
        {
            if (arg3 == 0u)
            {
                eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                edx = in_edx;
            }
            else
            {
                *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((png_free_data(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, arg1, 0x2000u, 0u, in_ebx, in_edi, in_edx, in_esi, in_edi, in_esi, (pnx_sp0_src - 0x24u), arg2, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
                t2 = (*out_ecx);
                t3 = (*out_edx);
                pnx_esp = pnx_sp0_src - 0x10u;
                t4 = png_malloc(0u, XI_CAST(unsigned char *, t2), arg1, 0x100u, in_ebx, 0u, t3, in_esi, 0u, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t5 = (*out_ecx);
                t6 = (*out_edx);
                t7 = arg_0x10;
                xi_st32(XI_PTR(unsigned char *, arg2) + (76), (uint32_t)(t4));
                xi_st32(XI_PTR(unsigned char *, arg1) + (392), (uint32_t)(t4));
                t8 = xi_ld32(XI_PTR(unsigned char *, arg2) + (76));
                *out_ecx = t5;
                *out_edx = t6;
                pnx_esp = pnx_sp0_src - 0x1cu;
                t9 = fn_103169e0(0u, t8, arg3, t7, 0u, 0u, 0u, in_edi, in_esi, pnx_esp, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
                t10 = (*out_ecx);
                t11 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, arg2) + (184), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (184)) | 0x2000u));
                eax = t9;
                ecx = t10;
                edx = t11;
            }
            if (arg5 != 0u)
            {
                *out_eax = arg2 + 0x50u;
                pnx_esp = pnx_sp0_src - 0x20u;
                t12 = fn_103169e0(0u, arg2 + 0x50u, arg5, 0xau, 0u, 0u, 0u, in_edi, in_esi, pnx_esp, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
                if (arg_0x10 != 0u)
                {
                    eax = t12;
                }
                else
                {
                    eax = t12;
                    arg_0x10 = (uint32_t)(1u);
                }
            }
            t13 = arg_0x10;
            xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) | 0x10u));
            xi_st16(XI_PTR(unsigned char *, arg2) + (22), (uint16_t)((uint16_t)t13));
        }
    }
    return;
}
