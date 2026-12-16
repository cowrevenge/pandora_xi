/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a1dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x027_talknumwork2_100a1dc0.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "recv_do_SearthPcNameIndex_100a1eb2.h"
#include "spell_id_is_valid_10086fc0.h"

uint32_t recv_0x027_talknumwork2(uint32_t pnx_entry, unsigned char *self, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[472];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 432;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_188;
    uint32_t loc_18c;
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
    switch (pnx_entry)
    {
    case 0x100a1de3u: in_eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); *out_ebp = xi_ld32(pnx_sp0 + (-400)); goto E_100a1de3;
    case 0x100a1defu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); *out_ebp = xi_ld32(pnx_sp0 + (-400)); goto E_100a1def;
    case 0x100a1df6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); *out_ebp = xi_ld32(pnx_sp0 + (-400)); goto E_100a1df6;
    case 0x100a1dfeu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); *out_ebp = xi_ld32(pnx_sp0 + (-400)); goto E_100a1dfe;
    case 0x100a1e09u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); *out_ebp = xi_ld32(pnx_sp0 + (-400)); goto E_100a1e09;
    case 0x100a1e13u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); *out_ebp = xi_ld32(pnx_sp0 + (-400)); goto E_100a1e13;
    case 0x100a1e24u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); *out_ebp = xi_ld32(pnx_sp0 + (-400)); goto E_100a1e24;
    case 0x100a1e28u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); *out_ebp = xi_ld32(pnx_sp0 + (-400)); goto E_100a1e28;
    case 0x100a1e32u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); *out_ebp = xi_ld32(pnx_sp0 + (-400)); goto E_100a1e32;
    case 0x100a1e4du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); *out_ebp = xi_ld32(pnx_sp0 + (-400)); goto E_100a1e4d;
    case 0x100a1e58u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); *out_ebp = xi_ld32(pnx_sp0 + (-400)); goto E_100a1e58;
    case 0x100a1e62u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); *out_ebp = xi_ld32(pnx_sp0 + (-400)); goto E_100a1e62;
    case 0x100a1e81u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); *out_ebp = xi_ld32(pnx_sp0 + (-400)); goto E_100a1e81;
    case 0x100a1e92u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); *out_ebp = xi_ld32(pnx_sp0 + (-400)); goto E_100a1e92;
    case 0x100a1e97u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); *out_ebp = xi_ld32(pnx_sp0 + (-400)); goto E_100a1e97;
    case 0x100a1ea8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); *out_ebp = xi_ld32(pnx_sp0 + (-400)); goto E_100a1ea8;
    case 0x100100a1eb2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebp = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_188 = xi_ld32(pnx_sp0 + (-392)); *out_ebp = xi_ld32(pnx_sp0 + (-400)); goto E_100100a1eb2;
    default: break;
    }
E_100a1dc0:
    t1 = xi_ld8(XI_PTR(unsigned char *, arg3) + (11));
    if ((t1 & 0x80u) != 0u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_18c = ((xi_ld32(pnx_sp0 + (-396)) & 0xffff0000u) | 0x200u) & 0xff00ffffu;
        goto L_100a1e32;
    }
    loc_18c = ((xi_ld32(pnx_sp0 + (-396)) & 0xffff0000u) | 0x200u) & 0xff00ffffu;
E_100a1de3:
    t2 = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    *out_ecx = t2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-400)));

    t3 = (spell_id_is_valid(t2, in_eax, &pnx_callee_eax), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    eax = t3;
    ecx = t4;
    edx = t5;
E_100a1def:
    if ((uint8_t)eax != 0u) goto L_100a1dfe;
E_100a1df6:
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_100a1dfe: ;
E_100a1dfe:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
        goto L_100a1e13;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
E_100a1e09:
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100a1e13: ;
E_100a1e13:
    t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (116));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) != xi_ld32(XI_PTR(unsigned char *, arg3) + (4)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
        goto L_100a1e28;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
    ecx = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
E_100a1e24:
    if (eax != 0u) goto L_100a1e32;
L_100a1e28: ;
E_100a1e28:
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100a1e32: ;
E_100a1e32:
    XI_GLOBAL(uint16_t, 0x104804ccu) = (uint16_t)(0u);
;
    t7 = xi_ld16(XI_PTR(unsigned char *, arg3) + (10)) & 0x7fffu;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (400), xi_ld32(pnx_sp0 + (-400)));

    t8 = battle_message_dispatch_by_kind(8u, t7, t7, t7, &pnx_callee_eax, &pnx_callee_edx);
    t9 = in_ecx;
    t10 = machine_edx;
    eax = t8;
    ecx = t9;
    edx = t10;
E_100a1e4d:
    if (eax != 0u)
    {
        loc_188 = eax;
        goto L_100a1e62;
    }
E_100a1e58:
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100a1e62: ;
E_100a1e62:
    t11 = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    XI_GLOBAL(uint16_t, 0x10482f40u) = (uint16_t)((uint16_t)t11);
;
    t12 = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    XI_GLOBAL(uint16_t, 0x104855aau) = (uint16_t)((uint16_t)t12);
;
    if (xi_ld16(XI_PTR(unsigned char *, arg3) + (12)) >= 8u)
    {
        eax = ((eax | t11) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (12));
        ecx = (ecx & 0xffff0000u) | t12;
E_100a1e92:
        loc_18c = loc_18c & 0xffffff00u;
    }
    else
    {
        eax = ((eax | t11) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (12));
        ecx = (ecx & 0xffff0000u) | t12;
E_100a1e81:
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x1035b944u + (uint16_t)eax));
        loc_18c = (loc_18c & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x1035b944u + (uint16_t)eax));
        eax = (uint16_t)eax;
    }
E_100a1e97:
    if ((((XI_GLOBAL(uint8_t, 0x104808fcu)) | (XI_GLOBAL(uint8_t, 0x1047fb40u))) & 0x40u) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104808fcu)) | (XI_GLOBAL(uint8_t, 0x1047fb40u));
        edx = (edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047fb40u));
        goto L_100100a1eb2;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104808fcu)) | (XI_GLOBAL(uint8_t, 0x1047fb40u));
    edx = (edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047fb40u));
E_100a1ea8:
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100100a1eb2: ;
E_100100a1eb2:
    xi_st32(pnx_sp0 + (-400), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(loc_18c));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(loc_188));
    xi_st32(pnx_sp0 + (400), xi_ld32(pnx_sp0 + (-400)));
    *out_ebp = arg3;
    *out_edx = edx;
    return recv_do_SearthPcNameIndex(0u, 0u, eax, 0u, 0u, ecx, 0u, edx, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ebp), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return eax;
}
