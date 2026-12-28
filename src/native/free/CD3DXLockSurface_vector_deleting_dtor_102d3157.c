/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d3157.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXLockSurface_vector_deleting_dtor_102d3157.h"
#include "CD3DXLockSurface_dtor_102e1021.h"
#include "eh_vector_constructor_iterator_1031774f.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXLockSurface_vector_deleting_dtor(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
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
    uint32_t t9;
    if ((arg1 & 2u) == 0u)
    {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = (uint32_t)(uintptr_t)(CD3DXLockSurface_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, 0u, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (!(arg1 & 1u))
        {
            edx = t8;
        }
        else
        {
            eax = t6;
            ecx = t7;
            edx = t8;
            pnx_esp = pnx_sp0_src - 0x8u;
            *out_eax = (uint32_t)(uintptr_t)(operator_delete((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)));
            t9 = (*out_edx);
            edx = t9;
        }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        t1 = xi_ld32(self + (-4));
        *out_eax = in_eax;
        pnx_esp = pnx_sp0_src - 0x8u;
    t2 = (uint32_t)(uintptr_t)((eh_vector_constructor_iterator(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), 0x10u, t1, 0x102e1021u, in_edi, in_edx, in_esi, in_fs_base, (pnx_esp - 0x14u), (uint32_t)(uintptr_t)(self), t1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (!(arg1 & 1u))
        {
            edx = t4;
        }
        else
        {
            eax = t2;
            ecx = t3;
            edx = t4;
            pnx_esp = pnx_sp0_src - 0xcu;
            *out_eax = (uint32_t)(uintptr_t)(operator_delete((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 4u), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)));
            t5 = (*out_edx);
            edx = t5;
        }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 4u);
    }
    *out_edx = edx;
    return eax;
    return eax;
}
