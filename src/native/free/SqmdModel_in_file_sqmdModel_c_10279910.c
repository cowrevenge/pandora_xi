/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10279910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdModel_in_file_sqmdModel_c_10279910.h"
#include "sqMemPoolAlloc_wrapper_10291330.h"
#include "sqMemRealloc_10275eb0.h"

void SqmdModel_in_file_sqmdModel_c(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (144)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (148)))
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (144));
    }
    else
    {
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (144));
        t1 = edi * 4u + 4u;
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (132));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (uint32_t)(uintptr_t)(sqMemRealloc(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t2, t1, 0x103b37ecu, 0x627u, in_eax, in_ebp, in_ebx, edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x14u), t2, t1, 0x103b37ecu, 0x627u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t4 = (*out_edx);
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (136));
        xi_st32(XI_PTR(unsigned char *, arg1) + (132), (uint32_t)(t3));
        pnx_esp = pnx_sp0_src - 0xcu;
        t6 = sqMemRealloc(0u, XI_CAST(unsigned char *, t5), t5, t1, 0x103b37ecu, 0x629u, t2, t1, 0x103b37ecu, edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x28u), t5, t1, 0x103b37ecu, 0x629u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t7 = (*out_ecx);
        t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (140));
        xi_st32(XI_PTR(unsigned char *, arg1) + (136), (uint32_t)(t6));
        *out_edx = t8;
        pnx_esp = pnx_sp0_src - 0x8u;
        t9 = sqMemRealloc(0u, XI_CAST(unsigned char *, t7), t8, t1, 0x103b37ecu, 0x62bu, t5, t1, 0x103b37ecu, edi, edx, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x28u), t8, t1, 0x103b37ecu, 0x62bu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (140), (uint32_t)(t9));
        ecx = t10;
        edx = t11;
    }
    pnx_esp = pnx_sp0_src - 0x18u;
    t12 = sqMemPoolAlloc_wrapper(arg2, 0x103b37ecu, 0x62du, 0u, 0u, in_ebx, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (132))), (uint32_t)(t12));
    xi_st32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (136))), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (140))), (uint32_t)(arg4));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (144)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (144), (uint32_t)(t13));
    return;
}
