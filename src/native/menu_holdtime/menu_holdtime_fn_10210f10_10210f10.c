/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_holdtime_fn_10210f10_10210f10.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndYesno_close_102112b0.h"

uint32_t menu_holdtime_fn_10210f10(struct menu_holdtime *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != 0u) goto L_10210f22;
    return in_eax & 0xffffff00u;
L_10210f22: ;
    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu)) + 0x68u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
        xi_st16(XI_PTR(unsigned char *, eax + 0x68u), (uint16_t)(0u));
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint32_t)(arg5));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint8_t)(0u));
    if ((uint8_t)arg6 != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u))));
    }
    else
    {
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39u), (uint8_t)(0u));
    }
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3au), (uint8_t)(1u));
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
            t1 = TargetMenu_SetText(XI_CAST(unsigned char *, ecx), arg5, 2u, (*out_eax), (*out_edx), reg_esi, (pnx_sp0_src - 0x14u), out_edx);
            t2 = (*out_edx);
            eax = t1;
            edx = t2;
        }
    }
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3bu), (uint8_t)((uint8_t)arg4));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(arg7));
    if (arg7 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg4;
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x86u), (uint8_t)(1u));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg4;
        t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st8(XI_PTR(unsigned char *, t3 + 0x86u), (uint8_t)(0u));
        edx = t3;
    }
    t4 = -((uint8_t)eax != 0u) + 2u;
    *out_eax = t4;
    t5 = YkWndYesno_close(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x10u), t4, out_edx);
    return (t5 & 0xffffff00u) | 1u;
}
