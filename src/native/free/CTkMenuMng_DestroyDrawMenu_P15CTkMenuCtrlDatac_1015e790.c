/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015e790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuCtrlData_DestroyPrimitive_10118f30.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"

uint32_t CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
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
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + 0x6eu)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 0x6eu));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + 0x6eu));
        xi_st8(XI_PTR(unsigned char *, arg1 + 0x6eu), (uint8_t)(1u));
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = CTkMenuCtrlData_DestroyPrimitive(XI_CAST(unsigned char *, arg1), (*out_eax), (*out_edx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u)) != 0xeu) goto L_1015e7bd;
    xi_st8(XI_PTR(unsigned char *, arg1 + 0x70u), (uint8_t)(1u));
    *out_edx = edx;
    return eax;
L_1015e7bd: ;
    xi_st8(XI_PTR(unsigned char *, arg1 + 0x72u), (uint8_t)(0u));
    *out_eax = arg2;
    *out_edx = edx;
    t3 = CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, (uint32_t)(uintptr_t)(self)), 0u, 0u, arg1, arg2, 1u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x20u), &pnx_callee_eax, &reg_ecx, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_1015e7d4: ;
    *out_edx = edx;
    return eax;
}
