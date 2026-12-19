/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102214d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_Draw_102214d0.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "KO_MapLocation_fn_10009dc0_10009dc0.h"
#include "KaHelpMes_Draw_step_KaCompassInit_10220f40.h"
#include "KaHelpMes_Draw_step_KaCompassInit_a_10220ef0.h"
#include "KaHelpMes_char_width_10221770.h"
#include "font_draw_glyph_1011bba0.h"

void KaHelpMes_Draw(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[172];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 132;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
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
    case 0x102214ddu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); goto E_102214dd;
    case 0x102214fbu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); goto E_102214fb;
    case 0x10221505u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); goto E_10221505;
    case 0x10221510u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); goto E_10221510;
    case 0x1022151bu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); goto E_1022151b;
    case 0x1022154cu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1022154c;
    case 0x1022154eu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1022154e;
    case 0x102215afu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_102215af;
    case 0x102215fcu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102215fc;
    case 0x10221606u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10221606;
    case 0x1022161cu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1022161c;
    case 0x10221622u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_10221622;
    case 0x10221635u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10221635;
    case 0x1022163cu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1022163c;
    case 0x10221651u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10221651;
    case 0x10221658u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10221658;
    case 0x1022166du: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1022166d;
    default: break;
    }
E_102214d0:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
    if (xi_ld32(self + (100)) == 0u)
    {
E_102214fb:
        if ((int32_t)xi_ld32(self + (112)) >= 4)
        {
            ebp = in_ebp;
            esi = in_esi;
            edi = in_edi;
            loc_48 = in_ebx;
        }
        else
        {
E_10221505:
            if (xi_ld32(self + (72)) == 0u)
            {
                ebp = in_ebp;
                esi = in_esi;
                edi = in_edi;
                loc_48 = in_ebx;
            }
            else
            {
E_10221510:
                if (xi_ld32(self + (80)) == 0u)
                {
                    ebp = in_ebp;
                    esi = in_esi;
                    edi = in_edi;
                    loc_48 = in_ebx;
                }
                else
                {
                    eax = xi_ld32(self + (80));
E_1022151b:
                    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebp));
                    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
                    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (-104), xi_ld32(pnx_sp0 + (-84)));
                    t3 = (CAcc_fn_10009e00((XI_GLOBAL(uint32_t, 0x1045666cu)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
                    t4 = xi_ld32(self + (88));
                    esi = t3;
                    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
                    ecx = 6u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
                    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
                    ecx = 6u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    if ((int32_t)t4 >= 0)
                    {
                        eax = t4;
                    }
                    else
                    {
E_1022154c:
                        eax = 0u;
                    }
E_1022154e:
                    t5 = xi_ld32(self + (96));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
                    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
                    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
                    (KO_MapLocation_fn_10009dc0(0u, XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(uintptr_t)(pnx_sp0 + (-48)), in_df, eax, (XI_GLOBAL(uint32_t, 0x1045666cu)), edi, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, &pnx_callee_esi), 0u);
                    t6 = (*out_edx);
                    t7 = xi_ld32(self + (72));
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(t7));
                    *out_eax = t7;
                    *out_edx = t6;
                    t8 = (CAcc_fn_10009e00((XI_GLOBAL(uint32_t, 0x1045666cu)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
                    t9 = (*out_edx);
                    t10 = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
                    t11 = xi_ld32(self + (76));
                    t12 = (CAcc_fn_10009e00((XI_GLOBAL(uint32_t, 0x1045666cu)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
                    t13 = xi_ld32(self + (92)) + xi_ld32(XI_PTR(unsigned char *, t12) + (4));
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(t13));
                    t14 = xi_ld32(self + (96)) + (uint32_t)((int32_t)xi_ld32(self + (76)) >> 4u);
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(t14));
                    if ((int32_t)(xi_ld32(self + (96)) + (uint32_t)((int32_t)xi_ld32(self + (76)) >> 4u)) < 0)
                    {
                        eax = t14;
                        goto L_10221622;
                    }
                    eax = t14;
                    ecx = xi_ld32(self + (96));
                    ebp = t10 - (uint32_t)((int32_t)t11 >> 4u);
                    edi = 0u;
                    loc_40 = t13;
                    loc_3c = t14;
                    loc_44 = xi_ld32(pnx_sp0 + (-68));
L_102215af: ;
E_102215af:
                    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
                    *out_eax = eax;
                    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-76)));
                    t15 = pnx_gcall(0x1011d050u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-84))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))));
                    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x3f800000u));
                    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x3f800000u));
                    t16 = xi_ld32(pnx_sp0 + (-64));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(t16));
                    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(t15));
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebp + edi));
                    *out_eax = ebp + edi;
                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
                    t17 = (XI_GLOBAL(uint32_t, 0x104e1b90u));
                    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
                    t18 = (font_draw_glyph(t17, t15, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56)), 0x3f800000u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t19 = (*out_ecx);
                    t20 = (*out_edx);
                    xi_st32(pnx_sp0 + (-88), (uint32_t)(t15));
                    *out_ecx = t19;
                    t21 = KaHelpMes_char_width(t15, eax, ecx);
                    t22 = (*out_ecx);
                    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-68))) + (0)) != 0u)
                    {
                        eax = xi_ld32(pnx_sp0 + (-68));
                        ecx = t22;
                        edi = edi + t21;
                        loc_44 = xi_ld32(pnx_sp0 + (-68));
                        goto L_1022161c;
                    }
                    eax = xi_ld32(pnx_sp0 + (-68));
                    edi = edi + t21;
