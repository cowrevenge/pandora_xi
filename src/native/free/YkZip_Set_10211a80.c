/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10211a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkZip_Set_10211a80.h"
#include "ByteSwap_ByteSwap32_1000d150.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"
#include "YkZip_checksum_10211630.h"
#include "YkZip_clamp_length_10211490.h"
#include "swap_bytes_u16_1000d0f0.h"

uint32_t YkZip_Set(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[300];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 260;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_84;
    uint32_t loc_ac;
    uint32_t loc_b0;
    uint32_t loc_b4;
    uint32_t loc_b8;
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
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10211a9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10211a9d;
    case 0x10211acau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10211aca;
    case 0x10211b72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10211b72;
    case 0x10211b76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10211b76;
    case 0x10211b83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10211b83;
    case 0x10211ba3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10211ba3;
    case 0x10211babu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10211bab;
    case 0x10211bafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10211baf;
    case 0x10211bb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10211bb9;
    case 0x10211bc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10211bc3;
    case 0x10211bc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10211bc7;
    case 0x10211bccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10211bcc;
    case 0x10211bd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10211bd0;
    case 0x10211beau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10211bea;
    case 0x10211bf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10211bf9;
    case 0x10211c04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; cf = in_cf; goto E_10211c04;
    case 0x10211c0fu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10211c0f;
    case 0x10211c1eu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; cf = in_cf; goto E_10211c1e;
    case 0x10211c3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10211c3c;
    case 0x10211c4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10211c4b;
    case 0x10211c4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10211c4d;
    default: break;
    }
