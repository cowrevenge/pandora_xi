/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011cb50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkFullLog_OnKeyDown_inner_step_1011cb50.h"

uint32_t CTkFullLog_OnKeyDown_inner_step(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x1011cb6bu: ecx = in_ecx; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cb6b;
    case 0x1011cb75u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cb75;
    case 0x1011cb7cu: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cb7c;
    case 0x1011cb8eu: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cb8e;
    case 0x1011cb95u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cb95;
    case 0x1011cba7u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cba7;
    case 0x1011cbaeu: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cbae;
    case 0x1011cbc0u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cbc0;
    case 0x1011cbc7u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cbc7;
    case 0x1011cbd9u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cbd9;
    case 0x1011cbe0u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cbe0;
    case 0x1011cbf2u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cbf2;
    case 0x1011cbf9u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cbf9;
    case 0x1011cc0bu: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cc0b;
    case 0x1011cc12u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cc12;
    case 0x1011cc24u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cc24;
    case 0x1011cc2bu: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cc2b;
    case 0x1011cc3du: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cc3d;
    case 0x1011cc44u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cc44;
    case 0x1011cc56u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cc56;
    case 0x1011cc5du: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cc5d;
    case 0x1011cc6fu: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cc6f;
    case 0x1011cc76u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cc76;
    case 0x1011cc88u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cc88;
    case 0x1011cc8fu: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cc8f;
    case 0x1011cca1u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cca1;
    case 0x1011cca8u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cca8;
    case 0x1011ccbau: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011ccba;
    case 0x1011ccc1u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011ccc1;
    case 0x1011ccd3u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011ccd3;
    case 0x1011ccdau: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011ccda;
    case 0x1011ccecu: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011ccec;
    case 0x1011ccf3u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011ccf3;
    case 0x1011cd05u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cd05;
    case 0x1011cd0cu: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cd0c;
    case 0x1011cd1eu: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cd1e;
    case 0x1011cd25u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cd25;
    case 0x1011cd37u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cd37;
    case 0x1011cd3eu: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cd3e;
    case 0x1011cd50u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cd50;
    case 0x1011cd57u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cd57;
    case 0x1011cd66u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cd66;
    case 0x1011cd6du: eax = in_eax; ecx = in_ecx; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cd6d;
    case 0x1011cd76u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cd76;
    case 0x1011cd7du: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cd7d;
    case 0x1011cd8cu: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cd8c;
    case 0x1011cd93u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cd93;
    case 0x1011cda2u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cda2;
    case 0x1011cda9u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cda9;
    case 0x1011cdb8u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cdb8;
    case 0x1011cdbfu: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cdbf;
    case 0x1011cdceu: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cdce;
    case 0x1011cdd8u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cdd8;
    case 0x1011cde3u: eax = in_eax; ecx = in_ecx; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011cde3;
    case 0x1011cdf8u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1011cdf8;
    case 0x1011ce09u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011ce09;
    case 0x1011ce1bu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011ce1b;
    case 0x1011ce1cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; esi = in_esi; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011ce1c;
    case 0x1011ce2eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1011ce2e;
    case 0x1011ce37u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1011ce37;
    case 0x1011ce39u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1011ce39;
    case 0x1011ce41u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1011ce41;
    case 0x1011ce47u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1011ce47;
    case 0x1011ce4eu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1011ce4e;
    case 0x1011ce63u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1011ce63;
    case 0x1011ce64u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; edi = in_edi; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_1011ce64;
    case 0x1011ce73u: eax = in_eax; edx = in_edx; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_1011ce73;
    default: break;
    }
E_1011cb50:
    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg2) + (1), (uint8_t)(0u));
    if ((uint16_t)arg1 != 0xcbu) goto L_1011cb75;
E_1011cb6b:
    eax = 0u;
    ecx = 0x8181u;
L_1011cde3: ;
E_1011cde3:
    if ((int32_t)eax <= 0)
    {
        edx = (uint8_t)ecx;
        ebx = ecx >> 8u;
        goto L_1011ce64;
    }
    edi = ecx >> 8u;
    ecx = (uint8_t)ecx;
E_1011cdf8:
    if ((int32_t)(0xfcu - (uint32_t)(int16_t)ecx) >= (int32_t)eax)
    {
        esi = 0u;
    }
    else
    {
        edx = (uint32_t)(int16_t)ecx;
E_1011ce09:
        if ((int16_t)ecx > 127)
        {
            eax = eax + edx - 0xfdu;
            esi = 1u;
        }
        else
        {
            eax = eax + edx - 0xfdu;
E_1011ce1b:
            eax = eax + 1u;
            esi = 1u;
        }
    }
