/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f3f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation_fileWrite_100f3f10.h"
#include "pol_viewer_api_slot_e68_10310eca.h"
#include "pol_viewer_api_slot_e6c_10310ed5.h"

uint32_t FFMsg_MsgOperation_fileWrite(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    case 0x100f3f20u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3f20;
    case 0x100f3f27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3f27;
    case 0x100f3f30u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3f30;
    case 0x100f3f43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_100f3f43;
    case 0x100f3f47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_100f3f47;
    case 0x100f3f51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); sf = in_sf; goto E_100f3f51;
    case 0x100f3f6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; goto E_100f3f6e;
    case 0x100f3f7au: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; sf = in_sf; goto E_100f3f7a;
    case 0x100f3f85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; goto E_100f3f85;
    case 0x100f3f98u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3f98;
    case 0x100f3fa2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f3fa2;
    case 0x100f3fb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; sf = in_sf; goto E_100f3fb5;
    case 0x100f3fbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; sf = in_sf; goto E_100f3fbe;
    case 0x100f3fc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; sf = in_sf; goto E_100f3fc0;
    case 0x100f3fc8u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; sf = in_sf; goto E_100f3fc8;
    case 0x100f3fcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; sf = in_sf; goto E_100f3fca;
    case 0x100f3fd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; sf = in_sf; goto E_100f3fd3;
    case 0x100f3fe6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; sf = in_sf; goto E_100f3fe6;
    case 0x100f3fefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; sf = in_sf; goto E_100f3fef;
    case 0x100f400au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; sf = in_sf; goto E_100f400a;
    case 0x100f400cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f400c;
    case 0x100f4024u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; sf = in_sf; goto E_100f4024;
    case 0x100f402du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; sf = in_sf; goto E_100f402d;
    case 0x100f402fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; sf = in_sf; goto E_100f402f;
    case 0x100f4037u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; sf = in_sf; goto E_100f4037;
    case 0x100f4039u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; sf = in_sf; goto E_100f4039;
    case 0x100f4040u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; sf = in_sf; goto E_100f4040;
    case 0x100f4052u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; sf = in_sf; goto E_100f4052;
    case 0x100f405bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; sf = in_sf; goto E_100f405b;
    case 0x100f4062u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; sf = in_sf; goto E_100f4062;
    case 0x100f407du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f407d;
    case 0x100f4087u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f4087;
    case 0x100f409au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f409a;
    case 0x100f40a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f40a3;
    default: break;
    }
E_100f3f10:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (arg1 > 3u) goto L_100f40a3;
E_100f3f20:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f40acu + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f3f27u: goto L_100f3f27;
    case 0x100f3f30u: goto L_100f3f30;
    case 0x100f3f98u: goto L_100f3f98;
    case 0x100f407du: goto L_100f407d;
    default: XI_TRAP(0x100f3f20u, "switch");
    }
    return 0;
L_100f3f27: ;
E_100f3f27:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 3u;
L_100f3f30: ;
E_100f3f30:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe48u));
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-8)));
    t20 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291e4u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe48u)));   /* kernel32.dll!GetFileAttributesA */
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 == 0xffffffffu)
    {
        eax = t20;
        ecx = t21;
        edx = t22;
    }
    else
    {
        eax = t20;
        ecx = t21;
        edx = t22;
E_100f3f43:
        if (eax & 1u)
        {
E_100f3f47:
            t23 = (eax & 0xffffff00u) | (eax & 0xfeu);
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t23));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe48u));
            *out_eax = t23;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t24 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291e0u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe48u)), (uint32_t)(uintptr_t)(t23));   /* kernel32.dll!SetFileAttributesA */
            t25 = (*out_ecx);
            t26 = (*out_edx);
            eax = t24;
            ecx = t25;
            edx = t26;
        }
    }
E_100f3f51:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe48u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t27 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329124u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe48u)));   /* kernel32.dll!DeleteFileA */
    t28 = (*out_ecx);
    t29 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe48u));
    t30 = (uint32_t)(uintptr_t)(pnx_gcall(0x10310ebfu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xe48u)), 0xeu));
    xi_st32(self + (520), (uint32_t)(t30));
    if ((int32_t)t30 >= 0)
    {
        edi = xi_ld32(pnx_sp0 + (-8));
        goto L_100f3f85;
    }
    eax = t30;
    edi = xi_ld32(pnx_sp0 + (-8));
