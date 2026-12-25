/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10108350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiInit_do_debug_hex_dump_10108350.h"
#include "Allocator_Generic_10311bfb.h"
#include "debug_hex_dump_10108150.h"

void FDtXiInit_do_debug_hex_dump(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)((debug_hex_dump(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = (uint16_t)arg1 * 0x14u;
    *out_eax = t3;
    t4 = Allocator_Generic(t3, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    XI_GLOBAL(uint32_t, 0x104e0b00u) = (uint32_t)(t4);
;
    if (t4 == 0u)
    {
        eax = t4;
    }
    else
    {
        eax = t4;
        XI_GLOBAL(uint16_t, 0x104e0afcu) = (uint16_t)((uint16_t)arg1);
;
        if ((uint16_t)arg1 == 0u) goto L_101083a5;
        ecx = 0u;
L_10108389: ;
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(0u));
        xi_st16(XI_PTR(unsigned char *, eax) + (16), (uint16_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
        if ((uint16_t)(ecx + 1u) < (XI_GLOBAL(uint16_t, 0x104e0afcu)))
        {
            eax = eax + 0x14u;
            ecx = ecx + 1u;
            goto L_10108389;
        }
        eax = eax + 0x14u;
    }
L_101083a5: ;
    *out_edx = 0u;
    return;
}
