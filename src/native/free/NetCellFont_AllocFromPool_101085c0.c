/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101085c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_AllocFromPool_101085c0.h"
#include "FFWCaBuildQueryBlock_do_TakeFreeBlock_10108460.h"

uint32_t NetCellFont_AllocFromPool(uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = (XI_GLOBAL(uint32_t, 0x104e0b00u)) + (uint16_t)arg_0x8 * 0x14u;
    t2 = arg_0x8;
    t3 = (XI_GLOBAL(uint32_t, 0x104e0b00u));
    arg_0x8 = t1;
    *out_edx = t1;
    return FFWCaBuildQueryBlock_do_TakeFreeBlock(0u, XI_CAST(unsigned char *, t3), arg_0x4, arg_0x8, in_df, (uint16_t)t2 * 5u, reg_ebp, reg_ebx, reg_edi, t1, reg_esi, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x0u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
}
