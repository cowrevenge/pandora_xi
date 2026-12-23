/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015e790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuCtrlData_DestroyPrimitive_10118f30.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"

void CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1015e7d4;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (110)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (110));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (110));
        xi_st8(XI_PTR(unsigned char *, arg1) + (110), (uint8_t)(1u));
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = CTkMenuCtrlData_DestroyPrimitive(XI_CAST(unsigned char *, arg1), eax);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) != 0xeu) goto L_1015e7bd;
    xi_st8(XI_PTR(unsigned char *, arg1) + (112), (uint8_t)(1u));
    *out_edx = edx;
    return;
L_1015e7bd: ;
    xi_st8(XI_PTR(unsigned char *, arg1) + (114), (uint8_t)(0u));
    *out_eax = arg2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = (uint32_t)(uintptr_t)((CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, arg2, 1u, 0u, 0u, eax, edx, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_1015e7d4: ;
    *out_edx = edx;
    return;
}
