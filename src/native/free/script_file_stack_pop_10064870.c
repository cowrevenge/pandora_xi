/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10064870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_file_stack_pop_10064870.h"
#include "fn_10313cef_10313cef.h"
#include "operator_delete_10311bf0.h"
#include "script_file_close_and_free_1006b820.h"

void script_file_stack_pop(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi = in_edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (xi_ld32(self + (556)) != 0u)
    {
        eax = xi_ld32(self + (556));
        goto L_1006488c;
    }
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)(fn_10313cef((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x10353b10u, 0u, edi, in_edx, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    return;
L_1006488c: ;
    xi_st32(self + (556), (uint32_t)(eax - 1u));
    if (xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x22cu)) != 0u)
    {
        edi = xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x22cu));
        eax = eax - 1u;
        *out_edi = edi;
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (script_file_close_and_free(edi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_eax = operator_delete(edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    }
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (556)) * 4u + 0x230u), (uint32_t)(0u));
    *out_edi = in_edi;
    return;
}
