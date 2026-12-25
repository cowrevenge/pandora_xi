/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10298e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Texture_CreateEntry_10298e30.h"
#include "Texture_in_file_sqgxAniso_1029c280.h"
#include "sqimImageNew_102984d0.h"
#include "sqrdTextureNew_10298b50.h"

uint32_t Texture_CreateEntry(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    t4 = (sqrdTextureNew(0u, ebx, 0u, esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_eax = arg2;
    *out_edx = arg3;
    t5 = Texture_in_file_sqgxAniso(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, arg2, arg3, arg4, arg5, edx, esi, in_fswx, in_ebp, ebx, in_edi, esi, (pnx_esp - 0x18u), arg1, arg2, arg5, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t1) + (40), (uint32_t)(t5));
    xi_st32(XI_PTR(unsigned char *, t1) + (28), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, t1) + (32), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, t1) + (36), (uint32_t)(4u));
    xi_st32(XI_PTR(unsigned char *, t4) + (28), (uint32_t)(t1));
    if ((XI_GLOBAL(uint8_t, 0x103bbde0u)) == 0u)
    {
        ebx = t4;
    }
    else
    {
        eax = (t5 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x103bbde0u));
        edx = t6;
        ebx = t4;
        esi = t1;
        t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
        *out_esi = esi;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t8 = pnx_gcall_at(pnx_esp, 0x10281850u, 0x2u, 0u, (uint32_t)(uintptr_t)(t7), 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1), 4u, (uint32_t)(uintptr_t)(t7), 0u);
        xi_st32(XI_PTR(unsigned char *, ebx) + (20), (uint32_t)(t8));
    }
    t9 = (xi_ld32(XI_PTR(unsigned char *, ebx) + (32)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (32)) | 4u);
    xi_st32(XI_PTR(unsigned char *, ebx) + (32), (uint32_t)(t9));
    *out_esi = in_esi;
    return ebx;
    return eax;
}