E_100f3f6e:
    if (arg3 == 0u) goto L_100f4052;
E_100f3f7a:
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(eax));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = edi;
    return 0x13u;
L_100f3f85: ;
E_100f3f85:
    xi_st32(self + (524), (uint32_t)(0xffffffffu));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = edi;
    return 0x16u;
L_100f3f98: ;
E_100f3f98:
    if ((int32_t)xi_ld32(self + (524)) >= 0)
    {
        eax = xi_ld32(self + (524));
        goto L_100f400c;
    }
E_100f3fa2:
    t2 = xi_ld32(self + (520));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    *out_eax = t2;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t3 = (pol_viewer_api_slot_e68(XI_CAST(unsigned char *, t2), edx), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        sf = (int32_t)t3 < 0;
        goto L_100f3fbe;
    }
E_100f3fb5:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = in_edi;
    return 0x16u;
L_100f3fbe: ;
E_100f3fbe:
    if (!sf) goto L_100f3fd3;
E_100f3fc0:
    if (arg3 != 0u)
    {
E_100f3fc8:
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(eax));
    }
E_100f3fca:
    t6 = xi_ld32(self + (520));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t6));
    ecx = t6;
L_100f4040: ;
E_100f4040:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall(0x10310ed5u, 0x0u, 0u, 0u, 0u, 0u);
    xi_st32(self + (520), (uint32_t)(0xffffffffu));
    edi = in_edi;
L_100f4052: ;
E_100f4052:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = edi;
    return 0x13u;
L_100f3fd3: ;
E_100f3fd3:
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (56));
    t8 = xi_ld32(self + (160));
    t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (160))) + (56));
    xi_st32(self + (524), (uint32_t)(t7));
    if ((int32_t)t9 > 0)
    {
        eax = t7;
        goto L_100f3fef;
    }
    edx = t8;
E_100f3fe6:
    t10 = xi_ld32(self + (520));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t10));
    eax = t10;
L_100f4062: ;
E_100f4062:
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall(0x10310ed5u, 0x0u, 0u, 0u, 0u, 0u);
    xi_st32(self + (520), (uint32_t)(0xffffffffu));
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = in_edi;
    return 0x17u;
L_100f3fef: ;
E_100f3fef:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    t11 = xi_ld32(self + (164));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t11));
    t12 = xi_ld32(self + (520));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t12));
    *out_eax = eax;
    *out_edx = t12;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t13 = pnx_gcall(0x10310f0cu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(eax));
    t14 = (*out_edx);
    if ((int32_t)t13 >= 0) goto L_100f4024;
    eax = t13;
    edx = t14;
E_100f400a:
L_100f402f: ;
E_100f402f:
    if (arg3 != 0u)
    {
E_100f4037:
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(eax));
    }
E_100f4039:
    t18 = xi_ld32(self + (520));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t18));
    eax = t18;
    ecx = arg3;
    goto L_100f4040;
L_100f400c: ;
E_100f400c:
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t15 = xi_ld32(self + (520));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t15));
    *out_eax = eax;
    *out_edx = t15;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t16 = pnx_gcall(0x10310f17u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t17 = (*out_edx);
    if (t16 != 0u)
    {
        eax = t16;
        edx = t17;
        sf = (int32_t)t16 < 0;
        goto L_100f402d;
    }
L_100f4024: ;
E_100f4024:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = in_edi;
    return 0x16u;
L_100f402d: ;
E_100f402d:
    if (!sf) goto L_100f405b;
    goto L_100f402f;
L_100f405b: ;
E_100f405b:
    t19 = xi_ld32(self + (520));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t19));
    ecx = t19;
    goto L_100f4062;
L_100f407d: ;
E_100f407d:
    if ((int32_t)xi_ld32(self + (520)) >= 0)
    {
        eax = xi_ld32(self + (520));
E_100f4087:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (pol_viewer_api_slot_e6c(XI_CAST(unsigned char *, eax), edx), 0u);
        xi_st32(self + (520), (uint32_t)(0xffffffffu));
    }
E_100f409a:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 6u;
L_100f40a3: ;
E_100f40a3:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x15u;
    return eax;
}
