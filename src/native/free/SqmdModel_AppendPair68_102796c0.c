/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102796c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdModel_AppendPair68_102796c0.h"
#include "sqMemRealloc_10275eb0.h"

void SqmdModel_AppendPair68(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ebx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (108)))
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
    }
    else
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
        t1 = ebx * 4u + 4u;
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (uint32_t)(uintptr_t)(sqMemRealloc(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x58fu, t1, 0x103b37ecu, 0x58fu, in_eax, in_ebp, ebx, in_edi, (*out_edx), in_esi, in_ebp, ebx, in_edi, in_esi, (pnx_sp0_src - 0x20u), t2, t1, 0x103b37ecu, 0x58fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t4 = (*out_edx);
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
        xi_st32(XI_PTR(unsigned char *, arg1) + (100), (uint32_t)(t3));
        pnx_esp = pnx_sp0_src - 0xcu;
        t6 = sqMemRealloc(0u, XI_CAST(unsigned char *, t5), 0x591u, t1, 0x103b37ecu, 0x591u, t2, in_ebp, 0x103b37ecu, in_edi, (*out_edx), in_esi, in_ebp, ebx, in_edi, in_esi, (pnx_sp0_src - 0x30u), t5, t1, 0x103b37ecu, 0x591u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        xi_st32(XI_PTR(unsigned char *, arg1) + (96), (uint32_t)(t6));
    }
    xi_st32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (100))), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (96))), (uint32_t)(arg2));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (104), (uint32_t)(t7));
    return;
}
