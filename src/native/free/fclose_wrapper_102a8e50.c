/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a8e50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fclose_wrapper_102a8e50.h"
#include "fclose_do_mdlview_printf_to_output_102a8890.h"
#include "fn_10311f70_10311f70.h"

uint32_t fclose_wrapper(uint32_t arg1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x34u);
    t1 = fclose_do_mdlview_printf_to_output(XI_CAST(unsigned char *, arg1), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx, &pnx_callee_esi);
    t2 = (*out_ecx);
    if (t1 != 0u)
    {
        ecx = t2;
        goto L_102a8e6f;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_102a8e6f: ;
    t3 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t3));
    pnx_esp = pnx_sp0_src - 0x28u;
    fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), t3, 0u, t3, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_edx);
    return xi_ld16(pnx_sp0 + (-40)) == 0x1dau;
    return eax;
}