E_1011ce1c:
    t1 = xi_divs(eax, 0xbcu);
    t2 = xi_mods(eax, 0xbcu);
    if ((int32_t)(esi + t1) <= 0)
    {
        edx = t2;
        ebx = edi + esi + t1;
        goto L_1011ce39;
    }
    edx = t2;
    ebx = edi + esi + t1;
E_1011ce2e:
    if ((int16_t)(edx + 0x40u) < 127)
    {
        edx = edx + 0x40u;
        goto L_1011ce64;
    }
    edx = edx + 0x40u;
E_1011ce37:
L_1011ce47: ;
E_1011ce47:
    if ((uint16_t)edx != 0xfcu) goto L_1011ce63;
E_1011ce4e:
    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)((uint8_t)(ebx + 1u)));
    xi_st8(XI_PTR(unsigned char *, arg2) + (1), (uint8_t)(0x40u));
    return 2u;
L_1011cb75: ;
E_1011cb75:
    if ((int16_t)arg1 < 8126) goto L_1011cb8e;
E_1011cb7c:
    eax = (uint32_t)(int16_t)arg1 - 0x1fbeu;
    ecx = 0xed3fu;
    goto L_1011cde3;
L_1011cb8e: ;
E_1011cb8e:
    if ((int16_t)arg1 < 5399) goto L_1011cba7;
E_1011cb95:
    eax = (uint32_t)(int16_t)arg1 - 0x1517u;
    ecx = 0xe040u;
    goto L_1011cde3;
L_1011cba7: ;
E_1011cba7:
    if ((int16_t)arg1 < 3989) goto L_1011cbc0;
E_1011cbae:
    eax = (uint32_t)(int16_t)arg1 - 0xf95u;
    ecx = 0x989fu;
    goto L_1011cde3;
L_1011cbc0: ;
E_1011cbc0:
    if ((int16_t)arg1 < 1024) goto L_1011cbd9;
E_1011cbc7:
    eax = (uint32_t)(int16_t)arg1 - 0x400u;
    ecx = 0x889fu;
    goto L_1011cde3;
L_1011cbd9: ;
E_1011cbd9:
    if ((int16_t)arg1 < 989) goto L_1011cbf2;
E_1011cbe0:
    eax = (uint32_t)(int16_t)arg1 - 0x3ddu;
    ecx = 0x877eu;
    goto L_1011cde3;
L_1011cbf2: ;
E_1011cbf2:
    if ((int16_t)arg1 < 966) goto L_1011cc0b;
E_1011cbf9:
    eax = (uint32_t)(int16_t)arg1 - 0x3c6u;
    ecx = 0x875fu;
    goto L_1011cde3;
L_1011cc0b: ;
E_1011cc0b:
    if ((int16_t)arg1 < 936) goto L_1011cc24;
E_1011cc12:
    eax = (uint32_t)(int16_t)arg1 - 0x3a8u;
    ecx = 0x8740u;
    goto L_1011cde3;
L_1011cc24: ;
E_1011cc24:
    if ((int16_t)arg1 < 704) goto L_1011cc3d;
E_1011cc2b:
    eax = (uint32_t)(int16_t)arg1 - 0x2c0u;
    ecx = 0x8540u;
    goto L_1011cde3;
L_1011cc3d: ;
E_1011cc3d:
    if ((int16_t)arg1 < 622) goto L_1011cc56;
E_1011cc44:
    eax = (uint32_t)(int16_t)arg1 - 0x26eu;
    ecx = 0x859fu;
    goto L_1011cde3;
L_1011cc56: ;
E_1011cc56:
    if ((int16_t)arg1 < 741) goto L_1011cc6f;
E_1011cc5d:
    eax = (uint32_t)(int16_t)arg1 - 0x2e5u;
    ecx = 0x815fu;
    goto L_1011cde3;
L_1011cc6f: ;
E_1011cc6f:
    if ((int16_t)arg1 < 588) goto L_1011cc88;
E_1011cc76:
    eax = (uint32_t)(int16_t)arg1 - 0x24cu;
    ecx = 0x849fu;
    goto L_1011cde3;
L_1011cc88: ;
E_1011cc88:
    if ((int16_t)arg1 < 555) goto L_1011cca1;
E_1011cc8f:
    eax = (uint32_t)(int16_t)arg1 - 0x22bu;
    ecx = 0x8470u;
    goto L_1011cde3;
L_1011cca1: ;
E_1011cca1:
    if ((int16_t)arg1 < 522) goto L_1011ccba;
