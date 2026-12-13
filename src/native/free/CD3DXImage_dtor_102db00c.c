/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102db00c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXImage_dtor_102db00c.h"
#include "CD3DXImage_dtor_102db00c.h"
#include "operator_delete_10311bf0.h"

void CD3DXImage_dtor(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    if (xi_ld32(self + (4)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (4));
        if (xi_ld32(self + (56)) == 0u)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            operator_delete(eax, eax);
            t1 = machine_edx;
            ecx = eax;
            edx = t1;
        }
    }
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = xi_ld32(self + (8));
    }
    else
    {
        eax = xi_ld32(self + (8));
        if (xi_ld32(self + (60)) != 0u)
        {
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t2 = operator_delete(eax, eax);
            t3 = machine_edx;
            eax = t2;
            edx = t3;
        }
    }
    if (xi_ld32(self + (76)) != 0u)
    {
        edi = xi_ld32(self + (76));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t4 = (CD3DXImage_dtor(XI_CAST(unsigned char *, edi), edi, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t5 = in_ecx;
        t6 = machine_edx;
        *out_edx = t6;
        t7 = operator_delete(edi, eax);
        t8 = machine_edx;
        eax = t7;
        edx = t8;
    }
    if (xi_ld32(self + (80)) != 0u)
    {
        esi = xi_ld32(self + (80));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t9 = (CD3DXImage_dtor(XI_CAST(unsigned char *, esi), esi, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t10 = in_ecx;
        t11 = machine_edx;
        *out_edx = t11;
        operator_delete(esi, eax);
        t12 = machine_edx;
        edx = t12;
    }
    *out_edx = edx;
    return;
}
