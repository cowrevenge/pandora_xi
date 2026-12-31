/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014e410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NpcChoiceListMenu_OnKeyDown_1014e410.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "NpcChoiceListMenu_get_selected_choice_1014e1d0.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_query_fn_1014e0f0_1014e0f0.h"

uint32_t NpcChoiceListMenu_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (86)) > 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1014e4fe;
    }
    ecx = xi_ld32(self + (8));
    if ((uint32_t)(int16_t)arg1 - 1u > 0x1au)
    {
        eax = (uint32_t)(int16_t)arg1 - 1u;
        edx = in_edx;
        edi = (in_edi & 0xffff0000u) | xi_ld16(self + (48));
        goto L_1014e4f2;
    }
    edi = (in_edi & 0xffff0000u) | xi_ld16(self + (48));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1014e504u + xi_ld8(XI_PTR(unsigned char *, 0x1014e528u + (uint32_t)(int16_t)arg1 - 1u)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1014e444u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1014e528u + (uint32_t)(int16_t)arg1 - 1u)); goto L_1014e444;
    case 0x1014e45eu: edx = xi_ld8(XI_PTR(unsigned char *, 0x1014e528u + (uint32_t)(int16_t)arg1 - 1u)); goto L_1014e45e;
    case 0x1014e47eu: edx = xi_ld8(XI_PTR(unsigned char *, 0x1014e528u + (uint32_t)(int16_t)arg1 - 1u)); goto L_1014e47e;
    case 0x1014e48du: goto L_1014e48d;
    case 0x1014e49cu: edx = xi_ld8(XI_PTR(unsigned char *, 0x1014e528u + (uint32_t)(int16_t)arg1 - 1u)); goto L_1014e49c;
    case 0x1014e4abu: edx = xi_ld8(XI_PTR(unsigned char *, 0x1014e528u + (uint32_t)(int16_t)arg1 - 1u)); goto L_1014e4ab;
    case 0x1014e4bau: edx = xi_ld8(XI_PTR(unsigned char *, 0x1014e528u + (uint32_t)(int16_t)arg1 - 1u)); goto L_1014e4ba;
    case 0x1014e4d0u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1014e528u + (uint32_t)(int16_t)arg1 - 1u)); goto L_1014e4d0;
    case 0x1014e4f2u: eax = (uint32_t)(int16_t)arg1 - 1u; edx = xi_ld8(XI_PTR(unsigned char *, 0x1014e528u + (uint32_t)(int16_t)arg1 - 1u)); goto L_1014e4f2;
    default: XI_TRAP(0x1014e43du, "switch");
    }
    return 0;
L_1014e444: ;
    xi_st16(self + (48), (uint16_t)((uint16_t)((((uint32_t)(int16_t)arg1 - 1u & 0xffff0000u) | (uint16_t)((uint16_t)arg2 + xi_ld16(self + (50)))) - 1u)));
    *out_edx = edx;
    t26 = xi_ld16(self + (50));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t27 = (uint32_t)(uintptr_t)((NpcChoiceListMenu_get_selected_choice((uint32_t)(uintptr_t)(self), edi, (pnx_sp0_src - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
L_1014e4f2: ;
    if ((uint16_t)edi != xi_ld16(self + (48)))
    {
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t30 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, 0u, (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
    }
L_1014e4fe: ;
    *out_edx = edx;
    return eax;
L_1014e45e: ;
    if ((XI_GLOBAL(uint8_t, 0x10485a70u)) != 1u)
    {
        *out_eax = (uint32_t)(int16_t)arg1 - 1u;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t23 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
    }
    else
    {
        xi_st16(self + (1352), (uint16_t)(0xffu));
        *out_eax = (uint32_t)(int16_t)arg1 - 1u;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t20 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
    }
    goto L_1014e4f2;
L_1014e47e: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    t17 = (uint32_t)(uintptr_t)(menu_query_fn_1014e0f0((struct menu_query *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi + 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    goto L_1014e4f2;
L_1014e48d: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    t14 = (uint32_t)(uintptr_t)(menu_query_fn_1014e0f0((struct menu_query *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi - 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    goto L_1014e4f2;
L_1014e49c: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = (uint32_t)(uintptr_t)(menu_query_fn_1014e0f0((struct menu_query *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi + 3u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    goto L_1014e4f2;
L_1014e4ab: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = (uint32_t)(uintptr_t)(menu_query_fn_1014e0f0((struct menu_query *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi - 3u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    goto L_1014e4f2;
L_1014e4ba: ;
    t4 = ((edx & 0xffff0000u) | (uint16_t)((uint16_t)arg2 + xi_ld16(self + (50)))) - 1u;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = (uint32_t)(uintptr_t)(menu_query_fn_1014e0f0((struct menu_query *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t4, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    goto L_1014e4f2;
L_1014e4d0: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (136)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (136));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (136));
        t2 = xi_ld16(XI_PTR(unsigned char *, eax) + (20));
        t3 = xi_ld16(self + (50));
        xi_st16(self + (50), (uint16_t)((uint16_t)(((ecx & 0xffff0000u) | t3) + ((eax & 0xffff0000u) | (uint16_t)(t2 - t3)))));
        xi_st16(self + (48), (uint16_t)((uint16_t)(edi + ((eax & 0xffff0000u) | (uint16_t)(t2 - t3)))));
        ecx = ((ecx & 0xffff0000u) | t3) + ((eax & 0xffff0000u) | (uint16_t)(t2 - t3));
        edx = edi + ((eax & 0xffff0000u) | (uint16_t)(t2 - t3));
        eax = (eax & 0xffff0000u) | (uint16_t)(t2 - t3);
    }
    goto L_1014e4f2;
}
