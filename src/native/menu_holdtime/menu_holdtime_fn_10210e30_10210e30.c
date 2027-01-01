/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndYesno_close_102112b0.h"

uint32_t menu_holdtime_fn_10210e30(struct menu_holdtime *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) == 0u) goto L_10210e40;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    return eax & 0xffffff00u;
L_10210e40: ;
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
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3au), (uint8_t)(0u));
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
            t1 = TargetMenu_SetText(XI_CAST(unsigned char *, ecx), arg5, 2u, (*out_eax), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), out_edx);
            eax = t1;
        }
    }
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)(self) + 0x20u;
    { pnx_callee_eax = (*out_eax); t2 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), in_cf, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x14u), (uint32_t)(uintptr_t)(self) + 0x20u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t3 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_10210ebf;
    }
    eax = t2;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(eax));
    return eax & 0xffffff00u;
L_10210ebf: ;
    if ((uint8_t)arg4 == 0u)
    {
        *out_edx = edx;
        CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, XI_CAST(struct CTkMenuCtrlData *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 2u, in_af, in_cf, in_df, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t4 = (*out_edx);
        edx = t4;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(arg7));
    if (arg7 == 0u)
    {
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x86u), (uint8_t)(1u));
        eax = arg7;
    }
    else
    {
        t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st8(XI_PTR(unsigned char *, t5 + 0x86u), (uint8_t)(0u));
        eax = t5;
    }
    t6 = -((uint8_t)arg4 != 0u) + 2u;
    *out_ebx = t6;
    *out_eax = eax;
    t7 = YkWndYesno_close(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x10u), t6, out_edx);
    *out_ebx = in_ebx;
    return (t7 & 0xffffff00u) | 1u;
}
