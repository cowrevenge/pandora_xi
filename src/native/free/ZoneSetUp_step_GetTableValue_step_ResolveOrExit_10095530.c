/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10095530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneSetUp_step_GetTableValue_step_ResolveOrExit_10095530.h"
#include "Allocator_Generic_10311bfb.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "XiAtelBuff_empty_a_wrapper_1008a890.h"

uint32_t ZoneSetUp_step_GetTableValue_step_ResolveOrExit(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ebx = arg2;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = FileMng_ResolveOrExit(0u, XI_CAST(unsigned char *, t1), arg2, eax, edx, esi, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0xffffffffu)
    {
        eax = t2;
    }
    else
    {
        ecx = t3;
        edx = t4;
        esi = t2;
        *out_eax = esi + 0x5dcu;
        pnx_esp = pnx_sp0_src - 0xcu;
        t5 = Allocator_Generic(esi + 0x5dcu, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t5));
        *out_ebx = arg2;
        *out_edx = t6;
        pnx_esp = pnx_sp0_src - 0x4u;
        t7 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662dccu))), 0u, arg2, t5, esi, esi, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t8 = (*out_edx);
        if ((uint8_t)arg3 != 1u)
        {
            eax = t7;
        }
        else
        {
            eax = t7;
            edx = t8;
            pnx_esp = pnx_sp0_src - 0xcu;
            t9 = XiAtelBuff_empty_a_wrapper(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), esi, eax, edx, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax));
            eax = t9;
        }
    }
    *out_ebx = in_ebx;
    return eax;
}