E_102215fc:
                    if (xi_ld8(self + (928)) == 0u)
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(self + (928));
                        goto L_10221622;
                    }
E_10221606:
    t23 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld32(self + (112)) * 0xcbu + 0x74u);
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(t23));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + xi_ld32(self + (112)));
                    ecx = t23;
                    loc_44 = t23;
L_1022161c: ;
E_1022161c:
                    if ((int32_t)edi <= (int32_t)xi_ld32(pnx_sp0 + (-60)))
                    {
                        loc_40 = xi_ld32(pnx_sp0 + (-64));
                        loc_3c = xi_ld32(pnx_sp0 + (-60));
                        goto L_102215af;
                    }
L_10221622: ;
E_10221622:
                    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
                    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
                    (KO_MapLocation_fn_10009dc0(0u, XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(uintptr_t)(pnx_sp0 + (-24)), in_df, eax, (XI_GLOBAL(uint32_t, 0x1045666cu)), edi, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, &pnx_callee_esi), 0u);
                    ebp = xi_ld32(pnx_sp0 + (-76));
                    esi = xi_ld32(pnx_sp0 + (-80));
                    edi = xi_ld32(pnx_sp0 + (-84));
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                }
            }
        }
    }
    else
    {
E_102214dd:
        xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
        t1 = xi_ld32(self + (92));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t1));
        t2 = xi_ld32(self + (88)) + (uint32_t)((int32_t)(xi_ld32(self + (96)) - (uint32_t)((int32_t)xi_ld32(self + (96)) >> 0x1fu)) >> 1u);
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-72)));
        (KaHelpMes_Draw_step_KaCompassInit_a((unsigned char *)(uintptr_t)(uintptr_t)(self), t2, t1, 1u, ebp, 0u, edi, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
        loc_48 = in_ebx;
    }
E_10221635:
    if (xi_ld32(self + (104)) != 0u)
    {
E_1022163c:
        t24 = xi_ld32(self + (92));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t24));
        t25 = xi_ld32(self + (88)) + xi_ld32(self + (96));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t25));
        xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
        (KaHelpMes_Draw_step_KaCompassInit((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x18u), t25, t24, ebp, 0u, 0u, esi, 0u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        loc_48 = xi_ld32(pnx_sp0 + (-72));
    }
E_10221651:
    if (xi_ld32(self + (108)) != 0u)
    {
E_10221658:
        t26 = xi_ld32(self + (92));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t26));
        t27 = xi_ld32(self + (88)) + xi_ld32(self + (96));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t27));
        xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-72)));
        (KaHelpMes_Draw_step_KaCompassInit((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x30u), t27, t26, ebp, 0u, 0u, esi, 0u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        loc_48 = xi_ld32(pnx_sp0 + (-72));
    }
E_1022166d:
    *out_ebx = loc_48;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
