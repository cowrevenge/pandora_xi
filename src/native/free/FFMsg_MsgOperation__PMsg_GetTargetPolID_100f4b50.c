/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f4b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_GetTargetPolID_100f4b50.h"
#include "sqPlayOnlineAbortSession_103100d3.h"
#include "sqPlayOnlineGetCurrentContentsClass_1031012b.h"
#include "sqPlayOnlineSearchPolIdCheck_10310141.h"
#include "sqPlayOnlineSearchPolId_10310136.h"

uint32_t FFMsg_MsgOperation__PMsg_GetTargetPolID(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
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
    case 0x100f4b62u: in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100f4b62;
    case 0x100f4b69u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100f4b69;
    case 0x100f4b74u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100f4b74;
    case 0x100f4b82u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100f4b82;
    case 0x100f4ba6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100f4ba6;
    case 0x100f4bb1u: ecx = (*out_ecx); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100f4bb1;
    case 0x100f4bbfu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100f4bbf;
    case 0x100f4bcau: ecx = (*out_ecx); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100f4bca;
    case 0x100f4bd1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100f4bd1;
    case 0x100f4bdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100f4bdc;
    case 0x100f4be7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100f4be7;
    case 0x100f4beeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100f4bee;
    case 0x100f4bf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100f4bf5;
    case 0x100f4c00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100f4c00;
    case 0x100f4c0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100f4c0e;
    case 0x100f4c33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100f4c33;
    case 0x100f4c49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; goto E_100f4c49;
    case 0x100f4c62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; goto E_100f4c62;
    case 0x100f4c64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; goto E_100f4c64;
    case 0x100f4c6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; goto E_100f4c6b;
    case 0x100f4c79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; goto E_100f4c79;
    case 0x100f4c80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; goto E_100f4c80;
    case 0x100f4c8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; goto E_100f4c8e;
    case 0x100f4c9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; goto E_100f4c9d;
    case 0x100f4cabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; goto E_100f4cab;
    case 0x100f4cbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; goto E_100f4cba;
    case 0x100f4cc5u: eax = (*out_eax); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100f4cc5;
    case 0x100f4cd0u: eax = (*out_eax); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100f4cd0;
    case 0x100f4ce0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100f4ce0;
    case 0x100f4cebu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100f4ceb;
    default: break;
    }
E_100f4b50:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    if (arg2 > 3u) goto L_100f4ceb;
E_100f4b62:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f4cf8u + arg2 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f4b69u: goto L_100f4b69;
    case 0x100f4b74u: goto L_100f4b74;
    case 0x100f4bb1u: goto L_100f4bb1;
    case 0x100f4cc5u: goto L_100f4cc5;
    default: XI_TRAP(0x100f4b62u, "switch");
    }
    return 0;
L_100f4b69: ;
E_100f4b69:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return 3u;
L_100f4b74: ;
E_100f4b74:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (205)) != 0u)
    {
        edx = in_edx;
    }
    else
    {
E_100f4b82:
        t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t16));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        t17 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t17));
        *out_eax = t16;
        *out_ecx = t17;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        t18 = (sqPlayOnlineGetCurrentContentsClass(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t18));
        *out_edx = t20;
        pnx_esp = pnx_sp0_src - 0x20u;
        t21 = (sqPlayOnlineSearchPolId(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
        t22 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t21));
        xi_st16(XI_PTR(unsigned char *, arg1) + (16), (uint16_t)(0u));
        xi_st8(XI_PTR(unsigned char *, arg1) + (18), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, arg1) + (19), (uint8_t)(0u));
        edx = t22;
    }
E_100f4ba6:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return 0x16u;
L_100f4bb1: ;
E_100f4bb1:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (205)) == 0u) goto L_100f4bca;
E_100f4bbf:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return 0x17u;
L_100f4bca: ;
E_100f4bca:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (18)) == 0u)
    {
        edx = in_edx;
        goto L_100f4bee;
    }
    eax = (arg2 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (18));
E_100f4bd1:
    xi_st8(XI_PTR(unsigned char *, arg1) + (18), (uint8_t)((uint8_t)((uint8_t)eax + 1u)));
    if ((uint8_t)eax >= 0x3cu)
    {
        edx = (in_edx & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
        goto L_100f4be7;
    }
    edx = (in_edx & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
E_100f4bdc:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return 0x16u;
L_100f4be7: ;
E_100f4be7:
    xi_st8(XI_PTR(unsigned char *, arg1) + (18), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (16), (uint16_t)(0u));
L_100f4bee: ;
E_100f4bee:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        goto L_100f4c33;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
E_100f4bf5:
    xi_st16(XI_PTR(unsigned char *, arg1) + (16), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (16)) + 1u)));
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (16)) <= 0x3cu) goto L_100f4c0e;
E_100f4c00:
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return 5u;
L_100f4c0e: ;
E_100f4c0e:
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
    *out_eax = t3;
    *out_ecx = t4;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t5 = (sqPlayOnlineGetCurrentContentsClass(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0x20u;
    t8 = (sqPlayOnlineSearchPolId(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t9 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t8));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t9;
    return 0x16u;
L_100f4c33: ;
E_100f4c33:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1 + 0x40u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = arg1 + 0x40u;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t10 = (sqPlayOnlineSearchPolIdCheck(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((int32_t)t10 <= 0)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        sf = (int32_t)t10 < 0;
        goto L_100f4c62;
    }
E_100f4c49:
    t13 = xi_ld32(pnx_sp0 + (-8));
    t14 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(t13));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(t14));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = t13;
    return 0x17u;
L_100f4c62: ;
E_100f4c62:
    if (!sf) goto L_100f4cba;
E_100f4c64:
    if (eax != 0xffffeb35u) goto L_100f4c79;
E_100f4c6b:
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return 8u;
L_100f4c79: ;
E_100f4c79:
    if (eax != 0xffffe3eeu) goto L_100f4c8e;
E_100f4c80:
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return 0xbu;
L_100f4c8e: ;
E_100f4c8e:
    t15 = xi_ld8(XI_PTR(unsigned char *, arg1) + (19));
    xi_st8(XI_PTR(unsigned char *, arg1) + (19), (uint8_t)((uint8_t)(t15 + 1u)));
    if ((uint8_t)(t15 + 1u) <= 3u)
    {
        edx = (edx & 0xffffff00u) | (uint8_t)(t15 + 1u);
        goto L_100f4cab;
    }
    edx = (edx & 0xffffff00u) | (uint8_t)(t15 + 1u);
E_100f4c9d:
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return 5u;
L_100f4cab: ;
E_100f4cab:
    xi_st8(XI_PTR(unsigned char *, arg1) + (18), (uint8_t)(1u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (16), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0xffffffffu));
L_100f4cba: ;
E_100f4cba:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return 0x16u;
L_100f4cc5: ;
E_100f4cc5:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) < 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
E_100f4cd0:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        (sqPlayOnlineAbortSession(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
        t2 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0xffffffffu));
        edx = t2;
    }
E_100f4ce0:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return 6u;
L_100f4ceb: ;
E_100f4ceb:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return 0x15u;
    return eax;
}
