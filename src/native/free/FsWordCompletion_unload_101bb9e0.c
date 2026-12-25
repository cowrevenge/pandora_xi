/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bb9e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWordCompletion_unload_101bb9e0.h"
#include "FsWordCompletion__clearAllData_101bc720.h"
#include "FsWordCompletion_free_buffer_101bca30.h"
#include "operator_delete_10311bf0.h"

uint32_t FsWordCompletion_unload(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(self + (0)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(self + (520)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
            edi = xi_ld32(self + (520));
            *out_eax = in_eax;
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = (FsWordCompletion_free_buffer(edi, eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            *out_edx = t3;
            operator_delete(edi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
            t4 = (*out_edx);
            edx = t4;
        }
        xi_st32(self + (520), (uint32_t)(0u));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
    t5 = (uint32_t)(uintptr_t)((FsWordCompletion__clearAllData((uint32_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t6 = (*out_edx);
        xi_st8(self + (0), (uint8_t)(0u));
        xi_st32(self + (548), (uint32_t)(0u));
        xi_st32(self + (552), (uint32_t)(0u));
        eax = t5;
        edx = t6;
    }
    if (xi_ld32(self + (528)) != 0u)
    {
        edi = xi_ld32(self + (528));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t7 = (FsWordCompletion_free_buffer(edi, eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        *out_edx = t9;
        t10 = operator_delete(edi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t11 = (*out_edx);
        xi_st32(self + (528), (uint32_t)(0u));
        xi_st32(self + (536), (uint32_t)(0xffffffffu));
        xi_st32(self + (540), (uint32_t)(0xffffffffu));
        xi_st32(self + (544), (uint32_t)(0xffffffffu));
        eax = t10;
        edx = t11;
    }
    if (xi_ld32(self + (524)) != 0u)
    {
        edi = xi_ld32(self + (524));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t12 = (FsWordCompletion_free_buffer(edi, eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        t15 = operator_delete(edi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        xi_st32(self + (524), (uint32_t)(0u));
        xi_st32(self + (532), (uint32_t)(0xffffffffu));
        eax = t15;
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
