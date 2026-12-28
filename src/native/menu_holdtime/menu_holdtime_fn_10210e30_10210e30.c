/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndYesno_close_102112b0.h"

uint32_t menu_holdtime_fn_10210e30(struct menu_holdtime *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edx = (*out_edx);
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((self->field_0x14) == 0u) goto L_10210e40;
    eax = (self->field_0x14);
    return eax & 0xffffff00u;
L_10210e40: ;
    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (104)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
        xi_st16(XI_PTR(unsigned char *, eax) + (104), (uint16_t)(0u));
    }
    self->field_0x18 = (uint32_t)(arg2);
;
    self->field_0x14 = (uint32_t)(arg1);
;
    self->field_0x1c = (uint32_t)(arg3);
;
    self->field_0x34 = (uint32_t)(arg5);
;
    self->field_0x3c = (uint8_t)(0u);
;
    if ((uint8_t)arg6 != 0u)
    {
        self->field_0x39 = (uint8_t)((self->field_0x38));
;
    }
    else
    {
        self->field_0x39 = (uint8_t)(0u);
;
    }
    self->field_0x3a = (uint8_t)(0u);
;
    if (arg5 == 0u)
    {
        eax = arg5;
    }
    else
    {
        if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
        {
            eax = arg5;
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
            *out_eax = arg5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = (TargetMenu_SetText(XI_CAST(unsigned char *, ecx), arg5, 2u, eax, edx, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            eax = t1;
        }
    }
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)(self) + 0x20u;
    pnx_esp = pnx_sp0_src - 0x4u;
    t2 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u), 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_10210ebf;
    }
    eax = t2;
    self->field_0x14 = (uint32_t)(eax);
;
    return eax & 0xffffff00u;
L_10210ebf: ;
    if ((uint8_t)arg4 == 0u)
    {
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        (CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, XI_CAST(struct CTkMenuCtrlData *, ((uint32_t)(uintptr_t)self->field_0x8)), 2u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t4 = (*out_edx);
        edx = t4;
    }
    self->field_0x40 = (uint32_t)(arg7);
;
    if (arg7 == 0u)
    {
        xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (134), (uint8_t)(1u));
        eax = arg7;
    }
    else
    {
        t5 = ((uint32_t)(uintptr_t)self->field_0x8);
        xi_st8(XI_PTR(unsigned char *, t5) + (134), (uint8_t)(0u));
        eax = t5;
    }
    t6 = -((uint8_t)arg4 != 0u) + 2u;
    *out_ebx = t6;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = YkWndYesno_close(XI_PTRP(unsigned char *, self), t6, (pnx_esp - 0x8u), t6, (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return (t7 & 0xffffff00u) | 1u;
    return eax;
}
