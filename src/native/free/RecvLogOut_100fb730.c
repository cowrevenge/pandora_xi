/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fb730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvLogOut_100fb730.h"
#include "XiErrDispose_100182e0.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneFlgOrSet_100fc180.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t RecvLogOut(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100fb73fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fb73f;
    case 0x100fb744u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fb744;
    case 0x100fb749u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fb749;
    case 0x100fb75cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fb75c;
    case 0x100fb76cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fb76c;
    case 0x100fb778u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fb778;
    case 0x100fb784u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fb784;
    case 0x100fb7ccu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fb7cc;
    case 0x100fb7d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fb7d3;
    case 0x100fb7d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fb7d6;
    case 0x100fb7e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fb7e8;
    case 0x100fb7fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fb7fb;
    case 0x100fb802u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fb802;
    case 0x100fb80au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fb80a;
    case 0x100fb811u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fb811;
    case 0x100fb825u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100fb825;
    default: break;
    }
E_100fb730:
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (4)) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (4)) - 1u;
        goto L_100fb7cc;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (4)) - 1u;
E_100fb73f:
    if (eax == 3u) goto L_100fb784;
    eax = eax - 3u;
E_100fb744:
    if (eax == 4u) goto L_100fb75c;
    eax = eax - 4u;
E_100fb749:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = gcZoneFlgOrSet(0x40u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = gcZoneFlgOrSet(4u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
L_100fb7d6: ;
E_100fb7d6:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t23 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xdu, 1u, 1u, (*out_ecx), 0u, edx, edx, 0xdu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t23 == 0u)
    {
        ecx = t24;
        edx = t25;
    }
    else
    {
        eax = t23;
        ecx = t24;
        edx = t25;
E_100fb7e8:
        xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)(0u));
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        (enQueSet(eax, 8u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t26 = (*out_ecx);
        t27 = (*out_edx);
        ecx = t26;
        edx = t27;
    }
E_100fb7fb:
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
E_100fb802:
        t28 = (XI_GLOBAL(uint32_t, 0x104df770u));
        xi_st32(XI_PTR(unsigned char *, t28) + (0), (uint32_t)(eax));
        ecx = t28;
    }
E_100fb80a:
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (12)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
E_100fb811:
        t29 = (edx & 0xffff0000u) | (uint16_t)eax;
        *out_eax = eax;
        *out_edx = t29;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t30 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329480u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t29));   /* ws2_32.dll!htons */
        t31 = (*out_edx);
        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (12), (uint16_t)((uint16_t)t30));
        eax = t30;
        edx = t31;
    }
E_100fb825:
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100fb75c: ;
E_100fb75c:
    xi_st8(XI_PTR(unsigned char *, arg1) + (12), (uint8_t)(4u));
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (24)) != 6u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (24));
E_100fb778:
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t10 = (XiErrDispose(0xfa2u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (24));
E_100fb76c:
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t7 = (XiErrDispose(0xfa6u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    }
L_100fb7d3: ;
E_100fb7d3:
    goto L_100fb7d6;
L_100fb784: ;
E_100fb784:
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246620));
    t14 = ~(~t13 | 0x40u) & t13;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246620), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246620));
    t16 = ~(~t15 | 4u) & t15;
    t17 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(XI_PTR(unsigned char *, t17) + (246620), (uint32_t)(t16));
    *out_eax = t15;
    *out_edx = t16;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t18 = gcZoneFlgOrSet(1u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t19;
    return (t18 & 0xffffff00u) | 1u;
L_100fb7cc: ;
E_100fb7cc:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t20 = gcZoneFlgOrSet(4u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
    goto L_100fb7d3;
    return eax;
}
