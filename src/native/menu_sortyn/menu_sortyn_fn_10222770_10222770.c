/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10222770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_sortyn_fn_10222770_10222770.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

uint32_t menu_sortyn_fn_10222770(struct menu_sortyn *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg1 != 0u) goto L_10222781;
    return arg1 & 0xffffff00u;
L_10222781: ;
    self->field_0x14 = (uint32_t)(arg1);
;
    self->field_0x18 = (uint32_t)(arg2);
;
    self->field_0x1c = (uint32_t)(arg3);
;
    self->field_0x20 = (void *)(uintptr_t)(arg4);
;
    self->field_0x24 = (uint32_t)(arg6);
;
    *out_eax = arg6;
    *out_edx = arg4;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1038610cu, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x1038610cu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t2 = in_edx;
    if ((self->field_0x8) == 0u)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        ecx = (self->field_0x8);
        edx = t2;
        if ((uint8_t)arg5 != 0u)
        {
            eax = (eax & 0xffffff00u) | (uint8_t)arg5;
        }
        else
        {
            eax = (eax & 0xffffff00u) | (uint8_t)arg5;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t3 = (CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(0u, XI_CAST(struct CTkMenuCtrlData *, ecx), 2u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_of, in_pf, in_sf, in_zf, eax, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            eax = t3;
        }
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
