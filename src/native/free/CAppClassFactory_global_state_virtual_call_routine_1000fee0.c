/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000fee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAppClassFactory_global_state_virtual_call_routine_1000fee0.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

uint32_t CAppClassFactory_global_state_virtual_call_routine(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    if (arg1 != 0u) goto L_1000ff61;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(8u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t3;
        edi = 0x8007000eu;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10329ba0u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329198u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x10456704u);
        t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + 1u;
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t4));
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t4 - 1u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = arg2;
        t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6 == 0u)
        {
            edx = t8;
            edi = t6;
        }
        else
        {
            eax = t6;
            ecx = t7;
            edx = t8;
            edi = t6;
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10329ba0u));
            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(1u));
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329194u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x10456704u);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            *out_eax = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t12 = (*out_edx);
            edx = t12;
        }
    }
    *out_edx = edx;
    return edi;
L_1000ff61: ;
    return 0x80040110u;
    return eax;
}
