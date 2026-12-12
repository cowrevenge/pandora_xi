/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f5e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_CheckMessage_100f5e40.h"
#include "pol_viewer_api_slot_480_wrapper_100f1d00.h"

uint32_t FFMsg_MsgOperation__PMsg_CheckMessage(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ebx;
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
    case 0x100f5e4eu: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5e4e;
    case 0x100f5e55u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5e55;
    case 0x100f5e5cu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5e5c;
    case 0x100f5e6fu: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5e6f;
    case 0x100f5e7au: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5e7a;
    case 0x100f5e85u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5e85;
    case 0x100f5e8cu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5e8c;
    case 0x100f5e90u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5e90;
    case 0x100f5e97u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5e97;
    case 0x100f5ea2u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5ea2;
    case 0x100f5eacu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5eac;
    case 0x100f5eb3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5eb3;
    case 0x100f5ebcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5ebc;
    case 0x100f5ec1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5ec1;
    case 0x100f5eceu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5ece;
    case 0x100f5ed4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5ed4;
    case 0x100f5edbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5edb;
    case 0x100f5ee2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5ee2;
    case 0x100f5ee4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5ee4;
    case 0x100f5eeeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5eee;
    case 0x100f5ef5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5ef5;
    case 0x100f5f02u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5f02;
    case 0x100f5f08u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5f08;
    case 0x100f5f0fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5f0f;
    case 0x100f5f17u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5f17;
    case 0x100f5f1du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5f1d;
    case 0x100f5f24u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5f24;
    case 0x100f5f2du: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5f2d;
    case 0x100f5f38u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5f38;
    case 0x100f5f3eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5f3e;
    case 0x100f5f48u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5f48;
    case 0x100f5f4fu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5f4f;
    default: break;
    }
E_100f5e40:
    if (arg2 > 3u) goto L_100f5f4f;
E_100f5e4e:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f5f58u + arg2 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f5e55u: goto L_100f5e55;
    case 0x100f5e5cu: goto L_100f5e5c;
    case 0x100f5e6fu: goto L_100f5e6f;
    case 0x100f5f2du: goto L_100f5f2d;
    default: XI_TRAP(0x100f5e4eu, "switch");
    }
    return 0;
L_100f5e55: ;
E_100f5e55:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 3u;
L_100f5e5c: ;
E_100f5e5c:
    xi_st8(XI_PTR(unsigned char *, arg1) + (18), (uint8_t)(0u));
    eax = arg1 + 0x208u;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
L_100f5ebc: ;
E_100f5ebc:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t18 = ((uint32_t (*)(void))(uintptr_t)0x103103e0u)();
    t19 = machine_edx;
    eax = t18;
    edx = t19;
E_100f5ec1:
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0x16u;
L_100f5e6f: ;
E_100f5e6f:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (18)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)(self);
        goto L_100f5e90;
    }
    eax = (arg2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (18));
E_100f5e7a:
    xi_st8(XI_PTR(unsigned char *, arg1) + (18), (uint8_t)((uint8_t)((uint8_t)eax + 1u)));
    if ((uint8_t)eax >= 0xf0u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u));
        goto L_100f5e8c;
    }
E_100f5e85:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x16u;
L_100f5e8c: ;
E_100f5e8c:
    xi_st8(XI_PTR(unsigned char *, arg1) + (18), (uint8_t)(0u));
L_100f5e90: ;
E_100f5e90:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        goto L_100f5ece;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
E_100f5e97:
    xi_st16(XI_PTR(unsigned char *, arg1) + (16), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (16)) + 1u)));
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (16)) <= 0x3cu) goto L_100f5eb3;
E_100f5ea2:
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(eax));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    (pol_viewer_api_slot_480_wrapper(t3, eax, edx), 0u);
    t4 = machine_edx;
    edx = t4;
E_100f5eac:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0x17u;
L_100f5eb3: ;
E_100f5eb3:
    edx = arg1 + 0x208u;
    goto L_100f5ebc;
L_100f5ece: ;
E_100f5ece:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t5 = ((uint32_t (*)(void))(uintptr_t)0x103103ebu)();
    t6 = in_ecx;
    t7 = machine_edx;
    eax = t5;
    ecx = t6;
    edx = t7;
E_100f5ed4:
    if (eax != 0u)
    {
        sf = (int32_t)eax < 0;
        goto L_100f5ee2;
    }
E_100f5edb:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0x16u;
L_100f5ee2: ;
E_100f5ee2:
    if (!sf) goto L_100f5ef5;
E_100f5ee4:
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    (pol_viewer_api_slot_480_wrapper(t8, eax, edx), 0u);
    t9 = machine_edx;
    edx = t9;
E_100f5eee:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0x17u;
L_100f5ef5: ;
E_100f5ef5:
    ebx = 0x10u;
    edi = arg1 + 0x208u;
L_100f5f02: ;
E_100f5f02:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t10 = ((uint32_t (*)(void))(uintptr_t)0x1031040cu)();
    t11 = in_ecx;
    t12 = machine_edx;
    eax = t10;
    ecx = t11;
    edx = t12;
E_100f5f08:
    if (eax != 0u)
    {
E_100f5f0f:
        *out_eax = eax;
        *out_edx = edx;
        t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
        t14 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100f27e0u)(edi);
        t15 = in_ecx;
        t16 = machine_edx;
        eax = t14;
        ecx = t15;
        edx = t16;
    }
E_100f5f17:
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        edi = edi + 0x48u;
        goto L_100f5f02;
    }
E_100f5f1d:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (pol_viewer_api_slot_480_wrapper(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), eax, edx), 0u);
    t17 = machine_edx;
    edx = t17;
E_100f5f24:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0x17u;
L_100f5f2d: ;
E_100f5f2d:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) < 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
E_100f5f38:
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
        ((uint32_t (*)(void))(uintptr_t)0x103103d5u)();
        t2 = machine_edx;
        edx = t2;
E_100f5f3e:
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0xffffffffu));
    }
E_100f5f48:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 6u;
L_100f5f4f: ;
E_100f5f4f:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x15u;
    return eax;
}
