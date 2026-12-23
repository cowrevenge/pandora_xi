/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10099270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x063_miscdata_10099270.h"

uint32_t recv_0x063_miscdata(uint32_t pnx_entry, uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    case 0x10099289u: ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10099289;
    case 0x10099290u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10099290;
    case 0x100992b4u: ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100992b4;
    case 0x100992c9u: ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100992c9;
    case 0x100992e5u: ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100992e5;
    case 0x10099315u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10099315;
    case 0x1009931au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1009931a;
    case 0x1009932au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1009932a;
    case 0x10099330u: ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10099330;
    case 0x10099351u: ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10099351;
    case 0x10099388u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10099388;
    case 0x1009939cu: ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1009939c;
    case 0x100993bdu: ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100993bd;
    case 0x100993d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100993d3;
    default: break;
    }
E_10099270:
    if (xi_ld16(XI_PTR(unsigned char *, arg3) + (4)) - 2u > 8u)
    {
        eax = arg3;
        edx = in_edx;
        goto L_100993d3;
    }
    ecx = xi_ld16(XI_PTR(unsigned char *, arg3) + (4)) - 2u;
E_10099289:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100993dcu + ecx * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10099290u: goto L_10099290;
    case 0x100992b4u: goto L_100992b4;
    case 0x100992c9u: goto L_100992c9;
    case 0x100992e5u: goto L_100992e5;
    case 0x10099330u: goto L_10099330;
    case 0x10099351u: goto L_10099351;
    case 0x1009939cu: goto L_1009939c;
    case 0x100993bdu: goto L_100993bd;
    case 0x100993d3u: eax = arg3; edx = in_edx; goto L_100993d3;
    default: XI_TRAP(0x10099289u, "switch");
    }
    return 0;
L_10099290: ;
E_10099290:
    t10 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    XI_GLOBAL(uint32_t, 0x10485826u) = (uint32_t)(t10);
;
    t11 = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
    t12 = (XI_GLOBAL(uint8_t, 0x10485824u));
    XI_GLOBAL(uint32_t, 0x1048582au) = (uint32_t)(t11);
;
    XI_GLOBAL(uint8_t, 0x10485824u) = (uint8_t)((uint8_t)(t12 | 2u));
;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t11;
    return ((arg3 | t12) & 0xffffff00u) | 1u;
L_100992b4: ;
E_100992b4:
    esi = arg3 + 8u;
    edi = 0x10482f98u;
    ecx = 0x35u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (arg3 & 0xffffff00u) | 1u;
L_100992c9: ;
E_100992c9:
    esi = arg3 + 8u;
    edi = 0x1048306cu;
    ecx = 0x2bu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    XI_GLOBAL(uint8_t, 0x104804ceu) = (uint8_t)(1u);
;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (arg3 & 0xffffff00u) | 1u;
L_100992e5: ;
E_100992e5:
    esi = arg3 + 8u;
    edi = 0x10485830u;
    ecx = 0x25u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t6 = (XI_GLOBAL(uint8_t, 0x10485824u));
    XI_GLOBAL(uint8_t, 0x10485824u) = (uint8_t)((uint8_t)(t6 | 4u));
;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (185872)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (185872));
        edx = in_edx;
        goto L_100993d3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (185872));
    ecx = (ecx & 0xffffff00u) | t6 | 4u;
E_10099315:
    edx = in_edx;
    esi = 1u;
L_1009931a: ;
E_1009931a:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (185872))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((int32_t)(esi + 1u) <= 22)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        esi = esi + 1u;
        goto L_1009931a;
    }
    eax = t7;
    edx = t9;
E_1009932a:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_10099330: ;
E_10099330:
    esi = arg3 + 8u;
    edi = 0x104858c4u;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t5 = (XI_GLOBAL(uint8_t, 0x10485824u));
    XI_GLOBAL(uint8_t, 0x10485824u) = (uint8_t)((uint8_t)(t5 | 8u));
;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((arg3 | t5) & 0xffffff00u) | 1u;
L_10099351: ;
E_10099351:
    t3 = xi_ld8(XI_PTR(unsigned char *, arg3) + (8)) != 0u;
    t4 = xi_ld8(XI_PTR(unsigned char *, arg3) + (9));
    esi = arg3 + 0xcu;
    edi = 0x10483164u + (t3 << 0xau) * 4u + xi_ld8(XI_PTR(unsigned char *, arg3) + (9)) * 0x80u;
    ecx = 0x20u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((int32_t)((t4 << 5u) + 0x20u) < 1024)
    {
        eax = (t3 << 0xau) + t4 * 0x20u;
        edx = (t4 << 5u) + 0x20u;
        goto L_100993d3;
    }
    eax = (t3 << 0xau) + t4 * 0x20u;
    edx = (t4 << 5u) + 0x20u;
    ebp = t3;
E_10099388:
    xi_st8(XI_PTR(unsigned char *, 0x10483160u + ebp), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, 0x10483162u + ebp), (uint8_t)(1u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1009939c: ;
E_1009939c:
    esi = arg3 + 8u;
    edi = 0x10485904u;
    ecx = 0x30u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t2 = (XI_GLOBAL(uint8_t, 0x10485824u));
    XI_GLOBAL(uint8_t, 0x10485824u) = (uint8_t)((uint8_t)(t2 | 0x10u));
;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((arg3 | t2) & 0xffffff00u) | 1u;
L_100993bd: ;
E_100993bd:
    esi = arg3 + 8u;
    edi = 0x104859c4u;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    XI_GLOBAL(uint8_t, 0x10485824u) = (uint8_t)((XI_GLOBAL(uint8_t, 0x10485824u)) | 0x20u);
;
    eax = arg3;
    edx = in_edx;
L_100993d3: ;
E_100993d3:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
