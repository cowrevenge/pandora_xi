/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102258d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_102258d0.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_inner_step_10226100.h"
#include "KaMenuAbility_set_list_count_and_cursor_102256f0.h"
#include "currency_window_get_page_10221db0.h"
#include "menu_abisortw_fn_10225330_10225330.h"

void KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102258deu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102258de;
    case 0x102258e2u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102258e2;
    case 0x102258e7u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102258e7;
    case 0x102258efu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102258ef;
    case 0x102258f1u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102258f1;
    case 0x102258f5u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102258f5;
    case 0x102258fau: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102258fa;
    case 0x10225902u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225902;
    case 0x10225904u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225904;
    case 0x1022590cu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022590c;
    case 0x10225916u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225916;
    case 0x10225921u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225921;
    case 0x1022594fu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022594f;
    default: break;
    }
E_102258d0:
    if (xi_ld32(self + (48)) != xi_ld32(self + (112)))
    {
        eax = xi_ld32(self + (112));
        edi = xi_ld32(self + (48));
E_102258de:
        if ((int32_t)edi < 0) goto L_102258ef;
E_102258e2:
        if ((int32_t)edi >= (int32_t)xi_ld32(self + (68))) goto L_102258ef;
E_102258e7:
        edx = edi * 8u + xi_ld32(self + (32));
L_102258f1: ;
E_102258f1:
        if ((int32_t)eax < 0) goto L_10225902;
E_102258f5:
        if ((int32_t)eax >= (int32_t)xi_ld32(self + (68))) goto L_10225902;
E_102258fa:
        ecx = eax * 8u + xi_ld32(self + (32));
L_10225904: ;
E_10225904:
        if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) != xi_ld32(XI_PTR(unsigned char *, ecx) + (0)))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
            edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
E_1022590c:
            if ((XI_GLOBAL(uint32_t, 0x1066715cu)) != 0u)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x1066715cu));
E_10225916:
                *out_eax = eax;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
                t1 = KaMenuAbilitySelSubA_OnKeyDown_step_currency_window_get_page_inner_step(XI_CAST(unsigned char *, ecx), eax, edx, 0u, edx, edx);
                t2 = in_edx;
                if ((uint8_t)t1 != 0u)
                {
                    eax = t1;
                    edx = t2;
E_10225921:
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t3 = (uint32_t)(uintptr_t)((currency_window_get_page((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
                    t4 = in_ecx;
                    t5 = in_edx;
                    *out_edx = t5;
                    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
                    t6 = menu_abisortw_fn_10225330();
                    t7 = in_edx;
                    *out_eax = (uint8_t)t6;
                    *out_edx = t7;
                    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t8 = (uint32_t)(uintptr_t)((KaMenuAbility_set_list_count_and_cursor(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint8_t)t6, edi, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_ebp, in_ebx, edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
                    t9 = in_edx;
                    *out_edx = t9;
                    t10 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10221e10u)(t3);
                    t11 = in_edx;
                    (KaListBox_SetCursor((unsigned char *)(uintptr_t)(uintptr_t)(self), edi, eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
                }
            }
        }
    }
E_1022594f:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102258ef: ;
E_102258ef:
    edx = 0u;
    goto L_102258f1;
L_10225902: ;
E_10225902:
    ecx = 0u;
    goto L_10225904;
}
