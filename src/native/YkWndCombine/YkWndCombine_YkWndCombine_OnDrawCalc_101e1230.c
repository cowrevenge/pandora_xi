/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_YkWndCombine_OnDrawCalc_101e1230.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_is_focused_and_drawable_101187a0.h"

uint32_t YkWndCombine_YkWndCombine_OnDrawCalc(struct YkWndCombine *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg_0x4 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | arg_0x4;
        edx = in_edx;
        goto L_101e12d1;
    }
    if ((self->field_0x70) != 2u)
    {
        eax = (self->field_0x70);
        ecx = (self->field_0x8);
        edx = in_edx;
        esi = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (self->field_0x8)) + (76)) - 1u;
    }
    else
    {
        ecx = (self->field_0x8);
        esi = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (self->field_0x8)) + (76)) - 1u;
        if ((int32_t)esi >= 8)
        {
            loc_c = esi + 1u;
        }
        else
        {
            loc_c = 9u;
        }
        *out_edi = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = CTkMenuCtrlData_CTkMenuCtrlData_is_focused_and_drawable(0u, XI_CAST(struct CTkMenuCtrlData *, ecx), loc_c, edx, esi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = (XI_GLOBAL(uint32_t, 0x105781f8u));
        t4 = (CTkHelp_SetHelpString(t3, t1, t1, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    if ((int32_t)esi >= 10) goto L_101e12d1;
    if (xi_ld16(XI_PTR(unsigned char *, esi * 2u + (uint32_t)(uintptr_t)(self) + 0x22u)) != 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi * 2u + (uint32_t)(uintptr_t)(self) + 0x22u));
        goto L_101e1293;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi * 2u + (uint32_t)(uintptr_t)(self) + 0x22u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), 0u, 0u, eax, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t8;
    return (uint32_t)(eax);
L_101e1293: ;
    if ((self->field_0x70) != 2u) goto L_101e12ae;
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = (CTkItemInfo_CTkItemInfo_open_or_reset(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), eax, 0u, 0u, 0u, eax, (*out_edx), (pnx_esp - 0x14u), &pnx_callee_eax), pnx_callee_eax);
    t10 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t10;
    return (uint32_t)(eax);
L_101e12ae: ;
    t11 = xi_ld8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)(self) + 0x15u));
    arg_0x4 = (uint32_t)((uint8_t)t11);
    t12 = arg_0x4;
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0x8u;
    t13 = CTkInspect_fn_100eb490(0u, t12, (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    *out_edx = t14;
    pnx_esp = pnx_sp0_src - 0xcu;
    t15 = CTkItemInfo_CTkItemInfo_show_for_item(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), t13, 0u, t13, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
L_101e12d1: ;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)(eax);
}
