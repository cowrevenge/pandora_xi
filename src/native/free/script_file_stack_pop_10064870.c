/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10064870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_file_stack_pop_10064870.h"
#include "fn_10313cef_10313cef.h"
#include "operator_delete_10311bf0.h"
#include "script_file_close_and_free_1006b820.h"

void script_file_stack_pop(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22cu));
        goto L_1006488c;
    }
    { xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); fn_10313cef(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0x10353b10u, reg_ebx, (*out_edi), in_edx, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx); }
    return;
L_1006488c: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22cu), (uint32_t)(eax - 1u));
    if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x22cu)) != 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x22cu));
        eax = eax - 1u;
        *out_edi = edi;
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); *out_edx = in_edx; pnx_callee_esi = reg_esi; t1 = (script_file_close_and_free(edi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        operator_delete(edi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22cu)) * 4u + 0x230u), (uint32_t)(0u));
    *out_edi = in_edi;
    return;
}
