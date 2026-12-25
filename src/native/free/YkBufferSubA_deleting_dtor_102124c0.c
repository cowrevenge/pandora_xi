/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102124c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkBufferSubA_deleting_dtor_102124c0.h"
#include "YkBuffer_dtor_10211e80.h"
#include "operator_delete_10311bf0.h"

uint32_t YkBufferSubA_deleting_dtor(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = xi_ld32(self + (36));
    xi_st32(self + (0), (uint32_t)(0x1033bcbcu));
    if (t1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = t1;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t4 = (*out_edx);
        xi_st32(self + (36), (uint32_t)(0u));
        eax = t3;
        edx = t4;
    }
    xi_st32(self + (0), (uint32_t)(0x1033bcc8u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (uint32_t)(uintptr_t)((YkBuffer_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t8 = (*out_edx);
        edx = t8;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
