/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f5e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_CheckMessage_100f5e40.h"
#include "FFPMsg_Ctrl_StartRecvProc_100f27e0.h"
#include "pol_viewer_api_slot_480_wrapper_100f1d00.h"
#include "sqPlayOnlineMessageAbort_103103d5.h"
#include "sqPlayOnlineMessageIsValid_1031040c.h"
#include "sqPlayOnlineMessageListCheck_103103eb.h"
#include "sqPlayOnlineMessageList_103103e0.h"

uint32_t FFMsg_MsgOperation__PMsg_CheckMessage(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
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
    case 0x100f5e4eu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5e4e;
    case 0x100f5e55u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5e55;
    case 0x100f5e5cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5e5c;
    case 0x100f5e6fu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5e6f;
    case 0x100f5e7au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5e7a;
    case 0x100f5e85u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5e85;
    case 0x100f5e8cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5e8c;
    case 0x100f5e90u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5e90;
    case 0x100f5e97u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5e97;
    case 0x100f5ea2u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5ea2;
    case 0x100f5eacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5eac;
    case 0x100f5eb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5eb3;
    case 0x100f5ebcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5ebc;
    case 0x100f5ec1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5ec1;
    case 0x100f5eceu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5ece;
    case 0x100f5ed4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5ed4;
    case 0x100f5edbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5edb;
    case 0x100f5ee2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5ee2;
    case 0x100f5ee4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5ee4;
    case 0x100f5eeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5eee;
    case 0x100f5ef5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5ef5;
    case 0x100f5f02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5f02;
    case 0x100f5f08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5f08;
    case 0x100f5f0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5f0f;
    case 0x100f5f17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5f17;
    case 0x100f5f1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5f1d;
    case 0x100f5f24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5f24;
    case 0x100f5f2du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5f2d;
    case 0x100f5f38u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5f38;
    case 0x100f5f3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5f3e;
    case 0x100f5f48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5f48;
    case 0x100f5f4fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100f5f4f;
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
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
L_100f5ebc: ;
E_100f5ebc:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t18 = (sqPlayOnlineMessageList(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t19 = (*out_edx);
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
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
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
    pnx_esp = pnx_sp0_src - 0x4u;
    (pol_viewer_api_slot_480_wrapper(t3, eax, t3, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = (sqPlayOnlineMessageListCheck(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x4u;
    (pol_viewer_api_slot_480_wrapper(t8, eax, t8, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t9 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x10u;
    t10 = (sqPlayOnlineMessageIsValid(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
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
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t14 = (FFPMsg_Ctrl_StartRecvProc(0u, XI_CAST(unsigned char *, t13), edi, in_af, in_cf, in_df, in_ebp, ebx, edi, in_esi, in_of, in_pf, sf, in_zf, ebx, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t15 = (*out_ecx);
        t16 = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (pol_viewer_api_slot_480_wrapper(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x8u;
        (sqPlayOnlineMessageAbort(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
        t2 = (*out_edx);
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
