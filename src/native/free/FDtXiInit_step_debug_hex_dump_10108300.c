/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10108300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiInit_step_debug_hex_dump_10108300.h"
#include "Allocator_Generic_10311bfb.h"
#include "debug_hex_dump_10108150.h"

uint32_t FDtXiInit_step_debug_hex_dump(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t eax = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    (debug_hex_dump(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = Allocator_Generic(0x14u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    XI_GLOBAL(uint32_t, 0x104e0b00u) = (uint32_t)(t3);
;
    if (t3 != 0u)
    {
        eax = t3;
        XI_GLOBAL(uint16_t, 0x104e0afcu) = (uint16_t)(1u);
;
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(arg1));
        xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(arg2));
        xi_st16(XI_PTR(unsigned char *, eax) + (16), (uint16_t)((uint16_t)arg3));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
    }
    return (uint32_t)(eax);
}
