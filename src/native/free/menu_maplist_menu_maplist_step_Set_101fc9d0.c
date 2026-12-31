/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fc9d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_maplist_menu_maplist_step_Set_101fc9d0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "YkWndList_SetItem_101f7020.h"
#include "menu_do_marker_display_enabled_101f7340.h"
#include "menu_maplist_menu_maplist_step_Set_shared_step_101fc970.h"

uint32_t menu_maplist_menu_maplist_step_Set(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x128u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_104;
    uint32_t loc_108;
    uint32_t loc_10c;
    uint32_t loc_110;
    uint32_t loc_114;
    uint32_t loc_118;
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
    case 0x101fca12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_118 = xi_ld32(pnx_sp0 + (-280)); in_edi = xi_ld32(pnx_sp0 + (-276)); in_esi = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); *out_ebp = xi_ld32(pnx_sp0 + (-268)); *out_edi = xi_ld32(pnx_sp0 + (-276)); *out_esi = xi_ld32(pnx_sp0 + (-272)); goto E_101fca12;
    case 0x101fca13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_101fca13;
    case 0x101fca2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fca2b;
    case 0x101fca3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fca3e;
    case 0x101fcac2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_101fcac2;
    case 0x101fcad3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_101fcad3;
    case 0x101fcad4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_101fcad4;
    default: break;
    }
E_101fc9d0:
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint16_t)arg1));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);
    t1 = menu_maplist_menu_maplist_step_Set_shared_step(0x20u, (uint16_t)arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    if ((int32_t)t1 <= 0)
    {
        eax = t1;
        ebx = in_ebx;
        loc_10c = in_ebp;
        loc_110 = in_esi;
        loc_114 = in_edi;
    }
    else
    {
        ecx = t2;
        edx = t3;
        loc_104 = t1;
E_101fca12:
        xi_st32(pnx_sp0 + (-280), (uint32_t)(in_ebx));
        ebx = in_ebx;
        edi = 0u;
        loc_10c = in_ebp;
        loc_110 = in_esi;
        loc_114 = in_edi;
        loc_118 = in_ebx;
        loc_108 = 0u;
L_101fca13: ;
E_101fca13:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(1u));
        t4 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        xi_st32(pnx_sp0 + (-288), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-292), (uint32_t)((uint16_t)arg1));
        *out_ebx = ebx;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x118u;
        t5 = menu_do_marker_display_enabled(XI_CAST(unsigned char *, (*out_ecx)), (uint16_t)arg1, 1u, t4, (*out_edx), (pnx_esp - 0x10u), t4, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if ((uint8_t)t5 == 0u)
        {
            ecx = t6;
            edx = t7;
        }
        else
        {
            eax = t5;
            ecx = t6;
            edx = t7;
E_101fca2b:
            xi_st32(pnx_sp0 + (-284), (uint32_t)((uint16_t)arg1));
            xi_st32(pnx_sp0 + (-288), (uint32_t)(0x14u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x118u;
            t8 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), (uint16_t)arg1, 0u, pnx_esp, 0x14u, (uint16_t)arg1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t9 = (*out_ecx);
            t10 = (*out_edx);
            if (t8 == 0u)
            {
                ecx = t9;
                edx = t10;
            }
            else
            {
                eax = t8;
E_101fca3e:
                xi_st32(pnx_sp0 + (-284), (uint32_t)(0x80808080u));
                xi_st32(pnx_sp0 + (-288), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
                t11 = xi_ld32(self + (100));
                t12 = xi_ld32(self + (84));
                t13 = xi_ld32(self + (96));
                xi_st32(XI_PTR(unsigned char *, t11 + t12 * 8u), (uint32_t)((uint16_t)arg1));
                t14 = xi_ld32(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + xi_ld32(pnx_sp0 + (-264)) * 4u - 0x100u));
                t15 = xi_ld32(pnx_sp0 + (-264));
                xi_st32(XI_PTR(unsigned char *, t11 + t12 * 8u + 4u), (uint32_t)(t14));
                t16 = t12 * 0x54u + t13;
                pnx_esp = pnx_sp0_src - 0x118u;
                YkWndListItem_Set(XI_CAST(unsigned char *, t16), 0x80808080u, 0u, 1u, eax, t15, (uint32_t *)(uintptr_t)(out_edx));
                t17 = (*out_edx);
                xi_st32(pnx_sp0 + (-284), (uint32_t)(0x80808080u));
                t18 = xi_ld32(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + xi_ld32(pnx_sp0 + (-264)) * 4u - 0x80u));
                xi_st32(pnx_sp0 + (-288), (uint32_t)(t18));
                xi_st32(pnx_sp0 + (-292), (uint32_t)(9u));
                xi_st32(pnx_sp0 + (-296), (uint32_t)(1u));
                *out_eax = xi_ld32(pnx_sp0 + (-264));
                t19 = xi_ld32(pnx_sp0 + (-264));
                t20 = YkWndListItem_Set(XI_CAST(unsigned char *, t16), 0x80808080u, 1u, 9u, t18, t17, (uint32_t *)(uintptr_t)(out_edx));
                t21 = (*out_ecx);
                t22 = (*out_edx);
                xi_st32(pnx_sp0 + (-284), (uint32_t)(0x14u));
                xi_st32(pnx_sp0 + (-288), (uint32_t)(0xeu));
                t23 = t11 + t12 * 8u;
                xi_st32(XI_PTR(unsigned char *, t16) + (72), (uint32_t)(t23));
                *out_edx = t22;
                t24 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x14u, 0u, pnx_esp, 0xeu, 0x14u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t25 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, t16) + (76), (uint32_t)(t24));
                t26 = xi_ld32(self + (84)) + 1u;
                xi_st32(self + (84), (uint32_t)(t26));
                xi_st32(pnx_sp0 + (-284), (uint32_t)(1u));
                t27 = (t25 & 0xffff0000u) | (uint16_t)t26;
                xi_st32(pnx_sp0 + (-288), (uint32_t)(t27));
                t28 = xi_ld32(self + (96));
                xi_st32(pnx_sp0 + (-292), (uint32_t)(t28));
                *out_esi = (uint32_t)(uintptr_t)(self);
                *out_edi = t16;
                YkWndList_SetItem((unsigned char *)(uintptr_t)(uintptr_t)(self), t28, t27, 1u, t27, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t29 = (*out_ecx);
                t30 = (*out_edx);
                ecx = t29;
                edx = t30;
                ebx = t23;
                edi = xi_ld32(pnx_sp0 + (-264));
            }
        }
E_101fcac2:
        xi_st32(pnx_sp0 + (-264), (uint32_t)(edi + 1u));
        if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-260)))
        {
            loc_10c = xi_ld32(pnx_sp0 + (-268));
            loc_110 = xi_ld32(pnx_sp0 + (-272));
            loc_114 = xi_ld32(pnx_sp0 + (-276));
            loc_118 = xi_ld32(pnx_sp0 + (-280));
            loc_104 = xi_ld32(pnx_sp0 + (-260));
            loc_108 = edi + 1u;
            edi = edi + 1u;
            goto L_101fca13;
        }
        eax = xi_ld32(pnx_sp0 + (-260));
E_101fcad3:
        ebx = xi_ld32(pnx_sp0 + (-280));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
    }
E_101fcad4:
    *out_ebx = ebx;
    *out_esi = loc_110;
    *out_edi = loc_114;
    *out_ebp = loc_10c;
    return eax;
}
