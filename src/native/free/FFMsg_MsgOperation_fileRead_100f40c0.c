/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f40c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation_fileRead_100f40c0.h"
#include "pol_viewer_api_slot_e68_10310eca.h"
#include "pol_viewer_api_slot_e6c_10310ed5.h"

uint32_t FFMsg_MsgOperation_fileRead(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t sf;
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
    case 0x100f40d0u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f40d0;
    case 0x100f40d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f40d7;
    case 0x100f40e0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f40e0;
    case 0x100f40fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; goto E_100f40fb;
    case 0x100f4107u: eax = (*out_eax); edx = (*out_edx); sf = in_sf; goto E_100f4107;
    case 0x100f4112u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_100f4112;
    case 0x100f4125u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f4125;
    case 0x100f412fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f412f;
    case 0x100f4142u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; goto E_100f4142;
    case 0x100f414bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_100f414b;
    case 0x100f414du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_100f414d;
    case 0x100f4155u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_100f4155;
    case 0x100f4157u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_100f4157;
    case 0x100f4160u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_100f4160;
    case 0x100f4173u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_100f4173;
    case 0x100f417cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_100f417c;
    case 0x100f4197u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_100f4197;
    case 0x100f4199u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f4199;
    case 0x100f41b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; goto E_100f41b1;
    case 0x100f41bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_100f41ba;
    case 0x100f41bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_100f41bc;
    case 0x100f41c4u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_100f41c4;
    case 0x100f41c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_100f41c6;
    case 0x100f41cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_100f41cd;
    case 0x100f41dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; goto E_100f41df;
    case 0x100f41e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_100f41e8;
    case 0x100f41efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_100f41ef;
    case 0x100f420au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f420a;
    case 0x100f4214u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f4214;
    case 0x100f4227u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f4227;
    case 0x100f4230u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f4230;
    default: break;
    }
E_100f40c0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (arg1 > 3u) goto L_100f4230;
E_100f40d0:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f423cu + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f40d7u: goto L_100f40d7;
    case 0x100f40e0u: goto L_100f40e0;
    case 0x100f4125u: goto L_100f4125;
    case 0x100f420au: goto L_100f420a;
    default: XI_TRAP(0x100f40d0u, "switch");
    }
    return 0;
L_100f40d7: ;
E_100f40d7:
    *out_esi = in_esi;
    return 3u;
L_100f40e0: ;
E_100f40e0:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe48u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe48u);
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-4)));
    t20 = (uint32_t)(uintptr_t)(pnx_gcall(0x10310ebfu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe48u)), 1u));
    xi_st32(self + (520), (uint32_t)(t20));
    if ((int32_t)t20 >= 0) goto L_100f4112;
    eax = t20;
E_100f40fb:
    if (arg2 == 0u) goto L_100f41df;
E_100f4107:
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(eax));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return 0x12u;
L_100f4112: ;
E_100f4112:
    xi_st32(self + (524), (uint32_t)(0xffffffffu));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return 0x16u;
L_100f4125: ;
E_100f4125:
    if ((int32_t)xi_ld32(self + (524)) >= 0) goto L_100f4199;
    eax = xi_ld32(self + (524));
E_100f412f:
    t2 = xi_ld32(self + (520));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    *out_eax = eax;
    *out_ecx = t2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (pol_viewer_api_slot_e68(XI_CAST(unsigned char *, t2), edx), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        sf = (int32_t)t3 < 0;
        goto L_100f414b;
    }
E_100f4142:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return 0x16u;
L_100f414b: ;
E_100f414b:
    if (!sf) goto L_100f4160;
E_100f414d:
    if (arg2 != 0u)
    {
E_100f4155:
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(eax));
    }
E_100f4157:
    t6 = xi_ld32(self + (520));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t6));
    ecx = arg2;
    edx = t6;
L_100f41cd: ;
E_100f41cd:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall(0x10310ed5u, 0x0u, 0u, 0u, 0u, 0u);
    xi_st32(self + (520), (uint32_t)(0xffffffffu));
L_100f41df: ;
E_100f41df:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return 0x12u;
L_100f4160: ;
E_100f4160:
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (56));
    t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (56));
    xi_st32(self + (524), (uint32_t)(t7));
    if ((int32_t)t8 > 0)
    {
        eax = t7;
        goto L_100f417c;
    }
    eax = t7;
E_100f4173:
    t9 = xi_ld32(self + (520));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t9));
    ecx = t9;
L_100f41ef: ;
E_100f41ef:
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall(0x10310ed5u, 0x0u, 0u, 0u, 0u, 0u);
    xi_st32(self + (520), (uint32_t)(0xffffffffu));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return 0x17u;
L_100f417c: ;
E_100f417c:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    t10 = xi_ld32(self + (164));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t10));
    t11 = xi_ld32(self + (520));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t11));
    *out_eax = t11;
    *out_edx = t10;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t12 = pnx_gcall(0x10310ef6u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(eax));
    t13 = (*out_edx);
    if ((int32_t)t12 >= 0) goto L_100f41b1;
    eax = t12;
    edx = t13;
E_100f4197:
L_100f41bc: ;
E_100f41bc:
    if (arg2 != 0u)
    {
E_100f41c4:
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(eax));
    }
E_100f41c6:
    t18 = xi_ld32(self + (520));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t18));
    ecx = t18;
    goto L_100f41cd;
L_100f4199: ;
E_100f4199:
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t14 = xi_ld32(self + (520));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t14));
    *out_eax = t14;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t15 = pnx_gcall(0x10310f01u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (t15 != 0u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        sf = (int32_t)t15 < 0;
        goto L_100f41ba;
    }
L_100f41b1: ;
E_100f41b1:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return 0x16u;
L_100f41ba: ;
E_100f41ba:
    if (!sf) goto L_100f41e8;
    goto L_100f41bc;
L_100f41e8: ;
E_100f41e8:
    t19 = xi_ld32(self + (520));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t19));
    edx = t19;
    goto L_100f41ef;
L_100f420a: ;
E_100f420a:
    if ((int32_t)xi_ld32(self + (520)) >= 0)
    {
        eax = xi_ld32(self + (520));
E_100f4214:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (pol_viewer_api_slot_e6c(XI_CAST(unsigned char *, eax), edx), 0u);
        xi_st32(self + (520), (uint32_t)(0xffffffffu));
    }
E_100f4227:
    *out_esi = in_esi;
    return 6u;
L_100f4230: ;
E_100f4230:
    *out_esi = in_esi;
    return 0x15u;
    return eax;
}