E_10211a80:
    xi_st32(pnx_sp0 + (-172), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
    if ((int32_t)xi_ld32(self + (16)) <= 0)
    {
        edx = in_edx;
        loc_ac = in_ebx;
        loc_b0 = in_ebp;
        loc_b4 = in_esi;
        loc_b8 = in_edi;
        goto L_10211bea;
    }
    edx = in_edx;
    edi = 0u;
    loc_ac = in_ebx;
    loc_b0 = in_ebp;
    loc_b4 = in_esi;
    loc_b8 = in_edi;
    loc_84 = 0u;
L_10211a9d: ;
E_10211a9d:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-232), xi_ld32(pnx_sp0 + (-184)));
    t1 = (uint32_t)(uintptr_t)((YkZip_clamp_length((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168)), edi, 0xeu), 0u));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(edi + t1));
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((YkZip_clamp_length((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152)), edi + t1, 0x10u), 0u));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (xi_ld8(self + (21)) == 0u)
    {
        edx = t5;
        edi = edi + t1 + t3;
E_10211b72:
        ebx = xi_ld32(pnx_sp0 + (-144));
    }
    else
    {
        eax = (t3 & 0xffffff00u) | xi_ld8(self + (21));
        ecx = t4;
        edi = edi + t1 + t3;
E_10211aca:
        t6 = xi_ld32(pnx_sp0 + (-168));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(t6));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t6;
        xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-184)));
        t7 = (ByteSwap_ByteSwap32(t6, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-168), (uint32_t)(t7));
        t10 = xi_ld32(pnx_sp0 + (-164));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t10));
        *out_eax = t10;
        *out_edx = t9;
        xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-188)));
        t11 = swap_bytes_u16((uint32_t)(int32_t)(int16_t)(t10));
        t12 = (*out_edx);
        t13 = xi_ld32(pnx_sp0 + (-162));
        xi_st16(pnx_sp0 + (-164), (uint16_t)((uint16_t)t11));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(t13));
        *out_ecx = t13;
        xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-192)));
        t14 = swap_bytes_u16((uint32_t)(int32_t)(int16_t)(t13));
        t15 = (*out_ecx);
        t16 = xi_ld32(pnx_sp0 + (-160));
        xi_st16(pnx_sp0 + (-162), (uint16_t)((uint16_t)t14));
        xi_st32(pnx_sp0 + (-200), (uint32_t)(t16));
        *out_ecx = t15;
        *out_edx = t16;
        xi_st32(pnx_sp0 + (192), xi_ld32(pnx_sp0 + (-196)));
        t17 = swap_bytes_u16((uint32_t)(int32_t)(int16_t)(t16));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        xi_st16(pnx_sp0 + (-160), (uint16_t)((uint16_t)t17));
        t20 = xi_ld32(pnx_sp0 + (-158));
        xi_st32(pnx_sp0 + (-204), (uint32_t)(t20));
        *out_eax = t20;
        *out_edx = t19;
        xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-200)));
        t21 = swap_bytes_u16((uint32_t)(int32_t)(int16_t)(t20));
        t22 = (*out_edx);
        t23 = xi_ld32(pnx_sp0 + (-156));
        xi_st16(pnx_sp0 + (-158), (uint16_t)((uint16_t)t21));
        xi_st32(pnx_sp0 + (-208), (uint32_t)(t23));
        *out_ecx = t23;
        xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-204)));
        t24 = swap_bytes_u16((uint32_t)(int32_t)(int16_t)(t23));
        t25 = (*out_ecx);
        t26 = xi_ld32(pnx_sp0 + (-152));
        xi_st16(pnx_sp0 + (-156), (uint16_t)((uint16_t)t24));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(t26));
        *out_ecx = t25;
        *out_edx = t26;
        xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-208)));
        t27 = (ByteSwap_ByteSwap32(t26, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t28 = (*out_ecx);
        t29 = (*out_edx);
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t27));
        t30 = xi_ld32(pnx_sp0 + (-148));
        xi_st32(pnx_sp0 + (-216), (uint32_t)(t30));
        *out_eax = t30;
        *out_edx = t29;
        xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-212)));
        t31 = (ByteSwap_ByteSwap32(t30, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t32 = (*out_edx);
        xi_st32(pnx_sp0 + (-148), (uint32_t)(t31));
        t33 = xi_ld32(pnx_sp0 + (-144));
        xi_st32(pnx_sp0 + (-220), (uint32_t)(t33));
        *out_ecx = t33;
        xi_st32(pnx_sp0 + (212), xi_ld32(pnx_sp0 + (-216)));
        t34 = (ByteSwap_ByteSwap32(t33, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t35 = (*out_ecx);
        t36 = xi_ld32(pnx_sp0 + (-140));
        xi_st32(pnx_sp0 + (-224), (uint32_t)(t36));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t34));
        *out_ecx = t35;
        *out_edx = t36;
        xi_st32(pnx_sp0 + (216), xi_ld32(pnx_sp0 + (-220)));
        t37 = swap_bytes_u16((uint32_t)(int32_t)(int16_t)(t36));
        t38 = (*out_ecx);
        t39 = (*out_edx);
        xi_st16(pnx_sp0 + (-140), (uint16_t)((uint16_t)t37));
        t40 = xi_ld32(pnx_sp0 + (-138));
        xi_st32(pnx_sp0 + (-228), (uint32_t)(t40));
        *out_eax = t40;
        *out_edx = t39;
        xi_st32(pnx_sp0 + (220), xi_ld32(pnx_sp0 + (-224)));
        t41 = swap_bytes_u16((uint32_t)(int32_t)(int16_t)(t40));
        t42 = (*out_edx);
        xi_st16(pnx_sp0 + (-138), (uint16_t)((uint16_t)t41));
        edx = t42;
        ebx = t34;
    }
E_10211b76:
    if (xi_ld32(pnx_sp0 + (-168)) != (XI_GLOBAL(uint32_t, 0x10385be4u)))
    {
        loc_ac = xi_ld32(pnx_sp0 + (-172));
        loc_b0 = xi_ld32(pnx_sp0 + (-176));
        loc_b4 = xi_ld32(pnx_sp0 + (-180));
        loc_b8 = xi_ld32(pnx_sp0 + (-184));
        goto L_10211bea;
    }
E_10211b83:
    t43 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-140));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t43));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    *out_edx = t43;
    xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-184)));
    t44 = (uint32_t)(uintptr_t)((YkZip_clamp_length((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), edi, t43), 0u));
    t45 = (*out_ecx);
    t46 = (*out_edx);
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    ecx = t45;
    edx = t46;
    esi = arg3;
    edi = edi + t44;
