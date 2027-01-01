/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10279550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdModel_AppendPair44_10279550.h"
#include "sqMemRealloc_10275eb0.h"

uint32_t SqmdModel_AppendPair44(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in_ebx = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x44u)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x48u)))
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x44u));
    }
    else
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x44u));
        t1 = ebx * 4u + 4u;
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x40u));
        reg_eax = t2;
        *out_edx = in_edx;
        t3 = sqMemRealloc(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0x547u, t1, 0x103b37ecu, 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x20u), t2, t1, 0x103b37ecu, 0x547u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
        edi = t1;
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x3cu));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x40u), (uint32_t)(eax));
        reg_eax = eax;
        t6 = sqMemRealloc(0u, XI_CAST(unsigned char *, t5), 0x549u, edi, 0x103b37ecu, 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x30u), t5, edi, 0x103b37ecu, 0x549u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        eax = t6;
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x3cu), (uint32_t)(eax));
    }
    xi_st32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x40u))), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x3cu))), (uint32_t)(arg2));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x44u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x44u), (uint32_t)(t7));
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return t7;
}
