/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019b6d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_keylayou_fn_1019b6d0_1019b6d0.h"
#include "CTkMenuMng_CTkMenuMng_set_FrameRes_101606d0.h"
#include "CTkMenuMng_CTkMenuMng_set_member_for_KeyLayoutMenu_draw_buttons_101606e0.h"
#include "FsConfigMenu_DrawButtonShape_10196a20.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "KeyLayoutMenu_draw_buttons_step_GetButtonStatus_1019b830.h"
#include "menu_keylayou_fn_1019b800_1019b800.h"

void menu_keylayou_fn_1019b6d0(struct menu_keylayou *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;

    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t of;
    uint32_t sf;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int16_t)(XI_GLOBAL(uint16_t, 0x106218b8u)) >= 1024)
    {
        eax = in_eax;
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x106218b8u));
        edx = in_edx;
        ebp = (self->field_0x38);
        edi = (self->field_0x3c);
    }
    else
    {
        ebp = (self->field_0x38);
        edi = (self->field_0x3c);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (CTkMenuMng_CTkMenuMng_set_FrameRes(XI_CAST(uint32_t *, 0x10621838u), 0xffffffffu), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = (t2 & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x106218b8u));
        edx = t3;
        ebp = 0xffffffffu;
    }
    if ((XI_GLOBAL(uint8_t, 0x106218edu)) == 0xffu)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106218edu));
        goto L_1019b712;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106218edu));
    if ((uint8_t)eax == 0u) goto L_1019b782;
    if ((uint8_t)eax != 1u) goto L_1019b72d;
L_1019b712: ;
    sf = (int16_t)((uint16_t)ecx - 0x280u) < 0;
    of = (((uint16_t)ecx ^ 0x280u) & ((uint16_t)ecx ^ (uint16_t)((uint16_t)ecx - 0x280u))) >> 0xfu;
L_1019b717: ;
    if (sf != of)
    {
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t4 = (CTkMenuMng_CTkMenuMng_set_member_for_KeyLayoutMenu_draw_buttons(XI_CAST(uint32_t *, 0x10621838u), 0xffffffffu), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = (t4 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106218edu));
        ecx = t5;
        edx = t6;
        edi = 0xffffffffu;
    }
L_1019b72d: ;
    if ((int8_t)eax >= 0)
    {
        ebx = (in_ebx & 0xffffff00u) | 1u;
    }
    else
    {
        self->field_0x38 = (uint32_t)(1u);
;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t7 = (FsConfig_setConfigValue(0x9du, 1u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
        ebx = in_ebx & 0xffffff00u;
    }
    if ((int8_t)(XI_GLOBAL(uint8_t, 0x106218eeu)) >= 0)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106218eeu));
        loc_4 = ((uint32_t)(uintptr_t)(self) & 0xffffffu) | 0x1000000u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x106218eeu));
        loc_4 = (uint32_t)(uintptr_t)(self) & 0xffffffu;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t9 = (CTkMenuMng_CTkMenuMng_set_FrameRes(XI_CAST(uint32_t *, 0x10621838u), ebp), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (CTkMenuMng_CTkMenuMng_set_member_for_KeyLayoutMenu_draw_buttons(XI_CAST(uint32_t *, 0x10621838u), edi), 0u);
    t12 = (*out_edx);
    if ((uint8_t)ebx == 0u)
    {
        eax = t11;
        edx = t12;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        (KeyLayoutMenu_draw_buttons_step_GetButtonStatus(XI_PTRP(unsigned char *, self), 0xcu, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t14 = (*out_edx);
        edx = t14;
    }
    else
    {
        eax = t11;
        edx = t12;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        (menu_keylayou_fn_1019b800(XI_CAST(uint32_t *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), 0xcu, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t13 = (*out_edx);
        edx = t13;
    }
    t15 = (self->field_0x38);
    *out_ebx = ebx;
    *out_eax = t15;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t16 = FsConfigMenu_DrawButtonShape(XI_PTRP(unsigned char *, self), t15, 0xcu, 0xdu, eax, ebp, ebx, edi, 0u, 0u, (pnx_esp - 0x10u), out_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    if (loc_4 >> 0x18u == 0u)
    {
        eax = (t16 & 0xffffff00u) | loc_4 >> 0x18u;
        edx = t17;
        goto L_1019b7cc;
    }
    eax = (t16 & 0xffffff00u) | loc_4 >> 0x18u;
    edx = t17;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t18 = (menu_keylayou_fn_1019b800(XI_CAST(uint32_t *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), 0xeu, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = (menu_keylayou_fn_1019b800(XI_CAST(uint32_t *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), 0xfu, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t21 = (*out_edx);
    t22 = (self->field_0x3c);
    *out_ebx = ebx;
    FsConfigMenu_DrawButtonShape(XI_PTRP(unsigned char *, self), t22, 0xeu, 0xfu, eax, ebp, ebx, edi, 0u, 0u, (pnx_esp - 0x10u), out_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return;
L_1019b782: ;
    sf = (int16_t)((uint16_t)ecx - 0x400u) < 0;
    of = (((uint16_t)ecx ^ 0x400u) & ((uint16_t)ecx ^ (uint16_t)((uint16_t)ecx - 0x400u))) >> 0xfu;
    goto L_1019b717;
L_1019b7cc: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t23 = (KeyLayoutMenu_draw_buttons_step_GetButtonStatus(XI_PTRP(unsigned char *, self), 0xeu, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t24 = (*out_edx);
    (KeyLayoutMenu_draw_buttons_step_GetButtonStatus(XI_PTRP(unsigned char *, self), 0xfu, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = in_ebx;
    return;
}
