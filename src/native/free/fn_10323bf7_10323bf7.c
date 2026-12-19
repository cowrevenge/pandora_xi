/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10323bf7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10323bf7_10323bf7.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"
#include "free_wctomb_lk_10323c50_10323c50.h"

uint32_t fn_10323bf7(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329198u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x109f8410u));
    t2 = in_ecx;
    t3 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x109f840cu)) == 0u)
    {
        ecx = t2;
        edx = t3;
        ebx = 0u;
        edi = (XI_GLOBAL(uint32_t, 0x10329194u));
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        edi = (XI_GLOBAL(uint32_t, 0x10329194u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t4 = pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x109f8410u);
        t5 = in_ecx;
        t6 = machine_edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
        (free_lock_1031d016(0u, XI_CAST(unsigned char *, t5), 0x13u, in_eax, in_ebp, t5, edi, t6, in_esi, edi, t6, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t7 = machine_edx;
        ecx = 0x13u;
        edx = t7;
        ebx = 1u;
    }
    t8 = arg_0x8;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t9 = free_wctomb_lk_10323c50(XI_CAST(unsigned char *, ecx), arg1, t8, ecx, edx, edx, arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_edx);
    t10 = machine_edx;
    arg_0x8 = (uint32_t)(t9);
    if (ebx == 0u)
    {
        eax = t9;
        ecx = t8;
        edx = t10;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        pnx_gcall((uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x109f8410u);
        t12 = machine_edx;
        edx = t12;
    }
    else
    {
        eax = t9;
        ecx = t8;
        edx = t10;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
        free_unlock_1031d077(0x13u, in_eax, edx, &pnx_callee_eax, &pnx_callee_edx);
        t11 = machine_edx;
        edx = t11;
    }
    *out_edx = edx;
    return arg_0x8;
    return eax;
}
