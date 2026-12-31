/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313d5c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_fseek_lk_10313d5c_10313d5c.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_flush_10318845_10318845.h"
#include "free_ftell_lk_10313e0b_10313e0b.h"
#include "free_lseek_1031f0f0_1031f0f0.h"

uint32_t free_fseek_lk_10313d5c(unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) & 0x83u) == 0u) goto L_10313dd8;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    if (arg3 == 0u) goto L_10313d7b;
    if (arg3 == 1u) goto L_10313d7b;
    if (arg3 != 2u) goto L_10313dd8;
L_10313d7b: ;
    t1 = (eax & 0xffffff00u) | (eax & 0xefu);
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t1));
    if (arg3 != 1u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        edi = arg3;
    }
    else
    {
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = free_ftell_lk_10313e0b(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, in_ebx, edi, edx, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t3 = (*out_edx);
        arg_0x8 = (uint32_t)(t2 + arg_0x8);
        ecx = arg1;
        edx = t3;
        edi = 0u;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    free_flush_10318845(0u, arg1, in_ebx, edi, edx, in_esi, in_ebx, edi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) & 0x80u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        edx = t4;
        if (eax & 1u)
        {
            if ((eax & 8u) != 0u)
            {
                if ((eax >> 8u & 4u) == 0u)
                {
                    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0x200u));
                }
            }
        }
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        edx = t4;
        t5 = (eax & 0xffffff00u) | (eax & 0xfcu);
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t5));
    }
    t6 = arg_0x8;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = free_lseek_1031f0f0(XI_CAST(unsigned char *, (*out_ecx)), t7, t6, edi, edi, edx, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    t10 = (t8 != 0xffffffffu) - 1u;
    eax = t10;
    edx = t9;
L_10313de6: ;
    *out_edx = edx;
    return eax;
L_10313dd8: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = (free_errno_10319c89((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t12 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t11) + (0), (uint32_t)(0x16u));
    eax = 0xffffffffu;
    edx = t12;
    goto L_10313de6;
    return eax;
}
