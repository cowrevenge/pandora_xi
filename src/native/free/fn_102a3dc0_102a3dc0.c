/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a3dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_102a3dc0_102a3dc0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "fn_102a3e20_102a3e20.h"

uint32_t fn_102a3dc0(uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x109a2858u)) + 0x38u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x109a2858u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x109a2858u));
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx + 0x30u));
        { pnx_callee_eax = reg_eax; t2 = (SqMem_AllocZeroed(t1, 0x30u, 0x103bd8d4u, 0x81u, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &reg_ecx, &reg_edx), pnx_callee_eax); }
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x109a2858u)) + 0x38u), (uint32_t)(t2));
        ecx = (XI_GLOBAL(uint32_t, 0x109a2858u));
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx + 0x34u)) * 0x30u + xi_ld32(XI_PTR(unsigned char *, ecx + 0x38u));
    t4 = xi_ld32(XI_PTR(unsigned char *, ecx + 0x34u)) + 1u;
    t5 = xi_ld32(XI_PTR(unsigned char *, ecx + 0x38u));
    xi_st32(XI_PTR(unsigned char *, ecx + 0x34u), (uint32_t)(t4));
    (fn_102a3e20(t3, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx), pnx_callee_eax);
    return t3;
}
