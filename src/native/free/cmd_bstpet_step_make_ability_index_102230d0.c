/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102230d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_bstpet_step_make_ability_index_102230d0.h"
#include "ChatLog_AddFormattedMessage_10077e30.h"
#include "StringPageDestroyAll_10152f20.h"
#include "DrawAbilityList_do_GetCell_10223b10.h"
#include "KaMenuAbilitySel_make_ability_index_10223c90.h"
#include "XiAtelMess_fn_10223930_10223930.h"
#include "fn_10312031_10312031.h"

uint32_t cmd_bstpet_step_make_ability_index(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x16cu;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_144;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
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
    case 0x102230dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102230df;
    case 0x102230e8u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102230e8;
    case 0x10223109u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; goto E_10223109;
    case 0x10223115u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-340)); in_ebp = xi_ld32(pnx_sp0 + (-336)); in_ebx = xi_ld32(pnx_sp0 + (-332)); loc_144 = xi_ld32(pnx_sp0 + (-324)); *out_ebp = xi_ld32(pnx_sp0 + (-336)); *out_ebx = xi_ld32(pnx_sp0 + (-332)); *out_edi = xi_ld32(pnx_sp0 + (-340)); goto E_10223115;
    case 0x1022313fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-340)); in_ebp = xi_ld32(pnx_sp0 + (-336)); in_ebx = xi_ld32(pnx_sp0 + (-332)); loc_144 = xi_ld32(pnx_sp0 + (-324)); *out_ebp = xi_ld32(pnx_sp0 + (-336)); *out_ebx = xi_ld32(pnx_sp0 + (-332)); *out_edi = xi_ld32(pnx_sp0 + (-340)); goto E_1022313f;
    case 0x102231d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-340)); in_ebp = xi_ld32(pnx_sp0 + (-336)); in_ebx = xi_ld32(pnx_sp0 + (-332)); loc_144 = xi_ld32(pnx_sp0 + (-324)); *out_ebp = xi_ld32(pnx_sp0 + (-336)); *out_ebx = xi_ld32(pnx_sp0 + (-332)); *out_edi = xi_ld32(pnx_sp0 + (-340)); goto E_102231d0;
    case 0x102231e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-340)); in_ebp = xi_ld32(pnx_sp0 + (-336)); in_ebx = xi_ld32(pnx_sp0 + (-332)); loc_144 = xi_ld32(pnx_sp0 + (-324)); *out_ebp = xi_ld32(pnx_sp0 + (-336)); *out_ebx = xi_ld32(pnx_sp0 + (-332)); *out_edi = xi_ld32(pnx_sp0 + (-340)); goto E_102231e2;
    case 0x102231e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_144 = xi_ld32(pnx_sp0 + (-324)); goto E_102231e5;
    default: break;
    }
E_102230d0:
    if ((XI_GLOBAL(uint32_t, 0x1066714cu)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066714cu));
        goto L_102230e8;
    }
E_102230df:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_102230e8: ;
E_102230e8:
    xi_st32(pnx_sp0 + (-328), (uint32_t)(in_esi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x148u);
    KaMenuAbilitySel_make_ability_index(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667150u))), esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667150u))) + (5984)) <= 0)
    {
        esi = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667150u))) + (5984));
E_10223109:
        xi_st32(pnx_sp0 + (-332), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-336), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-340), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-324), (uint32_t)(eax));
        ebx = in_ebx;
        ebp = 0x160u;
        esi = 0u;
        loc_144 = eax;
L_10223115: ;
E_10223115:
        if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066714cu)) + xi_ld16(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x10667150u)))) * 0x30u + 2u)) == (uint8_t)arg1)
        {
            edx = (XI_GLOBAL(uint32_t, 0x1066714cu)) + xi_ld16(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x10667150u)))) * 0x30u;
E_1022313f:
            t1 = (XI_GLOBAL(uint8_t, 0x103d3c84u));
            xi_st8(pnx_sp0 + (-256), (uint8_t)((uint8_t)t1));
            xi_st8(pnx_sp0 + (-320), (uint8_t)((uint8_t)t1));
            edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-255));
            eax = 0u;
            ecx = 0x3fu;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
            xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
            edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-319));
            eax = 0u;
            ecx = 0xfu;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            t2 = xi_ld16(XI_PTR(unsigned char *, edx) + (6));
            xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
            xi_st32(pnx_sp0 + (-344), (uint32_t)(t2));
            xi_st32(pnx_sp0 + (-348), (uint32_t)(0x135u));
            xi_st32(pnx_sp0 + (-352), (uint32_t)(9u));
            xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
            *out_eax = eax;
            *out_ecx = t2;
            pnx_esp = pnx_sp0_src - 0x158u;
            t3 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x135u, 0u, pnx_esp, 9u, 0x135u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t4 = (*out_ecx);
            xi_st32(pnx_sp0 + (-348), (uint32_t)(t3));
            xi_st32(pnx_sp0 + (-352), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))));
            *out_ebx = (ebx & 0xffffff00u) | t1;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-320));
            pnx_esp = pnx_sp0_src - 0x14cu;
            fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-320)), t3, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t5 = (*out_edx);
            xi_st32(pnx_sp0 + (-344), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))));
            t6 = xi_ld16(XI_PTR(unsigned char *, ebp + (XI_GLOBAL(uint32_t, 0x10667150u))));
            xi_st32(pnx_sp0 + (-348), (uint32_t)(t6));
            pnx_esp = pnx_sp0_src - 0x154u;
            t7 = (XiAtelMess_fn_10223930((pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t8 = (*out_edx);
            *out_ebx = (ebx & 0xffffff00u) | t1;
            *out_ecx = t7;
            pnx_esp = pnx_sp0_src - 0x158u;
            t9 = DrawAbilityList_do_GetCell(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(pnx_sp0 + (-348)), esi, (pnx_esp - 0x8u));
            t10 = (*out_ecx);
            xi_st32(pnx_sp0 + (-348), (uint32_t)(t9));
            xi_st32(pnx_sp0 + (-352), (uint32_t)(esi + 1u));
            xi_st32(pnx_sp0 + (-356), (uint32_t)(0x103861e4u));
            xi_st32(pnx_sp0 + (-360), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
            *out_ebx = (ebx & 0xffffff00u) | t1;
            *out_ecx = t10;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
            pnx_esp = pnx_sp0_src - 0x154u;
            fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x103861e4u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t11 = (*out_ecx);
            t12 = (*out_edx);
            xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
            *out_ebx = (ebx & 0xffffff00u) | t1;
            pnx_esp = pnx_sp0_src - 0x164u;
            ChatLog_AddFormattedMessage((uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            ebx = (ebx & 0xffffff00u) | t1;
            esi = esi + 1u;
            loc_144 = xi_ld32(pnx_sp0 + (-324));
        }
E_102231d0:
        xi_st32(pnx_sp0 + (-324), (uint32_t)(loc_144 - 1u));
        if (loc_144 != 1u)
        {
            ebp = ebp + 2u;
            loc_144 = loc_144 - 1u;
            goto L_10223115;
        }
E_102231e2: ;
    }
E_102231e5:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-328));
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return esi;
    return eax;
}
