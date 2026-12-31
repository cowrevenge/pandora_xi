/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dc700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBank_YkWndBank_OnCreate_101dc700.h"
#include "CTkMenuCtrlData_set_frame_title_1011ae30.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndItem_Open_101f23a0.h"

uint32_t YkWndBank_YkWndBank_OnCreate(uint32_t pnx_entry, struct YkWndBank *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_8;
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
    case 0x101dc72fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc72f;
    case 0x101dc736u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc736;
    case 0x101dc73au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc73a;
    case 0x101dc741u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc741;
    case 0x101dc745u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc745;
    case 0x101dc74cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc74c;
    case 0x101dc753u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc753;
    case 0x101dc75au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc75a;
    case 0x101dc761u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc761;
    case 0x101dc768u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc768;
    case 0x101dc76fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc76f;
    case 0x101dc776u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc776;
    case 0x101dc77du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc77d;
    case 0x101dc784u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc784;
    case 0x101dc78bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc78b;
    case 0x101dc792u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc792;
    case 0x101dc799u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc799;
    case 0x101dc7a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc7a0;
    case 0x101dc7a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc7a2;
    case 0x101dc7c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc7c2;
    case 0x101dc7d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkWndBank *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101dc7d5;
    default: break;
    }
E_101dc700:
    t1 = (XI_GLOBAL(uint32_t, 0x10663740u));
    xi_st8(XI_PTR(unsigned char *, t1) + (145), (uint8_t)(1u));
    *out_eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), (XI_GLOBAL(uint32_t, 0x1066346cu)), in_df, in_ebp, in_ebx, in_edi, in_esi, in_zf, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, self->field_0x58));
    t3 = (self->field_0x58);
    t4 = xi_ld32(XI_PTR(unsigned char *, self->field_0x58));
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t3));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 - 1u > 0x10u)
    {
        eax = t5 - 1u;
        ecx = t6;
        edx = t7;
        goto L_101dc7a0;
    }
    eax = t5 - 1u;
    ecx = t6;
    edx = t7;
E_101dc72f:
    t8 = xi_ld32(XI_PTR(unsigned char *, 0x101dc7e4u + eax * 4u));
    switch (t8 - XI_RD)
    {
    case 0x101dc736u: goto L_101dc736;
    case 0x101dc73au: goto L_101dc73a;
    case 0x101dc741u: goto L_101dc741;
    case 0x101dc745u: goto L_101dc745;
    case 0x101dc74cu: goto L_101dc74c;
    case 0x101dc753u: goto L_101dc753;
    case 0x101dc75au: goto L_101dc75a;
    case 0x101dc761u: goto L_101dc761;
    case 0x101dc768u: goto L_101dc768;
    case 0x101dc76fu: goto L_101dc76f;
    case 0x101dc776u: goto L_101dc776;
    case 0x101dc77du: goto L_101dc77d;
    case 0x101dc784u: goto L_101dc784;
    case 0x101dc78bu: goto L_101dc78b;
    case 0x101dc792u: goto L_101dc792;
    case 0x101dc799u: goto L_101dc799;
    case 0x101dc7a0u: goto L_101dc7a0;
    default: XI_TRAP(0x101dc72fu, "switch");
    }
    return 0;
L_101dc736: ;
E_101dc736:
    loc_8 = 3u;
L_101dc7a2: ;
E_101dc7a2:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t9 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xdu, (uint32_t)(uintptr_t)(loc_8));
    t10 = (*out_edx);
    *out_edx = t10;
    (CTkMenuCtrlData_set_frame_title(XI_CAST(unsigned char *, (self->field_0x8)), t9, 0u, 0u, 0u, 0u, in_ebx, in_edi, edx, 0u, 0u, 0u, 0u, in_zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, self->field_0x58));
    *out_edx = t11;
    t12 = xi_ld32(XI_PTR(unsigned char *, self->field_0x58));
    t13 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->field_0x58))));
    t14 = (*out_edx);
    if (t13 != 0x11u)
    {
        eax = t13;
        edx = t14;
E_101dc7c2:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037f018u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1037f018u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
E_101dc7d5:
    t15 = (self->field_0x8);
    *out_eax = t15;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, self->field_0x58));
    t16 = xi_ld32(XI_PTR(unsigned char *, self->field_0x58));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t17 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (36))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->field_0x58))), (uint32_t)(uintptr_t)(t15));
    t18 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t18;
    return t17;
L_101dc73a: ;
E_101dc73a:
    loc_8 = 0xb5u;
    goto L_101dc7a2;
L_101dc741: ;
E_101dc741:
    loc_8 = 0x25u;
    goto L_101dc7a2;
L_101dc745: ;
E_101dc745:
    loc_8 = 0x8bu;
    goto L_101dc7a2;
L_101dc74c: ;
E_101dc74c:
    loc_8 = 0x97u;
    goto L_101dc7a2;
L_101dc753: ;
E_101dc753:
    loc_8 = 0x9eu;
    goto L_101dc7a2;
L_101dc75a: ;
E_101dc75a:
    loc_8 = 0xa6u;
    goto L_101dc7a2;
L_101dc761: ;
E_101dc761:
    loc_8 = 0xa8u;
    goto L_101dc7a2;
L_101dc768: ;
E_101dc768:
    loc_8 = 0xb9u;
    goto L_101dc7a2;
L_101dc76f: ;
E_101dc76f:
    loc_8 = 0xbau;
    goto L_101dc7a2;
L_101dc776: ;
E_101dc776:
    loc_8 = 0xbbu;
    goto L_101dc7a2;
L_101dc77d: ;
E_101dc77d:
    loc_8 = 0xbfu;
    goto L_101dc7a2;
L_101dc784: ;
E_101dc784:
    loc_8 = 0xc0u;
    goto L_101dc7a2;
L_101dc78b: ;
E_101dc78b:
    loc_8 = 0xc1u;
    goto L_101dc7a2;
L_101dc792: ;
E_101dc792:
    loc_8 = 0xc2u;
    goto L_101dc7a2;
L_101dc799: ;
E_101dc799:
    loc_8 = 0xc5u;
    goto L_101dc7a2;
L_101dc7a0: ;
E_101dc7a0:
    loc_8 = 2u;
    goto L_101dc7a2;
}
