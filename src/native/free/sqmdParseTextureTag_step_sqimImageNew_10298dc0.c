/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10298dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdParseTextureTag_step_sqimImageNew_10298dc0.h"
#include "Sqgx_in_file_sqgxPhong_1029c710.h"
#include "sqimImageNew_102984d0.h"
#include "sqrdTextureNew_10298b50.h"

uint32_t sqmdParseTextureTag_step_sqimImageNew(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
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
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (sqimImageNew(0u, ebx, 0u, esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = (sqrdTextureNew(0u, ebx, 0u, esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_eax = arg2;
    *out_edx = t6;
    t7 = Sqgx_in_file_sqgxPhong(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, arg2, ebx, in_edi, edx, esi, in_fswx, in_ebp, ebx, in_edi, esi, (pnx_esp - 0xcu), arg1, arg2, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t1) + (40), (uint32_t)(t7));
    xi_st32(XI_PTR(unsigned char *, t1) + (28), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, t1) + (32), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, t1) + (36), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t4) + (28), (uint32_t)(t1));
    if ((XI_GLOBAL(uint8_t, 0x103bbde0u)) == 0u)
    {
        ebx = t4;
    }
    else
    {
        eax = (t7 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x103bbde0u));
        edx = t8;
        ebx = t4;
        esi = t1;
        t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
        *out_esi = esi;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t10 = pnx_gcall_at(pnx_esp, 0x10281850u, 0x2u, 0u, (uint32_t)(uintptr_t)(t9), 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), 1u, (uint32_t)(uintptr_t)(t9), 0u);
        xi_st32(XI_PTR(unsigned char *, ebx) + (20), (uint32_t)(t10));
    }
    t11 = (xi_ld32(XI_PTR(unsigned char *, ebx) + (32)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (32)) | 2u);
    xi_st32(XI_PTR(unsigned char *, ebx) + (32), (uint32_t)(t11));
    *out_esi = in_esi;
    return ebx;
    return eax;
}
