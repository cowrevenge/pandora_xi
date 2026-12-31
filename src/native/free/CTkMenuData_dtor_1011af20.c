/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011af20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuData_dtor_1011af20.h"
#include "CTkMenuData_dtor_shared_step_1011b690.h"
#include "CTkMenuData_free_buffer_1011b390.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void CTkMenuData_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (8)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        esi = xi_ld32(self + (8));
        *out_eax = in_eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (CTkMenuData_free_buffer(esi, eax, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_eax = operator_delete(esi, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t4 = (*out_edx);
        xi_st32(self + (8), (uint32_t)(0u));
        edx = t4;
    }
    if (xi_ld32(self + (4)) == 0u)
    {
        ecx = xi_ld32(self + (4));
    }
    else
    {
        ecx = xi_ld32(self + (4));
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (-4)) - 1u) < 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4)) - 1u;
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4)) * 5u;
            ebp = ecx - 4u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4)) - 1u;
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4)) * 5u;
            ebp = ecx - 4u;
            esi = ecx + xi_ld32(XI_PTR(unsigned char *, ecx) + (-4)) * 0x14u;
            ebx = eax + 1u;
L_1011af5b: ;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            t5 = (CTkMenuData_dtor_shared_step(esi - 0x14u, eax, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            if (ebx != 1u)
            {
                eax = t5;
                edx = t7;
                ebx = ebx - 1u;
                esi = esi - 0x14u;
                goto L_1011af5b;
            }
            eax = t5;
            ecx = t6;
            edx = t7;
        }
        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = operator_delete(ebp, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(self + (4), (uint32_t)(0u));
        ecx = t8;
        edx = t9;
    }
    if (xi_ld32(self + (12)) == 0u)
    {
        eax = xi_ld32(self + (12));
    }
    else
    {
        eax = xi_ld32(self + (12));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x10u;
        t10 = operator_delete(eax, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t11 = (*out_edx);
        xi_st32(self + (12), (uint32_t)(0u));
        eax = t10;
        edx = t11;
    }
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_edx = edx;
    CTkObject_dtor(); return;
    return;
}
