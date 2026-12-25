/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10292420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqIOReadItems_10292420.h"
#include "SqNibbleSwap_SwapNibblesXor_102924b0.h"
#include "sqIORead_10292320.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqIOReadItems(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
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
    t1 = sqIORead(XI_CAST(unsigned char *, (*out_ecx)), arg1, arg2, (uint32_t)(uintptr_t)(arg3), arg4, 0u, edx, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == arg3)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = t1;
    }
    else
    {
        eax = t1;
        edx = t3;
        ebx = t1;
        if ((xi_ld8(XI_PTR(unsigned char *, arg4) + (12)) & 0x10u) == 0u)
        {
            ecx = arg4;
        }
        else
        {
            *out_eax = eax;
            *out_ecx = arg4;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t4 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            *out_ecx = t5;
            *out_edx = t6;
            pnx_esp = pnx_sp0_src - 0x14u;
            t7 = sq_debug_printf(0x103bb218u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t8 = (*out_ecx);
            t9 = (*out_edx);
            eax = t7;
            ecx = t8;
            edx = t9;
        }
    }
    if ((XI_GLOBAL(uint8_t, 0x109f8269u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x109f8269u));
        pnx_esp = pnx_sp0_src - 0x20u;
        (SqNibbleSwap_SwapNibblesXor(arg1, arg2 * arg3, eax, edx), 0u);
    }
    return ebx;
    return eax;
}
