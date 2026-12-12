/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011afa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuData_do_dtor_shared_step_1011afa0.h"
#include "CTkMenuData_dtor_shared_step_1011b690.h"

uint32_t CTkMenuData_do_dtor_shared_step(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((arg1 & 2u) == 0u) goto L_1011afe5;
    if ((int32_t)(xi_ld32(self + (-4)) - 1u) < 0)
    {
        eax = xi_ld32(self + (-4)) - 1u;
        ecx = xi_ld32(self + (-4)) * 5u;
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (-4)) - 1u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld32(self + (-4)) * 0x14u);
        edx = in_edx;
        edi = eax + 1u;
L_1011afc1: ;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        t1 = (CTkMenuData_dtor_shared_step(esi - 0x14u, eax, edx), 0u);
        t2 = in_ecx;
        t3 = machine_edx;
        if (edi != 1u)
        {
            eax = t1;
            edx = t3;
            esi = esi - 0x14u;
            edi = edi - 1u;
            goto L_1011afc1;
        }
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    if (arg1 & 1u)
    {
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10311bf0u)((uint32_t)(uintptr_t)(self - 4u));
        t4 = machine_edx;
        edx = t4;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - 4u);
L_1011afe5: ;
    *out_eax = in_eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t5 = (uint32_t)(uintptr_t)((CTkMenuData_dtor_shared_step((uint32_t)(uintptr_t)(self), eax, edx), 0u));
    t6 = in_ecx;
    t7 = machine_edx;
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
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10311bf0u)((uint32_t)(uintptr_t)(self));
        t8 = machine_edx;
        edx = t8;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
