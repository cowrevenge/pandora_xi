/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b7c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_file_open_push_1006b7c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "fn_1031201e_1031201e.h"
#include "operator_delete_10311bf0.h"
#include "script_file_close_and_free_1006b820.h"

uint32_t script_file_open_push(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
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
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)((script_file_close_and_free((uint32_t)(uintptr_t)(self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(self + (8), (uint32_t)(arg3));
    *out_eax = arg3;
    *out_ecx = t1;
    *out_edx = t2;
    t3 = Allocator_Generic(arg3, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(self + (4), (uint32_t)(t3));
    if (arg2 == 1u)
    {
        eax = 0x1035405cu;
        ecx = t4;
        edx = t5;
    }
    else
    {
        ecx = t4;
        edx = t5;
        eax = 0x10354058u;
    }
    *out_eax = arg1;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (fn_1031201e(arg1, eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(t6));
    if (t6 != 0u)
    {
        eax = t6;
    }
    else
    {
        eax = t6;
        edx = t7;
        t8 = xi_ld32(self + (4));
        pnx_esp = pnx_sp0_src - 0x4u;
        *out_eax = operator_delete(t8, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        eax = 0u;
    }
    return eax;
    return eax;
}
