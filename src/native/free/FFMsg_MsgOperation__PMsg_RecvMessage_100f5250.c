/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f5250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_RecvMessage_100f5250.h"
#include "gcFriendRefGet_100e6c40.h"
#include "gcFriendSttsFlgMsgSet_100e63b0.h"
#include "gcFrinedNumGet_100e6b10.h"
#include "sqPlayOnlineMessageAbort_103103d5.h"
#include "sqPlayOnlineMessageRecvCheck_103103ca.h"

uint32_t FFMsg_MsgOperation__PMsg_RecvMessage(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    case 0x100f525fu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f525f;
    case 0x100f5266u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f5266;
    case 0x100f526eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f526e;
    case 0x100f529au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f529a;
    case 0x100f52a5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f52a5;
    case 0x100f52b0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f52b0;
    case 0x100f52d1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f52d1;
    case 0x100f52deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f52de;
    case 0x100f52e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f52e6;
    case 0x100f52e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f52e8;
    case 0x100f52efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f52ef;
    case 0x100f52f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f52f2;
    case 0x100f52fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f52fa;
    case 0x100f530bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f530b;
    case 0x100f530cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f530c;
    case 0x100f531bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f531b;
    case 0x100f5327u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f5327;
    case 0x100f5331u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f5331;
    case 0x100f5346u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f5346;
    case 0x100f5358u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f5358;
    case 0x100f535cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f535c;
    case 0x100f5365u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f5365;
    case 0x100f536du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f536d;
    case 0x100f536eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f536e;
    case 0x100f5377u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f5377;
    case 0x100f5382u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f5382;
    case 0x100f5392u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f5392;
    case 0x100f539au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f539a;
    default: break;
    }
E_100f5250:
    if (arg2 > 3u) goto L_100f539a;
E_100f525f:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f53a4u + arg2 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f5266u: goto L_100f5266;
    case 0x100f526eu: goto L_100f526e;
    case 0x100f529au: goto L_100f529a;
    case 0x100f5377u: goto L_100f5377;
    default: XI_TRAP(0x100f525fu, "switch");
    }
    return 0;
L_100f5266: ;
E_100f5266:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 3u;
L_100f526e: ;
E_100f526e:
    t19 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (164));
    t20 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (160));
    t21 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, t21) + (199), (uint8_t)(1u));
    *out_eax = t19;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t22 = pnx_gcall(0x103103bfu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(t19));
    t23 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t21) + (12), (uint32_t)(t22));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t23;
    return 0x16u;
L_100f529a: ;
E_100f529a:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (12)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (12));
        ebp = arg_0x4;
        goto L_100f52d1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (12));
    ebp = arg_0x4;
E_100f52a5:
    xi_st16(XI_PTR(unsigned char *, ebp) + (16), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebp) + (16)) + 1u)));
    if (xi_ld16(XI_PTR(unsigned char *, ebp) + (16)) > 0x3cu)
    {
        edx = in_edx;
        goto L_100f52e8;
    }
E_100f52b0:
    t3 = xi_ld32(XI_PTR(unsigned char *, ebp) + (164));
    t4 = xi_ld32(XI_PTR(unsigned char *, ebp) + (160));
    *out_eax = t4;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = pnx_gcall(0x103103bfu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3));
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, ebp) + (12), (uint32_t)(t5));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t6;
    return 0x16u;
L_100f52d1: ;
E_100f52d1:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = (sqPlayOnlineMessageRecvCheck(XI_CAST(unsigned char *, eax), edx), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 != 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        sf = (int32_t)t7 < 0;
        goto L_100f52e6;
    }
    edx = t9;
E_100f52de:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0x16u;
L_100f52e6: ;
E_100f52e6:
    if (!sf) goto L_100f52fa;
L_100f52e8: ;
E_100f52e8:
    if (eax != 0xffffeb32u)
    {
E_100f52ef:
        xi_st32(XI_PTR(unsigned char *, ebp) + (8), (uint32_t)(eax));
    }
E_100f52f2:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 5u;
L_100f52fa: ;
E_100f52fa:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t10 = (gcFrinedNumGet((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    arg_0x4 = (uint32_t)(t10);
    if ((int16_t)t10 <= 0)
    {
        edx = t12;
    }
    else
    {
        eax = t10;
        ecx = t11;
        edx = t12;
E_100f530b:
        ebx = 0u;
L_100f530c: ;
E_100f530c:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t13 = gcFriendRefGet(ebx);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        if (t13 == 0u)
        {
            eax = t13;
            ecx = t14;
            edx = t15;
        }
        else
        {
            eax = t13;
            edx = t15;
            esi = t13;
E_100f531b:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (160))) + (0)))
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                edi = xi_ld32(XI_PTR(unsigned char *, ebp) + (160));
E_100f5327:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != xi_ld32(XI_PTR(unsigned char *, edi) + (4)))
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                }
                else
                {
E_100f5331:
                    if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (152)) & 1u))
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (152)) & 1u;
                        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (156));
                        edx = 0u;
                    }
                    else
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (156));
E_100f5346:
                        if ((ecx >> 0xdu & 0x3fu) != xi_ld8(XI_PTR(unsigned char *, edi) + (60)))
                        {
                            eax = xi_ld8(XI_PTR(unsigned char *, edi) + (60));
                            ecx = ecx >> 0xdu & 0x3fu;
                            edx = (uint32_t)((int32_t)xi_ld8(XI_PTR(unsigned char *, edi) + (60)) >> 0x1fu);
                        }
                        else
                        {
                            eax = xi_ld8(XI_PTR(unsigned char *, edi) + (60));
                            ecx = ecx >> 0xdu & 0x3fu;
                            edx = (uint32_t)((int32_t)xi_ld8(XI_PTR(unsigned char *, edi) + (60)) >> 0x1fu);
E_100f5358:
                            if (0u == edx)
                            {
E_100f535c:
                                *out_eax = eax;
                                *out_ecx = ecx;
                                *out_edx = edx;
                                xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                                t16 = (gcFriendSttsFlgMsgSet(XI_CAST(uint32_t *, esi)), 0u);
                                t17 = (*out_ecx);
                                t18 = (*out_edx);
                                eax = t16;
                                ecx = t17;
                                edx = t18;
                            }
                        }
                    }
                }
            }
        }
E_100f5365:
        if ((int16_t)(ebx + 1u) < (int16_t)arg_0x4)
        {
            ebx = ebx + 1u;
            goto L_100f530c;
        }
E_100f536d: ;
    }
E_100f536e:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0x17u;
L_100f5377: ;
E_100f5377:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (12)) < 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (12));
        esi = arg_0x4;
E_100f5382:
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
        (sqPlayOnlineMessageAbort(XI_CAST(unsigned char *, eax), edx), 0u);
        t2 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0xffffffffu));
        edx = t2;
    }
E_100f5392:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 6u;
L_100f539a: ;
E_100f539a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0x15u;
    return eax;
}
