/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f63c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_GetPolInfo_100f63c0.h"
#include "NT_SYS_getChrName_100db6d0.h"
#include "sqPlayOnlineGetCurrentContentsClass_1031012b.h"

uint32_t FFMsg_MsgOperation__PMsg_GetPolInfo(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[200];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 160;
unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t loc_74;
    uint32_t loc_78;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x100f63d1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_100f63d1;
    case 0x100f63e1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_100f63e1;
    case 0x100f63e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_100f63e3;
    case 0x100f63f3u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_100f63f3;
    case 0x100f63fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_100f63fa;
    case 0x100f6407u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_100f6407;
    case 0x100f6414u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_100f6414;
    case 0x100f6426u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_100f6426;
    case 0x100f642bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_100f642b;
    case 0x100f642du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_100f642d;
    case 0x100f643fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100f643f;
    case 0x100f6446u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100f6446;
    case 0x100f6452u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100f6452;
    case 0x100f6458u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100f6458;
    case 0x100f6460u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100f6460;
    case 0x100f6464u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100f6464;
    case 0x100f646eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100f646e;
    case 0x100f6478u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100f6478;
    case 0x100f647cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100f647c;
    case 0x100f6481u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100f6481;
    case 0x100f6485u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100f6485;
    case 0x100f648bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100f648b;
    case 0x100f648du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100f648d;
    case 0x100f649eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_100f649e;
    case 0x100f64abu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_100f64ab;
    case 0x100f64c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100f64c5;
    case 0x100f64e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_100f64e0;
    case 0x100f64edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-120)); in_esi = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-112)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-116)); goto E_100f64ed;
    default: break;
    }
E_100f63c0:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x103601bcu)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
E_100f63e1:
        edx = in_edx;
        edi = 0u;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
E_100f63d1:
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (128));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(t1));
        *out_eax = t1;
        *out_ecx = ecx;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-132), xi_ld32(pnx_sp0 + (-120)));
        t2 = (NT_SYS_getChrName(t1, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
        edi = t2;
    }
E_100f63e3:
    if (arg2 > 3u) goto L_100f64ed;
E_100f63f3:
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x100f64fcu + arg2 * 4u));
    switch (t5 - XI_RD)
    {
    case 0x100f63fau: goto L_100f63fa;
    case 0x100f6407u: goto L_100f6407;
    case 0x100f6414u: goto L_100f6414;
    case 0x100f64e0u: goto L_100f64e0;
    default: XI_TRAP(0x100f63f3u, "switch");
    }
    return 0;
L_100f63fa: ;
E_100f63fa:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 3u;
L_100f6407: ;
E_100f6407:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0x16u;
L_100f6414: ;
E_100f6414:
    xi_st32(XI_PTR(unsigned char *, arg1) + (216), (uint32_t)(0xfffffffeu));
    if (edi == 0u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
        goto L_100f649e;
    }
E_100f6426:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 0u)
    {
        loc_6c = in_ebx;
        loc_70 = in_ebp;
        loc_74 = in_esi;
        loc_78 = in_edi;
        goto L_100f649e;
    }
E_100f642b:
    ebp = 0u;
    loc_6c = in_ebx;
    loc_70 = in_ebp;
    loc_74 = in_esi;
    loc_78 = in_edi;
L_100f642d: ;
E_100f642d:
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(ebp));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t6 = pnx_gcall(0x1030ffe1u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((int32_t)t6 < 0)
    {
        ecx = t7;
        edx = t8;
        goto L_100f6485;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_100f643f:
    if (!(xi_ld8(pnx_sp0 + (-104)) & 1u)) goto L_100f6485;
E_100f6446:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t9 = pnx_gcall(0x1031012bu, 0x0u, 0u, 0u, 0u, 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint16_t)t9 != xi_ld16(pnx_sp0 + (-102)))
    {
        ecx = t10;
        edx = t11;
        goto L_100f6485;
    }
    ecx = t10;
    edx = t11;
E_100f6452:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    esi = edi;
L_100f6458: ;
E_100f6458:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_100f647c;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
E_100f6460:
    if ((uint8_t)ecx == 0u) goto L_100f6478;
E_100f6464:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_100f647c;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
E_100f646e:
    if ((uint8_t)ecx != 0u)
    {
        eax = eax + 2u;
        esi = esi + 2u;
        goto L_100f6458;
    }
L_100f6478: ;
E_100f6478:
    eax = 0u;
L_100f6481: ;
E_100f6481:
    if (eax == 0u) goto L_100f648d;
L_100f6485: ;
E_100f6485:
    if ((int32_t)(ebp + 1u) < 64)
    {
        ebp = ebp + 1u;
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_70 = xi_ld32(pnx_sp0 + (-112));
        loc_74 = xi_ld32(pnx_sp0 + (-116));
        loc_78 = xi_ld32(pnx_sp0 + (-120));
        goto L_100f642d;
    }
E_100f648b:
L_100f64c5: ;
E_100f64c5:
    *out_ebx = xi_ld32(pnx_sp0 + (-108));
    *out_esi = xi_ld32(pnx_sp0 + (-116));
    *out_edi = xi_ld32(pnx_sp0 + (-120));
    *out_ebp = xi_ld32(pnx_sp0 + (-112));
    *out_edx = edx;
    return (-(xi_ld32(XI_PTR(unsigned char *, arg1) + (216)) + 2u != 0u) & 0x10u) + 7u;
L_100f647c: ;
E_100f647c:
    eax = -cf + 1u - cf;
    goto L_100f6481;
L_100f648d: ;
E_100f648d:
    t12 = xi_ld32(pnx_sp0 + (-88));
    if ((t12 & 0x8000u) != 0u)
    {
        ecx = t12;
        zf = (t12 & 0x8000u) == 0u;
        sf = (int32_t)(t12 & 0x8000u) < 0;
        goto L_100f64ab;
    }
    edx = 0u;
    loc_6c = xi_ld32(pnx_sp0 + (-108));
    loc_70 = xi_ld32(pnx_sp0 + (-112));
    loc_74 = xi_ld32(pnx_sp0 + (-116));
    loc_78 = xi_ld32(pnx_sp0 + (-120));
L_100f649e: ;
E_100f649e:
    *out_ebx = loc_6c;
    *out_esi = loc_74;
    *out_edi = loc_78;
    *out_ebp = loc_70;
    *out_edx = edx;
    return 7u;
L_100f64ab: ;
E_100f64ab:
    t13 = xi_ld32(pnx_sp0 + (-84));
    xi_st32(XI_PTR(unsigned char *, arg1) + (216), (uint32_t)(ebp));
    eax = t13;
    cf = 0u;
    pf = PARITY(0u);
    of = 0u;
    { /* shrd ecx, eax, 0x10 */ { unsigned c = (unsigned)(0x10u) & 31u; if (c) { uint32_t a = ecx, b = eax, r; r = (a >> c) | (b << (32 - c)); cf = (a >> (c - 1)) & 1u; of = ((r ^ a) >> 31) & 1u; zf = (uint32_t)r == 0; sf = ((r) >> 31) & 1u; pf = PARITY(r); ecx = (uint32_t)(r); } } }
    xi_st32(XI_PTR(unsigned char *, arg1) + (212), (uint32_t)(ecx & 0x3fu));
    edx = 0u;
    goto L_100f64c5;
L_100f64e0: ;
E_100f64e0:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 6u;
L_100f64ed: ;
E_100f64ed:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0x15u;
    return eax;
}
