/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b1570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPs2TextInput__insertSJIS_101b1570.h"
#include "FsPhraseConstructor_FsPhraseConstructor_addString_101abc50.h"
#include "FsPs2TextInput_sjis_is_hiragana_101b17d0.h"
#include "FsSjisToAscii_101b4450.h"
#include "config_get_value_10193850.h"

void FsPs2TextInput__insertSJIS(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x5, uint32_t arg_0x6, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_24;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101b1587u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101b1587;
    case 0x101b1593u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101b1593;
    case 0x101b15bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b15ba;
    case 0x101b15cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b15ca;
    case 0x101b15d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_101b15d4;
    case 0x101b15ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b15eb;
    case 0x101b15fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b15fc;
    case 0x101b1604u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b1604;
    case 0x101b160du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b160d;
    case 0x101b1616u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b1616;
    case 0x101b161fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b161f;
    case 0x101b1628u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b1628;
    case 0x101b1631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b1631;
    case 0x101b163au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b163a;
    case 0x101b1643u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b1643;
    case 0x101b164cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b164c;
    case 0x101b1651u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b1651;
    case 0x101b165au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b165a;
    case 0x101b165fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b165f;
    case 0x101b1668u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b1668;
    case 0x101b166du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b166d;
    case 0x101b1672u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b1672;
    case 0x101b1677u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b1677;
    case 0x101b167cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b167c;
    case 0x101b168cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b168c;
    case 0x101b16a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b16a0;
    case 0x101b16a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b16a7;
    case 0x101b16b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101b16b1;
    case 0x101b16beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b16be;
    case 0x101b16ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b16dd;
    case 0x101b16e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b16e5;
    case 0x101b16f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b16f5;
    case 0x101b1701u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b1701;
    case 0x101b1707u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b1707;
    case 0x101b1709u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b1709;
    case 0x101b1716u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b1716;
    case 0x101b1735u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b1735;
    case 0x101b173au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b173a;
    case 0x101b174au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101b174a;
    case 0x101b1759u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101b1759;
    case 0x101b1762u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_101b1762;
    case 0x101b176bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b176b;
    case 0x101b177au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b177a;
    case 0x101b17a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b17a2;
    case 0x101b17a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b17a9;
    case 0x101b17afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_101b17af;
    case 0x101b17bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b17bf;
    default: break;
    }
E_101b1570:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-28)));
    t3 = pnx_gcall(0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t1));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_101b1587:
    if (xi_ld8(self + (61676)) == 0u)
    {
        esi = eax;
        goto L_101b15d4;
    }
    esi = eax;
E_101b1593:
    t5 = arg_0x4;
    arg_0x4 = (uint32_t)((uint8_t)t5);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    arg_0x5 = (uint32_t)((uint8_t)(t5 >> 8u));
    arg_0x6 = (uint32_t)(0u);
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t6 = (uint32_t)(uintptr_t)(FsPhraseConstructor_FsPhraseConstructor_addString(0u, (struct FsPhraseConstructor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 2u, in_af, in_cf, in_df, eax, ebp, ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), edi, edx, esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t6;
E_101b15ba:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(esi));
E_101b15ca:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
L_101b15d4: ;
E_101b15d4:
    t8 = arg_0x4;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-9))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint16_t)t8));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-9));
    *out_ecx = (uint16_t)t8;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t9 = FsSjisToAscii((uint16_t)t8, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-9)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-9)));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
    ebp = t8;
E_101b15eb:
    if (xi_ld8(pnx_sp0 + (-9)) == 0u)
    {
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)eax;
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-9));
E_101b15fc:
        if ((uint8_t)ebx == 0u) goto L_101b173a;
E_101b1604:
        if ((uint8_t)ebx == 0x5bu) goto L_101b173a;
E_101b160d:
        if ((uint8_t)ebx == 0x5du) goto L_101b173a;
E_101b1616:
        if ((uint8_t)ebx == 0x5eu) goto L_101b173a;
E_101b161f:
        if ((uint8_t)ebx == 0x60u) goto L_101b173a;
E_101b1628:
        if ((uint8_t)ebx == 0x7cu) goto L_101b173a;
E_101b1631:
        if ((uint8_t)ebx == 0x7eu) goto L_101b173a;
E_101b163a:
        if ((uint8_t)ebx == 0xa2u) goto L_101b173a;
E_101b1643:
        if ((uint8_t)ebx == 0xa3u) goto L_101b173a;
E_101b164c:
        if ((uint8_t)ebx < 0x22u) goto L_101b165a;
E_101b1651:
        if ((uint8_t)ebx <= 0x2bu) goto L_101b173a;