L_10211ba3: ;
E_10211ba3:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_10211bc7;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
E_10211bab:
    if ((uint8_t)ecx == 0u) goto L_10211bc3;
E_10211baf:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_10211bc7;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
E_10211bb9:
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_10211ba3;
    }
L_10211bc3: ;
E_10211bc3:
    eax = 0u;
L_10211bcc: ;
E_10211bcc:
    if (eax == 0u) goto L_10211bf9;
E_10211bd0:
    t47 = xi_ld32(pnx_sp0 + (-132)) + 1u;
    t48 = xi_ld32(pnx_sp0 + (-132));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t47));
    if ((int32_t)(t48 + 1u) < (int32_t)xi_ld32(self + (16)))
    {
        edi = edi + xi_ld32(pnx_sp0 + (-148));
        loc_ac = xi_ld32(pnx_sp0 + (-172));
        loc_b0 = xi_ld32(pnx_sp0 + (-176));
        loc_b4 = xi_ld32(pnx_sp0 + (-180));
        loc_b8 = xi_ld32(pnx_sp0 + (-184));
        loc_84 = t47;
        goto L_10211a9d;
    }
    loc_ac = xi_ld32(pnx_sp0 + (-172));
    loc_b0 = xi_ld32(pnx_sp0 + (-176));
    loc_b4 = xi_ld32(pnx_sp0 + (-180));
    loc_b8 = xi_ld32(pnx_sp0 + (-184));
L_10211bea: ;
E_10211bea:
    *out_ebx = loc_ac;
    *out_esi = loc_b4;
    *out_edi = loc_b8;
    *out_ebp = loc_b0;
    *out_edx = edx;
    return 0u;
L_10211bc7: ;
E_10211bc7:
    eax = -cf + 1u - cf;
    goto L_10211bcc;
L_10211bf9: ;
E_10211bf9:
    if (arg1 == 0u) goto L_10211c4b;
E_10211c04:
    if (ebx <= arg2) goto L_10211c1e;
E_10211c0f:
    *out_ebx = xi_ld32(pnx_sp0 + (-172));
    *out_esi = xi_ld32(pnx_sp0 + (-180));
    *out_edi = xi_ld32(pnx_sp0 + (-184));
    *out_ebp = xi_ld32(pnx_sp0 + (-176));
    *out_edx = edx;
    return arg2 - ebx;
L_10211c1e: ;
E_10211c1e:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(arg1));
    *out_eax = arg2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-184)));
    t49 = (uint32_t)(uintptr_t)((YkZip_checksum((uint32_t)(uintptr_t)(self), arg1, edi, ebx, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    xi_st32(pnx_sp0 + (-188), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(arg1));
    *out_edx = t51;
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-176)));
    t52 = (YkWndMapMain_fn_101c8c50(arg1, ebx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t53 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-152)) == t52)
    {
        edx = t53;
        edi = t49;
        goto L_10211c4d;
    }
    edx = t53;
E_10211c3c:
    *out_ebx = xi_ld32(pnx_sp0 + (-172));
    *out_esi = xi_ld32(pnx_sp0 + (-180));
    *out_edi = xi_ld32(pnx_sp0 + (-184));
    *out_ebp = xi_ld32(pnx_sp0 + (-176));
    *out_edx = edx;
    return 0u;
L_10211c4b: ;
E_10211c4b:
    edi = ebx;
L_10211c4d: ;
E_10211c4d:
    *out_ebx = xi_ld32(pnx_sp0 + (-172));
    *out_esi = xi_ld32(pnx_sp0 + (-180));
    *out_edi = xi_ld32(pnx_sp0 + (-184));
    *out_ebp = xi_ld32(pnx_sp0 + (-176));
    *out_edx = edx;
    return edi;
    return eax;
}
