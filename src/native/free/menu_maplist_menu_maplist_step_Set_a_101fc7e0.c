/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fc7e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_maplist_menu_maplist_step_Set_a_101fc7e0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "chat_get_channel_label_string_101cbc10.h"
#include "menu_do_marker_display_enabled_101f7340.h"
#include "menu_maplist_menu_maplist_step_Set_shared_step_101fc970.h"

uint32_t menu_maplist_menu_maplist_step_Set_a(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x140u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_104;
    uint32_t loc_108;
    uint32_t loc_110;
    uint32_t loc_114;
    uint32_t loc_11c;
    uint32_t loc_120;
    uint32_t loc_124;
    uint32_t loc_128;
    uint32_t loc_12c;
    uint32_t loc_130;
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
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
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
    case 0x101fc7f7u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-292)); *out_esi = xi_ld32(pnx_sp0 + (-292)); goto E_101fc7f7;
    case 0x101fc800u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_130 = xi_ld32(pnx_sp0 + (-304)); loc_12c = xi_ld32(pnx_sp0 + (-300)); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_101fc800;
    case 0x101fc81au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fc81a;
    case 0x101fc831u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_101fc831;
    case 0x101fc880u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_101fc880;
    case 0x101fc898u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fc898;
    case 0x101fc8a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_114 = xi_ld32(pnx_sp0 + (-276)); goto E_101fc8a9;
    case 0x101fc8bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); goto E_101fc8ba;
    case 0x101fc8c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_101fc8c7;
    case 0x101fc8d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); goto E_101fc8d3;
    case 0x101fc8e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_101fc8e4;
    case 0x101fc943u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_101fc943;
    case 0x101fc956u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_101fc956;
    case 0x101fc959u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_101fc959;
    default: break;
    }
E_101fc7e0:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(in_esi));
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = arg1;
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_124 = in_esi;
    }
    else
    {
E_101fc7f7:
        xi_st32(pnx_sp0 + (-296), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-300), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-284), (uint32_t)(arg1));
        eax = arg1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = arg1;
        loc_124 = in_esi;
        loc_128 = in_ebx;
        loc_12c = in_ebp;
        loc_130 = in_edi;
        loc_11c = arg1;
L_101fc800: ;
E_101fc800:
        xi_st32(pnx_sp0 + (-308), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)(0xfffffffeu));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-316), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (0))));
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = edx;
        t1 = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
        t2 = menu_do_marker_display_enabled(XI_CAST(unsigned char *, (*out_ecx)), t1, 1u, eax, (*out_edx), (pnx_esp - 0x10u), 0xfffffffeu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        if ((uint8_t)t2 == 0u)
        {
            ecx = t3;
            edx = t4;
        }
        else
        {
            eax = t2;
            ecx = t3;
            edx = t4;
            edi = t1;
E_101fc81a:
            xi_st32(pnx_sp0 + (-308), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-312), (uint32_t)(0x14u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
            t5 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), edi, 0u, pnx_esp, 0x14u, edi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t6 = (*out_ecx);
            t7 = (*out_edx);
            xi_st32(pnx_sp0 + (-264), (uint32_t)(t5));
            if (t5 == 0u)
            {
                ecx = t6;
                edx = t7;
            }
            else
            {
                loc_108 = t5;
E_101fc831:
                xi_st32(pnx_sp0 + (-308), (uint32_t)(0x20u));
                xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
                xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
                xi_st32(pnx_sp0 + (-320), (uint32_t)(edi));
                t8 = xi_ld32(self + (100)) + xi_ld32(self + (84)) * 8u;
                xi_st32(pnx_sp0 + (-280), (uint32_t)(t8));
                xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
                *out_eax = 0u;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
                t9 = xi_ld32(self + (84));
                t10 = xi_ld32(self + (96));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
                t11 = menu_maplist_menu_maplist_step_Set_shared_step(0x20u, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)));
                t12 = (*out_edx);
                xi_st32(pnx_sp0 + (-260), (uint32_t)(t11));
                xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
                if ((int32_t)t11 <= 0)
                {
                    edx = t12;
                    ebx = t9 * 0x54u + t10;
                    ebp = t8;
                    loc_114 = 0u;
                    goto L_101fc8c7;
                }
                eax = t11;
                ecx = 0u;
                edx = t12;
                ebx = t9 * 0x54u + t10;
                loc_114 = 0u;
                loc_120 = 0u;
                loc_104 = t11;
                loc_110 = 0u;
L_101fc880: ;
E_101fc880:
                xi_st32(pnx_sp0 + (-308), (uint32_t)(1u));
                t13 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
                xi_st32(pnx_sp0 + (-312), (uint32_t)(t13));
                xi_st32(pnx_sp0 + (-316), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-268), (uint32_t)(t13));
                *out_ebx = ebx;
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
                t14 = menu_do_marker_display_enabled(XI_CAST(unsigned char *, (*out_ecx)), edi, 1u, eax, (*out_edx), (pnx_esp - 0x10u), t13, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t15 = (*out_edx);
                if ((uint8_t)t14 == 0u)
                {
                    edx = t15;
                    loc_114 = xi_ld32(pnx_sp0 + (-276));
                    loc_120 = xi_ld32(pnx_sp0 + (-288));
                }
                else
                {
                    edx = t15;
E_101fc898:
                    t16 = xi_ld32(pnx_sp0 + (-268));
                    xi_st32(pnx_sp0 + (-276), (uint32_t)(t16));
                    t17 = xi_ld32(pnx_sp0 + (-288)) + 1u;
                    xi_st32(pnx_sp0 + (-288), (uint32_t)(t17));
                    loc_114 = t16;
                    loc_120 = t17;
                }
E_101fc8a9:
                t18 = xi_ld32(pnx_sp0 + (-272)) + 1u;
                t19 = xi_ld32(pnx_sp0 + (-272));
                xi_st32(pnx_sp0 + (-272), (uint32_t)(t18));
                if ((int32_t)(t19 + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-260)))
                {
                    eax = xi_ld32(pnx_sp0 + (-260));
                    ecx = t18;
                    loc_104 = xi_ld32(pnx_sp0 + (-260));
                    loc_110 = t18;
                    goto L_101fc880;
                }
