/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fef20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_load_knock_file_101fef20.h"
#include "Allocator_Generic_10311bfb.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "operator_delete_10311bf0.h"

uint32_t YkWndMessage_load_knock_file(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (520)) == arg1 * 8u + arg2 + 0x159eu)
    {
        eax = xi_ld32(self + (520));
        goto L_101feff5;
    }
    eax = xi_ld32(self + (520));
    t1 = arg1 * 8u + arg2 + 0x159eu;
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = FileMng_ResolveOrExit(0u, XI_CAST(unsigned char *, t2), t1, eax, edx, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (xi_ld32(self + (516)) == t3)
    {
        ecx = t4;
        edx = t5;
        ebx = t3;
        edi = t1;
    }
    else
    {
        ecx = t4;
        edx = t5;
        ebx = t3;
        edi = t1;
        if (xi_ld32(self + (512)) != 0u)
        {
            eax = xi_ld32(self + (512));
            pnx_esp = pnx_sp0_src - 0xcu;
            *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t6 = (*out_ecx);
            t7 = (*out_edx);
            xi_st32(self + (512), (uint32_t)(0u));
            ecx = t6;
            edx = t7;
        }
    }
    t8 = xi_ld32(self + (512));
    xi_st32(self + (516), (uint32_t)(ebx));
    if (t8 == 0u)
    {
        eax = t8;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t9 = Allocator_Generic(ebx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(self + (512), (uint32_t)(t9));
    }
    t10 = xi_ld32(self + (516));
    t11 = xi_ld32(self + (512));
    *out_ebx = ebx;
    *out_eax = t11;
    *out_edx = t10;
    t12 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    pnx_esp = pnx_sp0_src - 0x4u;
    t13 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, t12), edi, t11, t10, 0u, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((int32_t)t13 >= 0)
    {
        eax = t13;
        goto L_101fefef;
    }
    ecx = t14;
    edx = t15;
    if (xi_ld32(self + (512)) == 0u)
    {
        eax = xi_ld32(self + (512));
    }
    else
    {
        eax = xi_ld32(self + (512));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t16 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        xi_st32(self + (512), (uint32_t)(0u));
        eax = t16;
    }
    xi_st32(self + (516), (uint32_t)(0u));
    xi_st32(self + (520), (uint32_t)(0xffffffffu));
    *out_ebx = in_ebx;
    return eax & 0xffffff00u;
L_101fefef: ;
    xi_st32(self + (520), (uint32_t)(edi));
L_101feff5: ;
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
