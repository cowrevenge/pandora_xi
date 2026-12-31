/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10241a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_lobbywin_fn_10241a10_10241a10.h"
#include "CIwSelectMenu_OnDrawPrimitive_10241e20.h"
#include "CIwSelectMenu_OnInitialUpdatePrimitive_10241c10.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "KaWindow_Draw_10234ab0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "menu_lobbywin_fn_10241c60_10241c60.h"
#include "menu_lobbywin_fn_102421e0_102421e0.h"

uint32_t menu_lobbywin_fn_10241a10(uint32_t pnx_entry, struct menu_lobbywin *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_sf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
uint32_t eax = (*out_eax);
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t loc_28;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10241a93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10241a93;
    case 0x10241a9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10241a9a;
    case 0x10241addu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10241add;
    case 0x10241aedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10241aed;
    case 0x10241b06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10241b06;
    case 0x10241b15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10241b15;
    case 0x10241b18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10241b18;
    case 0x10241b2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10241b2d;
    case 0x10241b38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10241b38;
    case 0x10241b41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10241b41;
    case 0x10241b80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; goto E_10241b80;
    case 0x10241b90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; goto E_10241b90;
    case 0x10241babu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; goto E_10241bab;
    case 0x10241bbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; goto E_10241bbe;
    case 0x10241bc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; goto E_10241bc9;
    case 0x10241bceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; goto E_10241bce;
    case 0x10241be2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; goto E_10241be2;
    case 0x10241bf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct menu_lobbywin *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10241bf2;
    default: break;
    }
E_10241a10:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1036c19cu));
    xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t1 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036c19cu, eax, 0u, ebx, edi, edx, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (572));
    (CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_sp0_src - 0x30u), 0u, 1u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    *out_edx = 0u;
    t4 = YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, t3), 0x3f800000u, 0x80808080u, 0u, 1u, 0u, 0u, 0x3f800000u, 1u, ebx, edi, edx, in_esi, in_fswx, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)), eax, ((uint32_t)(uintptr_t)self->field_0x8), 0u, ebx, edi, 0u, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t7 = (*out_edx);
    if (t6 == 0u)
    {
        edx = t7;
    }
    else
    {
        eax = t6;
        edx = t7;
E_10241a93:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
E_10241a9a:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)((XI_GLOBAL(uint32_t, 0x106218b4u))));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-4), (uint32_t)((XI_GLOBAL(uint32_t, 0x106218b8u))));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x20808080u));
            t8 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) >> 0x10u) + 0x20u;
            t9 = (XI_GLOBAL(uint32_t, 0x106218b8u));
            xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(t8));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0xfffffff0u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            xi_st32(XI_PTR(unsigned char *, t10) + (0), (uint32_t)((uint32_t)(int16_t)t9));
            *out_edx = t10;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            (KaWindow_Draw(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (4))), 0x3f800000u, 0x20808080u, 0u, 0xfffffff0u, 0x3f800000u, 0u, 0u, (pnx_esp - 0x20u), 0u, 0x3f800000u, 0x3f800000u, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t11 = (*out_edx);
            edx = t11;
        }
    }
E_10241add:
    t12 = ((uint32_t)(uintptr_t)self->field_0x28) + 1u;
    self->field_0x28 = (void *)(uintptr_t)(t12);
;
    if ((int32_t)t12 < 150)
    {
        eax = t12;
    }
    else
    {
E_10241aed:
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u + 0xacu)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1066908cu));
            edx = (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u;
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x1066908cu));
            edx = (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u;
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (XI_GLOBAL(uint32_t, 0x1066908cu)) * 0xb0u + 0xacu));
E_10241b06:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            t13 = (menu_lobbywin_fn_102421e0(0u, XI_PTRP(struct menu_lobbywin *, self), 1u, ebx, edi, in_esi, in_sf, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x8u), 1u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t14 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x10487fb0u) = (uint32_t)(edi);
;
            eax = t13;
            edx = t14;
        }
E_10241b15:
        self->field_0x28 = (void *)(uintptr_t)(0u);
;
    }
E_10241b18:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3ccccccdu));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    pnx_gcall_at(pnx_esp, 0x102429a0u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 0x3ccccccdu);
    t15 = (*out_edx);
    edx = t15;
    ebx = (uint32_t)(uintptr_t)(self) + 0x34u;
    edi = 1u;
L_10241b2d: ;
E_10241b2d:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (52)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (52));
        ecx = ((uint32_t)(uintptr_t)self->field_0x8);
        loc_28 = edi;
E_10241b41:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 0u, loc_28, edi, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t17 = (*out_edx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_ebx = ebx;
        *out_edi = edi;
        (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, (uint32_t)(xi_ld32(((uint32_t)(uintptr_t)(self)) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), edi, 1u, ebx, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
        t18 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-14)) + 2u;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t18));
        t19 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16)) + 4u;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t19));
        t20 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-12)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t20));
        *out_edx = t19;
        (CIwSelectMenu_OnInitialUpdatePrimitive(t20, t19, t18, ebx, eax, edi, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t21 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, ebx) + (96)) == 0u)
        {
            edx = t21;
        }
        else
        {
E_10241b80:
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (0))) + (940)) == 0u)
            {
                edx = xi_ld32(pnx_sp0 + (-20));
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (0))) + (940));
E_10241b90:
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0x80808080u));
                t22 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-14));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t22));
                t23 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16)) - 0x16u;
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t23));
                *out_edx = t22;
                pnx_esp = pnx_sp0_src - 0x24u;
                YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), 0u, t23, t22, 0x80808080u, 0u, ebx, edi, edx, in_esi, in_fswx, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t24 = (*out_edx);
                edx = t24;
            }
        }
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (52));
        ecx = ((uint32_t)(uintptr_t)self->field_0x8);
        loc_28 = edi;
E_10241b38:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(5u));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 5u, loc_28, edi, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t16 = (*out_edx);
        edx = t16;
    }
E_10241bab:
    if ((int32_t)edi < 16)
    {
        ebx = ebx + 0xb0u;
        edi = edi + 1u;
        goto L_10241b2d;
    }
E_10241bbe:
    if ((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (76)) - 1u) < 0)
    {
        ebx = xi_ld32(pnx_sp0 + (-36));
    }
    else
    {
        eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (76)) - 1u;
        ebx = xi_ld32(pnx_sp0 + (-36));
E_10241bc9:
        if ((int32_t)eax <= 16)
        {
E_10241bce:
            if (xi_ld32(XI_PTR(unsigned char *, eax * 0xb0u + (uint32_t)(uintptr_t)(self) + 0x68u)) != 0u)
            {
                edx = eax * 0xb0u;
                eax = eax * 0xb0u + (uint32_t)(uintptr_t)(self);
E_10241be2:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(eax + 0x34u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                (menu_lobbywin_fn_10241c60((uint32_t)(pnx_sp0_src + (uint32_t)(-20)), eax + 0x34u, 0u, 0u, ebx, edi, edx, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), eax + 0x34u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            }
        }
    }
E_10241bf2:
    t25 = (self->field_0x24);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t25));
    t26 = (self->field_0x20);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    *out_edx = t26;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    t27 = CIwSelectMenu_OnDrawPrimitive((uint32_t)(pnx_sp0_src + (uint32_t)(-20)), t26, t25, 0u, ebx, edi, 0u, 0u, (pnx_esp - 0x10u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t28 = (*out_edx);
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    *out_edx = t28;
    return t27;
}