L_101b165a: ;
E_101b165a:
        if ((uint8_t)ebx < 0x3cu) goto L_101b1668;
E_101b165f:
        if ((uint8_t)ebx <= 0x3eu) goto L_101b173a;
L_101b1668: ;
E_101b1668:
        if ((uint8_t)ebx < 0xa6u) goto L_101b1672;
E_101b166d:
        if ((uint8_t)ebx <= 0xafu) goto L_101b167c;
L_101b1672: ;
E_101b1672:
        if ((uint8_t)ebx < 0xb1u) goto L_101b16e5;
E_101b1677:
        if ((uint8_t)ebx > 0xddu) goto L_101b16e5;
L_101b167c: ;
E_101b167c:
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        pnx_gcall(0x102bc882u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        ecx = t12;
        edx = t13;
E_101b168c:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(ebp));
        t14 = xi_ld32(pnx_sp0 + (-8));
        t15 = (t14 & 0xffffff00u) | (t14 & 0xedu) | 1u;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t15));
        *out_eax = t15;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        t16 = (FsPs2TextInput_sjis_is_hiragana(ebp, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
        edi = t14;
E_101b16a0:
        if ((uint8_t)eax != 0u)
        {
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
        else
        {
E_101b16a7:
            t19 = (xi_ld32(pnx_sp0 + (-8)) & 0xffffff00u) | (uint8_t)(xi_ld32(pnx_sp0 + (-8)) | 2u);
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t19));
            loc_8 = t19;
        }
E_101b16b1:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_8));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
        *out_eax = loc_8;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        t20 = pnx_gcall(0x102bc894u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(loc_8), 8u);
        eax = t20;
E_101b16be:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(9u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
        arg_0x4 = (uint32_t)((uint8_t)ebx);
        arg_0x5 = (uint32_t)(0u);
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        t21 = pnx_gcall(0x102bc88eu, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(esi), 9u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 1u);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
E_101b16dd:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
        loc_24 = edi;
L_101b17a9: ;
E_101b17a9:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        pnx_gcall(0x102bc894u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(loc_24), 8u);
        t46 = (*out_ecx);
        ecx = t46;
    }
E_101b17af:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    t47 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t47));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t47), (uint32_t)(uintptr_t)(esi));
E_101b17bf:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
L_101b16e5: ;
E_101b16e5:
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall(0x102bc882u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    ecx = t24;
    edx = t25;
E_101b16f5:
    t26 = xi_ld32(pnx_sp0 + (-8));
    if ((t26 & 2u) == 0u)
    {
        eax = (t26 & 0xffffff00u) | (t26 & 0xefu);
        edi = t26;
E_101b1707:
        eax = (eax & 0xffffff00u) | (eax & 0xfcu);
    }
    else
    {
        eax = (t26 & 0xffffff00u) | (t26 & 0xefu);
        edi = t26;
E_101b1701:
        eax = (eax & 0xffffff00u) | (eax & 0xfeu) | 2u;
    }
E_101b1709:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall(0x102bc894u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(eax), 8u);
    t27 = (*out_ecx);
    ecx = t27;
E_101b1716:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    arg_0x4 = (uint32_t)((uint8_t)ebx);
    arg_0x5 = (uint32_t)(0u);
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t28 = pnx_gcall(0x102bc88eu, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(esi), 9u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 1u);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_101b1735:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    loc_24 = edi;
    goto L_101b17a9;
L_101b173a: ;
E_101b173a:
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall(0x102bc882u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))));
    t31 = (*out_edx);
    edx = t31;
E_101b174a:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    t32 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t32));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_ecx = t32;
    *out_edx = edx;
    t33 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t34 = pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t32), (uint32_t)(uintptr_t)(esi));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    eax = t34;
    ecx = t35;
    edx = t36;
E_101b1759:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(3u));
    *out_edx = edx;
    t37 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t38 = (config_get_value(3u, eax, (*out_ecx), (*out_edx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
    esi = t37;
E_101b1762:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (60))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(eax));
    t40 = (*out_ecx);
    ecx = t40;
E_101b176b:
    t41 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t41));
    *out_eax = t41;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t42 = pnx_gcall(0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t41));
    eax = t42;
E_101b177a:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    arg_0x4 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    arg_0x6 = (uint32_t)(0u);
    arg_0x4 = (uint32_t)((uint16_t)ebp);
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t43 = pnx_gcall(0x102bc88eu, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(eax), 9u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 2u);
    t44 = (*out_edx);
    edx = t44;
    esi = eax;
    eax = t43;
E_101b17a2:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(8u));
    t45 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t45));
    ecx = t45;
    loc_24 = t45;
    goto L_101b17a9;
}
