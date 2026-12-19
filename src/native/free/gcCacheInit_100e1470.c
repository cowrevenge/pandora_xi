/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e1470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcCacheInit_100e1470.h"
#include "MD5Final_100ddf60.h"
#include "MD5Init_100dde90.h"
#include "MD5Update_100ddec0.h"
#include "gcCache_start_worker_thread_100d8490.h"
#include "rand_103149e0.h"

uint32_t gcCacheInit(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[208];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 168;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    case 0x100e1505u: eax = in_eax; edx = in_edx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100e1505;
    case 0x100e1507u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100e1507;
    case 0x100e1563u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100e1563;
    case 0x100e1614u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-120)); in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-120)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100e1614;
    case 0x100e161au: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-120)); in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-120)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100e161a;
    case 0x100e1624u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-120)); in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-120)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100e1624;
    case 0x100e1657u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-120)); in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-120)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100e1657;
    case 0x100e1669u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100e1669;
    case 0x100e1674u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebx = xi_ld32(pnx_sp0 + (-108)); *out_ebx = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100e1674;
    default: break;
    }
E_100e1470:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_edi));
    XI_GLOBAL(uint32_t, 0x104ae8bcu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104ae8c0u) = (uint16_t)(0u);
;
    xi_st32(pnx_sp0 + (-140), xi_ld32(pnx_sp0 + (-116)));
    t1 = pnx_gcall(0x100dc060u, 0x0u, 0u, 0u, 0u, 0u);
    XI_GLOBAL(uint32_t, 0x104b0754u) = (uint32_t)(t1);
;
    XI_GLOBAL(uint32_t, 0x104b0718u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104b071cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104b0720u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104b0724u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104b0728u) = (uint32_t)(0u);
;
    edi = 0x104b072cu;
    eax = 0u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    XI_GLOBAL(uint32_t, 0x104b072cu) = (uint32_t)(0x6d3d7330u);
;
    XI_GLOBAL(uint32_t, 0x104b0718u) = (uint32_t)(0x6d3d7330u);
;
    XI_GLOBAL(uint32_t, 0x104b0730u) = (uint32_t)(0x5a49313cu);
;
    XI_GLOBAL(uint32_t, 0x104b071cu) = (uint32_t)(0x5a49313cu);
;
    XI_GLOBAL(uint32_t, 0x104b0734u) = (uint32_t)(0x43427a32u);
;
    XI_GLOBAL(uint32_t, 0x104b0720u) = (uint32_t)(0x43427a32u);
;
    XI_GLOBAL(uint32_t, 0x104b0738u) = (uint32_t)(0x7e7b3863u);
;
    XI_GLOBAL(uint32_t, 0x104b0724u) = (uint32_t)(0x7e7b3863u);
;
    t2 = xi_divu((XI_GLOBAL(uint32_t, 0x104b0754u)), 0xau);
    t3 = xi_modu((XI_GLOBAL(uint32_t, 0x104b0754u)), 0xau);
    if (t3 + 3u == 0u)
    {
        edx = t3 + 3u;
    }
    else
    {
        eax = t2;
        edx = t3 + 3u;
E_100e1505:
        ecx = 0xau;
        esi = edx;
L_100e1507: ;
E_100e1507:
        xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
        *out_ecx = ecx;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
        xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
        (MD5Init(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)))), 0u);
        t4 = in_ecx;
        t5 = in_edx;
        xi_st32(pnx_sp0 + (-124), (uint32_t)(0x14u));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(0x104b0744u));
        xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
        *out_edx = t5;
        xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-120)));
        t6 = (MD5Update((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)), 0x104b0744u, 0x14u, 0u, 0u, edi, edx, esi, &pnx_callee_edx), 0u);
        t7 = in_edx;
        xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
        *out_edx = t7;
        xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-132)));
        t8 = (MD5Final((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)), edi, edx, esi, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t9 = in_ecx;
        t10 = in_edx;
        xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-116)));
        t11 = rand(XI_CAST(unsigned char *, t9), t10, t10, &pnx_callee_edx);
        t12 = xi_ld32(pnx_sp0 + (-8));
        t13 = xi_ld32(pnx_sp0 + (-16));
        XI_GLOBAL(uint32_t, 0x104b0754u) = (uint32_t)(t11);
;
        t14 = xi_ld32(pnx_sp0 + (-12));
        XI_GLOBAL(uint32_t, 0x104b0744u) = (uint32_t)(t13);
