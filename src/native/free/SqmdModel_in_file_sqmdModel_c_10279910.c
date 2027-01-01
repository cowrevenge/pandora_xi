/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10279910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdModel_in_file_sqmdModel_c_10279910.h"
#include "sqMemPoolAlloc_wrapper_10291330.h"
#include "sqMemRealloc_10275eb0.h"

uint32_t SqmdModel_in_file_sqmdModel_c(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x90u)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x94u)))
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        edi = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x90u));
    }
    else
    {
        edi = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x90u));
        t1 = edi * 4u + 4u;
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x84u));
        reg_eax = t2;
        *out_edx = in_edx;
        t3 = sqMemRealloc(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0x627u, t1, 0x103b37ecu, 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x20u), t2, t1, 0x103b37ecu, 0x627u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
        ebx = t1;
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x88u));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x84u), (uint32_t)(eax));
        reg_eax = eax;
        t6 = sqMemRealloc(0u, XI_CAST(unsigned char *, t5), 0x629u, ebx, 0x103b37ecu, 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x30u), t5, ebx, 0x103b37ecu, 0x629u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t7 = (*out_ecx);
        eax = t6;
        ecx = t7;
        t8 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x8cu));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x88u), (uint32_t)(eax));
        reg_eax = eax;
        *out_edx = t8;
        t9 = sqMemRealloc(0u, XI_CAST(unsigned char *, ecx), 0x62bu, ebx, 0x103b37ecu, 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x40u), t8, ebx, 0x103b37ecu, 0x62bu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x8cu), (uint32_t)(eax));
    }
    reg_eax = arg2;
    t12 = sqMemPoolAlloc_wrapper(arg2, 0x103b37ecu, 0x62du, 0u, reg_ebp, reg_ebx, (*out_edx), (pnx_sp0_src - 0x18u), out_edx);
    eax = t12;
    xi_st32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x84u))), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x88u))), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x8cu))), (uint32_t)(arg4));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x90u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x90u), (uint32_t)(t13));
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return t13;
}
