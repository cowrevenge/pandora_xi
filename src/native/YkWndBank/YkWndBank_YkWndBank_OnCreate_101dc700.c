/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dc700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBank_YkWndBank_OnCreate_101dc700.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_set_frame_title_1011ae30.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndItem_Open_101f23a0.h"

uint32_t YkWndBank_YkWndBank_OnCreate(uint32_t pnx_entry, struct YkWndBank *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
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

    t1 = (XI_GLOBAL(uint32_t, 0x10663740u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0x91u), (uint8_t)(1u));
    *out_eax = t1;
    { pnx_callee_eax = (*out_eax); t2 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), (XI_GLOBAL(uint32_t, 0x1066346cu)), in_df, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u))));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u))));
    t5 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t4 + 0x54u)), 0x12u, 0u, t3, 0u, 0u);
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
    E_101dc72f: ;
    switch (eax)
    {
    case 0: goto L_101dc736;
    case 8: goto L_101dc73a;
    case 1: goto L_101dc741;
    case 3: goto L_101dc745;
    case 4: goto L_101dc74c;
    case 5: goto L_101dc753;
    case 6: goto L_101dc75a;
    case 7: goto L_101dc761;
    case 9: goto L_101dc768;
    case 10: goto L_101dc76f;
    case 11: goto L_101dc776;
    case 12: goto L_101dc77d;
    case 13: goto L_101dc784;
    case 14: goto L_101dc78b;
    case 15: goto L_101dc792;
    case 16: goto L_101dc799;
    case 2: goto L_101dc7a0;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_101dc736: ;
    E_101dc736: ;
    loc_8 = 3u;
L_101dc7a2: ;
    E_101dc7a2: ;
    *out_eax = eax;
    *out_edx = edx;
    t9 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), loc_8, (*out_edx), (pnx_sp0_src - 0x10u), 0xdu, loc_8, &pnx_callee_eax, out_ecx, out_edx);
    t10 = (*out_edx);
    *out_edx = t10;
    CTkMenuCtrlData_set_frame_title(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), t9, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0xcu), out_edx);
    t11 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u))));
    *out_edx = t11;
    t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u))));
    t13 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t12 + 0x54u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)), 0u, 0u);
    t14 = (*out_edx);
    if (t13 != 0x11u)
    {
        eax = t13;
        edx = t14;
    E_101dc7c2: ;
        { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x14u), 0x1037f018u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    }
    E_101dc7d5: ;
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    *out_eax = t15;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u))));
    t16 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u))));
    t17 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t16 + 0x24u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)), 0u, 1u, t15);
    t18 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t18;
    return t17;
L_101dc73a: ;
    E_101dc73a: ;
    loc_8 = 0xb5u;
    goto L_101dc7a2;
L_101dc741: ;
    E_101dc741: ;
    loc_8 = 0x25u;
    goto L_101dc7a2;
L_101dc745: ;
    E_101dc745: ;
    loc_8 = 0x8bu;
    goto L_101dc7a2;
L_101dc74c: ;
    E_101dc74c: ;
    loc_8 = 0x97u;
    goto L_101dc7a2;
L_101dc753: ;
    E_101dc753: ;
    loc_8 = 0x9eu;
    goto L_101dc7a2;
L_101dc75a: ;
    E_101dc75a: ;
    loc_8 = 0xa6u;
    goto L_101dc7a2;
L_101dc761: ;
    E_101dc761: ;
    loc_8 = 0xa8u;
    goto L_101dc7a2;
L_101dc768: ;
    E_101dc768: ;
    loc_8 = 0xb9u;
    goto L_101dc7a2;
L_101dc76f: ;
    E_101dc76f: ;
    loc_8 = 0xbau;
    goto L_101dc7a2;
L_101dc776: ;
    E_101dc776: ;
    loc_8 = 0xbbu;
    goto L_101dc7a2;
L_101dc77d: ;
    E_101dc77d: ;
    loc_8 = 0xbfu;
    goto L_101dc7a2;
L_101dc784: ;
    E_101dc784: ;
    loc_8 = 0xc0u;
    goto L_101dc7a2;
L_101dc78b: ;
    E_101dc78b: ;
    loc_8 = 0xc1u;
    goto L_101dc7a2;
L_101dc792: ;
    E_101dc792: ;
    loc_8 = 0xc2u;
    goto L_101dc7a2;
L_101dc799: ;
    E_101dc799: ;
    loc_8 = 0xc5u;
    goto L_101dc7a2;
L_101dc7a0: ;
    E_101dc7a0: ;
    loc_8 = 2u;
    goto L_101dc7a2;
    return 0u;
}
