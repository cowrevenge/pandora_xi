/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_holdtime_fn_10210f10_10210f10.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndYesno_close_102112b0.h"

uint32_t menu_holdtime_fn_10210f10(struct menu_holdtime *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx = (*out_edx);
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((self->field_0x14) != 0u) goto L_10210f22;
    return in_eax & 0xffffff00u;
L_10210f22: ;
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
    self->field_0x3a = (uint8_t)(1u);
;
    if (arg5 == 0u)
    {
        eax = arg5;
        edx = arg3;
    }
    else
    {
        if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
        {
            eax = arg5;
            edx = arg3;
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));
            *out_eax = arg5;
            *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = (TargetMenu_SetText(XI_CAST(unsigned char *, ecx), arg5, 2u, eax, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        }
    }
    self->field_0x3b = (uint8_t)((uint8_t)arg4);
;
    self->field_0x40 = (uint32_t)(arg7);
;
    if (arg7 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg4;
        xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (134), (uint8_t)(1u));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg4;
        t3 = ((uint32_t)(uintptr_t)self->field_0x8);
        xi_st8(XI_PTR(unsigned char *, t3) + (134), (uint8_t)(0u));
        edx = t3;
    }
    t4 = -((uint8_t)eax != 0u) + 2u;
    *out_eax = t4;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = YkWndYesno_close(XI_PTRP(unsigned char *, self), t4, (pnx_esp - 0x8u), t4, (uint32_t *)(uintptr_t)(out_edx));
    return (t5 & 0xffffff00u) | 1u;
    return eax;
}
