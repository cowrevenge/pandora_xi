/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d3157.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXLockSurface_vector_deleting_dtor_102d3157.h"
#include "CD3DXLockSurface_dtor_102e1021.h"
#include "eh_vector_constructor_iterator_1031774f.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXLockSurface_vector_deleting_dtor(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t9;
    if ((arg1 & 2u) == 0u)
    {
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t6 = (uint32_t)(uintptr_t)(CD3DXLockSurface_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx, &pnx_callee_edx));
        t7 = in_ecx;
        t8 = machine_edx;
        if (!(arg1 & 1u))
        {
            edx = t8;
        }
        else
        {
            eax = t6;
            ecx = t7;
            edx = t8;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            operator_delete((uint32_t)(uintptr_t)(self), machine_eax);
            t9 = machine_edx;
            edx = t9;
        }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        t1 = xi_ld32(self + (-4));
        *out_eax = in_eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)((eh_vector_constructor_iterator(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), 0x10u, t1, 0x102e1021u, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, in_edx, in_esi, in_fs_base, in_edx, (uint32_t)(uintptr_t)(self), t1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
        t3 = in_ecx;
        t4 = machine_edx;
        if (!(arg1 & 1u))
        {
            edx = t4;
        }
        else
        {
            eax = t2;
            ecx = t3;
            edx = t4;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            operator_delete((uint32_t)(uintptr_t)(self - 4u), machine_eax);
            t5 = machine_edx;
            edx = t5;
        }
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 4u);
    }
    *out_edx = edx;
    return eax;
    return eax;
}
