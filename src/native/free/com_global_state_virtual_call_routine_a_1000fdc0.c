/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000fdc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "com_global_state_virtual_call_routine_a_1000fdc0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CAppClassFactory_global_state_small_10010100.h"
#include "operator_delete_10311bf0.h"

uint32_t com_global_state_virtual_call_routine_a(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = Allocator_Generic(0x3cu, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_1000fe42;
    }
    edx = t2;
    esi = t1;
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = CAppClassFactory_global_state_small(XI_CAST(unsigned char *, esi + 4u), eax, esi, esi, (pnx_sp0_src - 0x14u), &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10329b8cu));
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329184u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(esi + 0x24u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10329b78u));
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(arg1));
    *out_eax = arg2;
    *out_edx = arg3;
    t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 0u)
    {
        edx = t9;
        ebx = t7;
    }
    else
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        ebx = t7;
        ebp = esi + 0x24u;
        edi = esi + 4u;
        t10 = (XI_GLOBAL(uint32_t, 0x103292f4u));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10329b78u));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(1u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t10), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebp));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        *out_edx = t13;
        t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t10), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(edi + 4u));
        t15 = (*out_ecx);
        t16 = (*out_edx);
        *out_edx = t16;
        operator_delete(esi, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t17 = (*out_edx);
        edx = t17;
    }
    *out_edx = edx;
    return ebx;
L_1000fe42: ;
    *out_edx = edx;
    return 0x8007000eu;
    return eax;
}
