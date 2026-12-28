/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ec10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_format_braced_inner_step_a_inner_step_1022ec10.h"
#include "MenuPanelsSubC_OnDrawPrimitive_forward_helper_1022f140.h"

uint32_t XiAtelMess_format_braced_inner_step_a_inner_step(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if ((int32_t)arg1 < 15) goto L_1022ec1c;
    return 0u;
L_1022ec1c: ;
    *out_eax = arg1 * 0x25u;
    *out_edx = arg1 * 9u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (MenuPanelsSubC_OnDrawPrimitive_forward_helper(eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, t1) + (0)) != 0x5fu)
    {
        eax = t1;
        ecx = 0u;
        goto L_1022ec46;
    }
    eax = t1;
    ecx = 0u;
    edx = (t2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t1) + (0));
L_1022ec3c: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + ecx + 1u)) == 0x5fu)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + ecx + 1u));
        ecx = ecx + 1u;
        goto L_1022ec3c;
    }
    ecx = ecx + 1u;
L_1022ec46: ;
    return eax + ecx;
    return eax;
}
