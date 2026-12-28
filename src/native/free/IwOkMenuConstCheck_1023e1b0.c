/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023e1b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IwOkMenuConstCheck_1023e1b0.h"
#include "CTkMenuMng_GetResourceMenu_1015e030.h"
#include "SjisFontTextSizeGetStrHSpace_1011d460.h"

uint32_t IwOkMenuConstCheck(uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10350334u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    t1 = CTkMenuMng_GetResourceMenu(XI_CAST(unsigned char *, 0x10621838u), 0x10350334u, 0u, in_edi, edx, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    t3 = xi_ld32(XI_PTR(unsigned char *, t1) + (16));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, t1) + (20));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t4));
    SjisFontTextSizeGetStrHSpace(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0u, 0u, in_edi, (*out_edx), in_esi, (pnx_esp - 0x10u), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    if ((int32_t)((uint32_t)(int16_t)t4 - (uint32_t)(int16_t)t3) < (int16_t)xi_ld16(pnx_sp0 + (-12)))
    {
        eax = (uint32_t)(int16_t)t4 - (uint32_t)(int16_t)t3;
        edx = (uint32_t)(int16_t)t3;
        goto L_1023e217;
    }
    if ((int32_t)((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6))) < (int16_t)xi_ld16(pnx_sp0 + (-10)))
    {
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
        goto L_1023e217;
    }
    edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
    *out_edx = edx;
    return 1u;
L_1023e217: ;
    *out_edx = edx;
    return 0xffffffffu;
    return eax;
}
