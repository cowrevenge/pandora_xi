/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000fdc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "com_global_state_virtual_call_routine_a_1000fdc0.h"
#include "CAppClassFactory_global_state_small_10010100.h"
#include "operator_delete_10311bf0.h"

uint32_t com_global_state_virtual_call_routine_a(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10311bfbu)(0x3cu, in_edi, in_esi);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        edx = t2;
        goto L_1000fe42;
    }
    edx = t2;
    esi = t1;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t3 = CAppClassFactory_global_state_small(XI_CAST(unsigned char *, esi + 4u), eax, esi, esi, &pnx_callee_esi);
    t4 = in_ecx;
    t5 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10329b8cu));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329184u))))(t4, esi + 0x24u);
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x10329b78u));
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(arg1));
    *out_eax = arg2;
    *out_edx = arg3;
    t7 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))))(t6, esi, arg2, arg3);
    t8 = in_ecx;
    t9 = machine_edx;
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
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t11 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(t10))(ecx, ebp);
        t12 = in_ecx;
        t13 = machine_edx;
        *out_edx = t13;
        t14 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(t10))(t12, edi + 4u);
        t15 = in_ecx;
        t16 = machine_edx;
        *out_edx = t16;
        operator_delete(esi, eax);
        t17 = machine_edx;
        edx = t17;
    }
    *out_edx = edx;
    return ebx;
L_1000fe42: ;
    *out_edx = edx;
    return 0x8007000eu;
    return eax;
}