E_1011cca8:
    eax = (uint32_t)(int16_t)arg1 - 0x20au;
    ecx = 0x8440u;
    goto L_1011cde3;
L_1011ccba: ;
E_1011ccba:
    if ((int16_t)arg1 < 498) goto L_1011ccd3;
E_1011ccc1:
    eax = (uint32_t)(int16_t)arg1 - 0x1f2u;
    ecx = 0x83bfu;
    goto L_1011cde3;
L_1011ccd3: ;
E_1011ccd3:
    if ((int16_t)arg1 < 474) goto L_1011ccec;
E_1011ccda:
    eax = (uint32_t)(int16_t)arg1 - 0x1dau;
    ecx = 0x839fu;
    goto L_1011cde3;
L_1011ccec: ;
E_1011ccec:
    if ((int16_t)arg1 < 388) goto L_1011cd05;
E_1011ccf3:
    eax = (uint32_t)(int16_t)arg1 - 0x184u;
    ecx = 0x8340u;
    goto L_1011cde3;
L_1011cd05: ;
E_1011cd05:
    if ((int16_t)arg1 < 305) goto L_1011cd1e;
E_1011cd0c:
    eax = (uint32_t)(int16_t)arg1 - 0x131u;
    ecx = 0x829fu;
    goto L_1011cde3;
L_1011cd1e: ;
E_1011cd1e:
    if ((int16_t)arg1 < 279) goto L_1011cd37;
E_1011cd25:
    eax = (uint32_t)(int16_t)arg1 - 0x117u;
    ecx = 0x8281u;
    goto L_1011cde3;
L_1011cd37: ;
E_1011cd37:
    if ((int16_t)arg1 < 253) goto L_1011cd50;
E_1011cd3e:
    eax = (uint32_t)(int16_t)arg1 - 0xfdu;
    ecx = 0x8260u;
    goto L_1011cde3;
L_1011cd50: ;
E_1011cd50:
    if ((int16_t)arg1 < 243) goto L_1011cd66;
E_1011cd57:
    eax = (uint32_t)(int16_t)arg1 - 0xf3u;
    ecx = 0x824fu;
    goto L_1011cde3;
L_1011cd66: ;
E_1011cd66:
    if ((uint16_t)arg1 != 0xf2u) goto L_1011cd76;
E_1011cd6d:
    eax = 0u;
    ecx = 0x819bu;
    goto L_1011cde3;
L_1011cd76: ;
E_1011cd76:
    if ((int16_t)arg1 < 234) goto L_1011cd8c;
E_1011cd7d:
    eax = (uint32_t)(int16_t)arg1 - 0xeau;
    ecx = 0x81f0u;
    goto L_1011cde3;
L_1011cd8c: ;
E_1011cd8c:
    if ((int16_t)arg1 < 219) goto L_1011cda2;
E_1011cd93:
    eax = (uint32_t)(int16_t)arg1 - 0xdbu;
    ecx = 0x81dau;
    goto L_1011cde3;
L_1011cda2: ;
E_1011cda2:
    if ((int16_t)arg1 < 212) goto L_1011cdb8;
E_1011cda9:
    eax = (uint32_t)(int16_t)arg1 - 0xd4u;
    ecx = 0x81c8u;
    goto L_1011cde3;
L_1011cdb8: ;
E_1011cdb8:
    if ((int16_t)arg1 < 204) goto L_1011cdce;
E_1011cdbf:
    eax = (uint32_t)(int16_t)arg1 - 0xccu;
    ecx = 0x81b8u;
    goto L_1011cde3;
L_1011cdce: ;
E_1011cdce:
    if ((int16_t)arg1 < 96) goto L_1011ce73;
E_1011cdd8:
    eax = (uint32_t)(int16_t)arg1 - 0x60u;
    ecx = 0x8140u;
    goto L_1011cde3;
L_1011ce39: ;
E_1011ce39:
    if ((int16_t)(ecx + edx) < 127)
    {
        edx = ecx + edx;
        goto L_1011ce64;
    }
    edx = ecx + edx;
E_1011ce41:
    if ((int16_t)ecx >= 127) goto L_1011ce64;
    goto L_1011ce47;
L_1011ce63: ;
E_1011ce63:
    edx = edx + 1u;
L_1011ce64: ;
E_1011ce64:
    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)((uint8_t)ebx));
    xi_st8(XI_PTR(unsigned char *, arg2) + (1), (uint8_t)((uint8_t)edx));
    return 2u;
L_1011ce73: ;
E_1011ce73:
    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)((uint8_t)((uint8_t)arg1 + 0x20u)));
    return 1u;
    return eax;
}
