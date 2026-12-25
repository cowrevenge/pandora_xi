/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKLogicSubA_vector_deleting_dtor_101b4850.h"
#include "FsCSKLogicSubA_vector_deleting_dtor_shared_step_101b4610.h"
#include "operator_delete_10311bf0.h"

uint32_t FsCSKLogicSubA_vector_deleting_dtor(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t9;
    if ((arg1 & 2u) == 0u) goto L_101b4892;
    t1 = xi_ld32(self + (-4));
    if ((int32_t)(t1 - 1u) < 0)
    {
        eax = t1 - 1u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + t1 * 0x10u);
        edx = in_edx;
    }
    else
    {
        eax = t1 - 1u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + t1 * 0x10u);
        edx = eax + 1u;
L_101b4871: ;
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = (FsCSKLogicSubA_vector_deleting_dtor_shared_step(XI_CAST(uint32_t *, ecx - 0x10u)), 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if (t4 != 1u)
        {
            eax = t2;
            ecx = t3;
            edx = t4 - 1u;
            goto L_101b4871;
        }
        eax = t2;
        ecx = t3;
        edx = t4 - 1u;
    }
    if (arg1 & 1u)
    {
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        operator_delete((uint32_t)(uintptr_t)(self - 4u), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t5 = (*out_edx);
        edx = t5;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 4u);
L_101b4892: ;
    *out_eax = in_eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = (uint32_t)(uintptr_t)((FsCSKLogicSubA_vector_deleting_dtor_shared_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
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
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t9 = (*out_edx);
        edx = t9;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
