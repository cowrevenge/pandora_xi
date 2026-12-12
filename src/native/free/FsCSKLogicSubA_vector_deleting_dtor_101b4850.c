/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKLogicSubA_vector_deleting_dtor_101b4850.h"
#include "FsCSKLogicSubA_vector_deleting_dtor_shared_step_101b4610.h"

uint32_t FsCSKLogicSubA_vector_deleting_dtor(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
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
    const unsigned char *sp0 = pnx_sp0 + (0);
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        t2 = (FsCSKLogicSubA_vector_deleting_dtor_shared_step(XI_CAST(uint32_t *, ecx - 0x10u)), 0u);
        t3 = in_ecx;
        t4 = machine_edx;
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
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10311bf0u)((uint32_t)(uintptr_t)(self - 4u));
        t5 = machine_edx;
        edx = t5;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 4u);
L_101b4892: ;
    *out_eax = in_eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t6 = (uint32_t)(uintptr_t)((FsCSKLogicSubA_vector_deleting_dtor_shared_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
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
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10311bf0u)((uint32_t)(uintptr_t)(self));
        t9 = machine_edx;
        edx = t9;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
