/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011af20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuData_dtor_1011af20.h"
#include "CTkMenuData_dtor_shared_step_1011b690.h"
#include "CTkMenuData_free_buffer_1011b390.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void CTkMenuData_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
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

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        *out_eax = in_eax;
        *out_edx = in_edx;
        { pnx_callee_esi = reg_esi; CTkMenuData_free_buffer(esi, (*out_eax), (pnx_sp0_src - 0x10u), out_ecx, out_edx, &pnx_callee_esi); t1 = 0u; }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        operator_delete(esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx);
        t4 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(0u));
        edx = t4;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, ecx - 4u)) - 1u) < 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx - 4u)) - 1u;
            edx = xi_ld32(XI_PTR(unsigned char *, ecx - 4u)) * 5u;
            ebp = ecx - 4u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx - 4u)) - 1u;
            edx = xi_ld32(XI_PTR(unsigned char *, ecx - 4u)) * 5u;
            ebp = ecx - 4u;
            esi = ecx + xi_ld32(XI_PTR(unsigned char *, ecx - 4u)) * 0x14u;
            ebx = eax + 1u;
L_1011af5b: ;
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_esi = reg_esi; t5 = CTkMenuData_dtor_shared_step(esi - 0x14u, (*out_eax), (pnx_sp0_src - 0x14u), out_ecx, out_edx, &pnx_callee_esi); }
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
        operator_delete(ebp, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(0u));
        ecx = t8;
        edx = t9;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        *out_eax = eax;
        t10 = operator_delete(eax, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx);
        t11 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(0u));
        eax = t10;
        edx = t11;
    }
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}