E_101fc8ba:
                if ((int32_t)loc_120 > 1)
                {
                    ebp = xi_ld32(pnx_sp0 + (-280));
                    goto L_101fc8d3;
                }
                ebp = xi_ld32(pnx_sp0 + (-280));
L_101fc8c7: ;
E_101fc8c7:
                xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(edi));
                xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(loc_114));
L_101fc8e4: ;
E_101fc8e4:
                xi_st32(pnx_sp0 + (-308), (uint32_t)(0x80808080u));
                t20 = xi_ld32(pnx_sp0 + (-264));
                xi_st32(pnx_sp0 + (-312), (uint32_t)(t20));
                xi_st32(pnx_sp0 + (-316), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-320), (uint32_t)(0u));
                *out_eax = t20;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
                t21 = YkWndListItem_Set(XI_CAST(unsigned char *, ebx), 0x80808080u, 0u, 1u, t20, edx, (uint32_t *)(uintptr_t)(out_edx));
                t22 = (*out_ecx);
                t23 = (*out_edx);
                xi_st32(pnx_sp0 + (-308), (uint32_t)(0x80808080u));
                xi_st32(pnx_sp0 + (-312), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-316), (uint32_t)(edi));
                *out_ebx = ebx;
                *out_edx = t23;
                pnx_esp = pnx_sp0_src - 0x12cu;
                t24 = chat_get_channel_label_string(XI_CAST(unsigned char *, (*out_ecx)), edi, 0u, edx, (pnx_esp - 0x14u), edi, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t25 = (*out_edx);
                xi_st32(pnx_sp0 + (-312), (uint32_t)(t24));
                xi_st32(pnx_sp0 + (-316), (uint32_t)(0x21u));
                xi_st32(pnx_sp0 + (-320), (uint32_t)(1u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
                t26 = YkWndListItem_Set(XI_CAST(unsigned char *, ebx), 0x80808080u, 1u, 0x21u, t24, t25, (uint32_t *)(uintptr_t)(out_edx));
                t27 = (*out_ecx);
                t28 = (*out_edx);
                xi_st32(pnx_sp0 + (-308), (uint32_t)(0x14u));
                xi_st32(pnx_sp0 + (-312), (uint32_t)(0xeu));
                xi_st32(XI_PTR(unsigned char *, ebx) + (72), (uint32_t)(ebp));
                *out_ecx = t27;
                t29 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x14u, 0u, pnx_esp, 0xeu, 0x14u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t30 = (*out_ecx);
                xi_st32(XI_PTR(unsigned char *, ebx) + (76), (uint32_t)(t29));
                xi_st32(pnx_sp0 + (-308), (uint32_t)(1u));
                t31 = (t30 & 0xffff0000u) | (uint16_t)(xi_ld32(self + (84)) + 1u);
                xi_st32(pnx_sp0 + (-312), (uint32_t)(t31));
                t32 = xi_ld32(self + (96));
                xi_st32(pnx_sp0 + (-316), (uint32_t)(t32));
                t33 = xi_ld32(self + (84)) + 1u;
                xi_st32(self + (84), (uint32_t)(t33));
                *out_esi = (uint32_t)(uintptr_t)(self);
                *out_edi = edi;
                YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)(self), t32, t31, 1u, t32, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t34 = (*out_ecx);
                t35 = (*out_edx);
                ecx = t34;
                edx = t35;
                ebx = xi_ld32(pnx_sp0 + (-284));
            }
        }
E_101fc943:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(ebx + 2u));
        if (xi_ld16(XI_PTR(unsigned char *, ebx) + (2)) != 0u)
        {
            eax = ebx + 2u;
            loc_124 = xi_ld32(pnx_sp0 + (-292));
            loc_128 = xi_ld32(pnx_sp0 + (-296));
            loc_12c = xi_ld32(pnx_sp0 + (-300));
            loc_130 = xi_ld32(pnx_sp0 + (-304));
            loc_11c = ebx + 2u;
            ebx = ebx + 2u;
            goto L_101fc800;
        }
        eax = ebx + 2u;
E_101fc956:
        ebx = xi_ld32(pnx_sp0 + (-296));
        ebp = xi_ld32(pnx_sp0 + (-300));
        edi = xi_ld32(pnx_sp0 + (-304));
        loc_124 = xi_ld32(pnx_sp0 + (-292));
    }
E_101fc959:
    *out_ebx = ebx;
    *out_esi = loc_124;
    *out_edi = edi;
    *out_ebp = ebp;
    return eax;
L_101fc8d3: ;
E_101fc8d3:
    xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0xfffffffeu - edi));
    edx = 0xfffffffeu - edi;
    goto L_101fc8e4;
}