;
        t15 = xi_ld32(pnx_sp0 + (-4));
        XI_GLOBAL(uint32_t, 0x104b0748u) = (uint32_t)(t14);
;
        XI_GLOBAL(uint32_t, 0x104b074cu) = (uint32_t)(t12);
;
        XI_GLOBAL(uint32_t, 0x104b0750u) = (uint32_t)(t15);
;
        if (esi != 1u)
        {
            eax = t14;
            ecx = t12;
            esi = esi - 1u;
            goto L_100e1507;
        }
        edx = t15;
    }
E_100e1563:
    t16 = xi_ld32(pnx_sp0 + (-8));
    XI_GLOBAL(uint32_t, 0x104b0740u) = (uint32_t)(t16);
;
    xi_st32(pnx_sp0 + (-120), (uint32_t)(in_ebp));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0x104ae8b8u));
    XI_GLOBAL(uint32_t, 0x104ae8c4u) = (uint16_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104b0758u) = (uint16_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104b075au) = (uint16_t)(2u);
;
    XI_GLOBAL(uint32_t, 0x104b075cu) = (uint32_t)(0x100e16a0u);
;
    XI_GLOBAL(uint32_t, 0x104b0760u) = (uint32_t)(0x100e1740u);
;
    XI_GLOBAL(uint32_t, 0x104b0764u) = (uint32_t)(0x100e16a0u);
;
    XI_GLOBAL(uint32_t, 0x104b0768u) = (uint32_t)(0x100e1710u);
;
    XI_GLOBAL(uint32_t, 0x104b076cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104b077cu) = (uint16_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104b077eu) = (uint16_t)(2u);
;
    XI_GLOBAL(uint32_t, 0x104b0780u) = (uint32_t)(0x100e16a0u);
;
    XI_GLOBAL(uint32_t, 0x104b0784u) = (uint32_t)(0x100e1740u);
;
    XI_GLOBAL(uint32_t, 0x104b0788u) = (uint32_t)(0x100e16a0u);
;
    XI_GLOBAL(uint32_t, 0x104b078cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104b07a0u) = (uint16_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x104b07a2u) = (uint16_t)(2u);
;
    XI_GLOBAL(uint32_t, 0x104b07a4u) = (uint32_t)(0x100e16e0u);
;
    XI_GLOBAL(uint32_t, 0x104b07a8u) = (uint32_t)(0x100e16a0u);
;
    XI_GLOBAL(uint32_t, 0x104b07acu) = (uint32_t)(0x100e1740u);
;
    XI_GLOBAL(uint32_t, 0x104b07b0u) = (uint32_t)(0x100e16a0u);
;
    XI_GLOBAL(uint32_t, 0x104b07b4u) = (uint32_t)(0u);
;
    ecx = 0x100e1740u;
    esi = 0x104b07d8u;
    edi = 2u;
L_100e1614: ;
E_100e1614:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_100e161a:
        xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
        t17 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(t17));
        *out_edx = t17;
        xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-120)));
        pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t17), 0u);
        t18 = in_ecx;
        t19 = in_edx;
        ecx = t18;
        edx = t19;
    }
E_100e1624:
    xi_st8(XI_PTR(unsigned char *, esi) + (-16), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (-20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, esi) + (8), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, esi) + (-15), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, esi) + (-14), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, esi) + (1948), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, esi) + (1950), (uint16_t)(2u));
    xi_st32(XI_PTR(unsigned char *, esi) + (1952), (uint32_t)(0u));
    if (edi != 1u)
    {
        esi = esi + 0x7d4u;
        edi = edi - 1u;
        goto L_100e1614;
    }
E_100e1657:
    XI_GLOBAL(uint32_t, 0x104ae8c2u) = (uint16_t)(0u);
;
    eax = 0x104af058u;
    ecx = 4u;
L_100e1669: ;
E_100e1669:
    xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)(0u));
    if (ecx != 1u)
    {
        eax = eax + 0x794u;
        ecx = ecx - 1u;
        goto L_100e1669;
    }
    eax = eax + 0x794u;
    ecx = ecx - 1u;
E_100e1674:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x104ae8b8u));
    XI_GLOBAL(uint32_t, 0x104ae8b8u) = (uint32_t)(0u);
;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
    t20 = gcCache_start_worker_thread(XI_CAST(unsigned char *, 0x104ae8b8u), 0x104ae8b8u, eax, 0u, ecx, edi, edx, esi, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (t20 & 0xffffff00u) | 1u;
    return eax;
}
