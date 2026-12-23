/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015e6e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SaveCursolInfo_10118830.h"
#include "CTkMenuCtrlData_ReqWindowClose_101187f0.h"
#include "CTkMenuMng_fn_10123ea0_10123ea0.h"
#include "NetCellFont_InvokeCallback7C_1011a3b0.h"

void CTkMenuMng_CTkMenuMng_CloseDrawMenu(struct CTkMenuMng *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1015e788;
    }
    *out_eax = in_eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CTkMenuCtrlData_CTkMenuCtrlData_SaveCursolInfo(XI_CAST(struct CTkMenuCtrlData *, arg1), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) != 0xeu)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1015e719;
    }
    eax = t1;
    edx = t3;
    if ((uint8_t)arg5 == 0u) goto L_1015e710;
    xi_st8(XI_PTR(unsigned char *, arg1) + (117), (uint8_t)(1u));
    *out_edx = edx;
    return;
L_1015e710: ;
    xi_st8(XI_PTR(unsigned char *, arg1) + (117), (uint8_t)(0u));
    *out_edx = edx;
    return;
L_1015e719: ;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = (CTkMenuMng_fn_10123ea0(), 0u);
    t5 = (*out_ecx);
    xi_st8(XI_PTR(unsigned char *, arg1) + (115), (uint8_t)((uint8_t)arg3));
    xi_st8(XI_PTR(unsigned char *, arg1) + (114), (uint8_t)((uint8_t)arg4));
    *out_eax = (t4 & 0xffffff00u) | (uint8_t)arg4;
    *out_edx = arg2;
    pnx_esp = pnx_sp0_src - 0x10u;
    t6 = (CTkMenuCtrlData_ReqWindowClose(XI_CAST(unsigned char *, arg1), arg2, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (52)) & 1u)
    {
        eax = (t6 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (52));
        ecx = (t7 & 0xffffff00u) | 1u;
        edx = t8;
    }
    else
    {
        eax = (t6 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (52));
        ecx = (t7 & 0xffffff00u) | 1u;
        edx = t8;
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (114)) == 0u)
        {
            if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
                t9 = xi_ld8(XI_PTR(unsigned char *, arg1) + (111));
                xi_st16(XI_PTR(unsigned char *, eax) + (106), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (106)) - (uint16_t)(uint32_t)(int8_t)t9)));
                xi_st8(XI_PTR(unsigned char *, arg1) + (111), (uint8_t)(0u));
                edx = (edx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)t9;
            }
        }
    }
    if (arg1 == (self->field_0x58))
    {
        self->field_0x58 = (uint32_t)(0u);
;
    }
    if ((uint8_t)arg5 == 0u) goto L_1015e77e;
    xi_st8(XI_PTR(unsigned char *, arg1) + (117), (uint8_t)((uint8_t)ecx));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t10 = (NetCellFont_InvokeCallback7C(0u, XI_CAST(unsigned char *, arg1), edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_edx);
    *out_edx = t11;
    return;
L_1015e77e: ;
    xi_st8(XI_PTR(unsigned char *, arg1) + (117), (uint8_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t12 = (NetCellFont_InvokeCallback7C(0u, XI_CAST(unsigned char *, arg1), edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
L_1015e788: ;
    *out_edx = edx;
    return;
}
