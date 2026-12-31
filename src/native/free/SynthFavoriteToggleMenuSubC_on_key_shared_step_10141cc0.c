/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10141cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SynthFavoriteToggleMenuSubC_on_key_shared_step_10141cc0.h"
#include "CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step_100fd4a0.h"
#include "SynthFavoriteToggleMenuSubC_on_key_shared_step_step_on_key_step_assign_next_row_index_shared_step_10141c50.h"
#include "YkWndListItem_DrawColor_inner_step_a_shared_step_a_100fda60.h"
#include "menu_mp_fn_10141c20_10141c20.h"

uint32_t SynthFavoriteToggleMenuSubC_on_key_shared_step(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    case 0x10141cd0u: in_eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10141cd0;
    case 0x10141cdau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10141cda;
    case 0x10141ce8u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10141ce8;
    case 0x10141cf2u: ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10141cf2;
    case 0x10141d10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10141d10;
    case 0x10141d12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10141d12;
    case 0x10141d28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10141d28;
    case 0x10141d3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10141d3a;
    case 0x10141d40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10141d40;
    case 0x10141d42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10141d42;
    case 0x10141d54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10141d54;
    case 0x10141d66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10141d66;
    case 0x10141d68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10141d68;
    case 0x10141d7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10141d7a;
    case 0x10141d88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10141d88;
    case 0x10141d8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10141d8e;
    case 0x10141d9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10141d9c;
    case 0x10141dc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10141dc8;
    case 0x10141dd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10141dd8;
    case 0x10141de2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10141de2;
    default: break;
    }
E_10141cc0:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    if ((uint8_t)arg1 < 0xcu) goto L_10141cda;
E_10141cd0:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return in_eax & 0xffffff00u;
L_10141cda: ;
E_10141cda:
    if ((int32_t)(arg2 - 0x7400u) >= 0) goto L_10141cf2;
E_10141ce8:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return arg2 & 0xffffff00u;
L_10141cf2: ;
E_10141cf2:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    esi = 0x10578262u;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = arg2;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t1 = menu_mp_fn_10141c20(arg1, eax, (uint32_t *)(uintptr_t)(out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint16_t)t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10141d42;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_10141d10:
    esi = 0u;
L_10141d12: ;
E_10141d12:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t4 = menu_mp_fn_10141c20(esi, eax, (uint32_t *)(uintptr_t)(out_eax));
    t5 = (*out_edx);
    if ((uint16_t)t4 == arg2 - 0x7400u)
    {
        eax = (uint16_t)t4;
        goto L_10141dd8;
    }
    eax = (uint16_t)t4;
    edx = t5;
E_10141d28:
    if (xi_ld16(XI_PTR(unsigned char *, 0x10578262u + esi * 2u)) == arg2 - 0x7400u) goto L_10141dd8;
    ecx = xi_ld16(XI_PTR(unsigned char *, 0x10578262u + esi * 2u));
E_10141d3a:
    if ((int32_t)(esi + 1u) < 12)
    {
        esi = esi + 1u;
        goto L_10141d12;
    }
E_10141d40:
L_10141d8e: ;
E_10141d8e:
    xi_st16(XI_PTR(unsigned char *, 0x10578262u + (uint8_t)arg1 * 2u), (uint16_t)((uint16_t)(arg2 - 0x7400u)));
L_10141d9c: ;
E_10141d9c:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10578262u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t11 = (SynthFavoriteToggleMenuSubC_on_key_shared_step_step_on_key_step_assign_next_row_index_shared_step(0x10578262u, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_ecx = t12;
    *out_edx = t13;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t14 = CTkMenuWind_OpenMpStatusMenu_inner_step_shared_step();
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t14));
    t17 = (t14 & 0xffff0000u) | (XI_GLOBAL(uint8_t, 0x10485641u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t17));
    *out_eax = t17;
    t18 = YkWndListItem_DrawColor_inner_step_a_shared_step_a(t17, t14);
    if ((int32_t)t11 <= (int32_t)(uint16_t)t18)
    {
        eax = (uint16_t)t18;
        goto L_10141de2;
    }
    eax = (uint16_t)t18;
E_10141dc8:
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    edi = 0x10578262u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
L_10141dd8: ;
E_10141dd8:
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = xi_ld32(pnx_sp0 + (-32));
    return eax & 0xffffff00u;
L_10141d42: ;
E_10141d42:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t6 = menu_mp_fn_10141c20(arg1, eax, (uint32_t *)(uintptr_t)(out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint16_t)t6 != arg2 - 0x7400u)
    {
        eax = (uint16_t)t6;
        ecx = t7;
        edx = t8;
        goto L_10141d66;
    }
    eax = (uint16_t)t6;
    ecx = t7;
    edx = t8;
E_10141d54:
    xi_st16(XI_PTR(unsigned char *, 0x10578262u + (uint8_t)arg1 * 2u), (uint16_t)(0xffffu));
    goto L_10141d9c;
L_10141d66: ;
E_10141d66:
    esi = 0u;
L_10141d68: ;
E_10141d68:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t9 = menu_mp_fn_10141c20(esi, eax, (uint32_t *)(uintptr_t)(out_eax));
    t10 = (*out_ecx);
    if ((uint16_t)t9 == arg2 - 0x7400u)
    {
        eax = (uint16_t)t9;
        goto L_10141dd8;
    }
    eax = (uint16_t)t9;
    ecx = t10;
E_10141d7a:
    if (xi_ld16(XI_PTR(unsigned char *, 0x10578262u + esi * 2u)) == arg2 - 0x7400u) goto L_10141dd8;
    edx = xi_ld16(XI_PTR(unsigned char *, 0x10578262u + esi * 2u));
E_10141d88:
    if ((int32_t)(esi + 1u) < 12)
    {
        esi = esi + 1u;
        goto L_10141d68;
    }
    goto L_10141d8e;
L_10141de2: ;
E_10141de2:
    XI_GLOBAL(uint8_t, 0x1057825cu) = (uint8_t)((XI_GLOBAL(uint8_t, 0x1057825cu)) | 4u);
;
    t19 = xi_ld32(pnx_sp0 + (-32));
    t20 = xi_ld32(pnx_sp0 + (-36));
    t21 = xi_ld32(pnx_sp0 + (-40));
    XI_GLOBAL(uint8_t, 0x105782aau) = (uint8_t)(1u);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = t20;
    *out_edi = t21;
    *out_ebp = t19;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
