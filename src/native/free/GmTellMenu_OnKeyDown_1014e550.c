/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014e550 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "GmTellMenu_OnKeyDown_1014e550.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "NpcChoiceListMenu_get_selected_choice_1014e1d0.h"
#include "SetMusicTrackVolume_B_10037bf0.h"

uintptr_t GmTellMenu_OnKeyDown(struct o_1014e550_0 *self, uint32_t arg1, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((int16_t)(*(struct o_1014e550_v9 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_56) > 0)
    {
        eax = (uintptr_t)(*(struct o_1014e550_v9 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        edx = in_edx;
        goto L_1014e600;
    }
    eax = (uintptr_t)(*(struct o_1014e550_v9 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    if ((((uint32_t)((int16_t)arg1)) - 1u) > 5u)
    {
        edx = in_edx;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        edi = ((uint32_t)in_edi & 0xffff0000u) | ((struct o_1014e550_v9 *)eax)->f_4c;
        goto L_1014e5dc;
    }
    edi = ((uint32_t)in_edi & 0xffff0000u) | ((struct o_1014e550_v9 *)eax)->f_4c;
    switch (((uint32_t)((int16_t)arg1)) - 1u)
    {
        case 0:
            goto L_1014e57b;
        case 1:
            goto L_1014e5a9;
        case 4:
            goto L_1014e5c5;
        case 5:
            goto L_1014e5ce;
        case 2:
            ;
        case 3:
            edx = in_edx;
            ebx = (uint32_t)in_ebx & 0xffffff00u;
            goto L_1014e5dc;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1014e57b:;
    if (((int16_t)self->a_0[0].f_30_2) >= ((int32_t)((uint32_t)self->a_0[0].f_24_4 - 1u)))
    {
        edx = (uint32_t)((int16_t)self->a_0[0].f_30_2);
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | self->a_0[0].f_30_2;
        ecx = (uint32_t)self->a_0[0].f_24_4 - 1u;
        t5 = self->a_0[0].f_32_2;
        self->a_0[0].f_30_2 = (uint16_t)((uint16_t)(((uint32_t)eax) + 1u));
        if (((int32_t)(((uint32_t)((int16_t)(((uint32_t)eax) + 1u))) - ((uint32_t)((int16_t)t5)))) < 3)
        {
            edx = (uint32_t)((int16_t)t5);
            ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
        }
        else
        {
            ecx = (((uint32_t)ecx) & 0xffff0000u) | t5;
            edx = (uint32_t)((int16_t)t5);
            self->a_0[0].f_32_2 = (uint16_t)((uint16_t)(((uint32_t)ecx) + 1u));
            ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
        }
    }
L_1014e5dc:;
    if (((int16_t)edi) <= ((int32_t)self->a_0[0].f_24_4))
    {
        eax = self->a_0[0].f_24_4;
        ecx = (uint32_t)((int16_t)edi);
        goto L_1014e5f7;
    }
    eax = self->a_0[0].f_24_4;
    *out_edx = edx;
    t6 = (XI_AT(-20) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)(*(struct o_1014e550_v9 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, eax, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_1014e5a9:;
    if (((int16_t)self->a_0[0].f_30_2) <= 0)
    {
        edx = in_edx;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 1u) & 0xffff0000u) | self->a_0[0].f_30_2;
        t4 = self->a_0[0].f_32_2;
        self->a_0[0].f_30_2 = (uint16_t)((uint16_t)(((uint32_t)eax) - 1u));
        if (((int16_t)(((uint32_t)eax) - 1u)) < ((int16_t)t4))
        {
            eax = ((uint32_t)eax) - 1u;
            self->a_0[0].f_32_2 = (uint16_t)((uint16_t)((uint32_t)eax));
        }
        edx = in_edx;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    }
    goto L_1014e5dc;
L_1014e5c5:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_esi = reg_esi;
        ((XI_AT(-16) NpcChoiceListMenu_get_selected_choice((struct o_1014e1d0_0 *)self, reg_edi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    edx = t3;
    ebx = (uint32_t)in_ebx & 0xffffff00u;
    goto L_1014e5dc;
L_1014e5ce:;
    self->f_548 = (uint16_t)0xffu;
    *out_edx = in_edx;
    (XI_AT(-16) SetMusicTrackVolume_B((void **)self, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx));
    t2 = (*out_edx);
    edx = t2;
    ebx = (uint32_t)in_ebx & 0xffffff00u;
    goto L_1014e5dc;
L_1014e5f7:;
    if (((uint8_t)ebx) != 0u)
    {
        *out_eax = eax;
        *out_edx = edx;
        t8 = (XI_AT(-12) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx));
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
L_1014e600:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GmTellMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a13) GmTellMenu_OnKeyDown((struct o_1014e550_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
