/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100afd10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeIF_100afd10.h"
#include "XiEvent_eventgetcode_100afa90.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeIF(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_c;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x100afd3cu: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afd3c;
    case 0x100afd43u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afd43;
    case 0x100afd5fu: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afd5f;
    case 0x100afd72u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afd72;
    case 0x100afd8du: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afd8d;
    case 0x100afda5u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afda5;
    case 0x100afdb0u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afdb0;
    case 0x100afdc8u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afdc8;
    case 0x100afdd3u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afdd3;
    case 0x100afdefu: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afdef;
    case 0x100afdfau: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afdfa;
    case 0x100afe16u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afe16;
    case 0x100afe21u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afe21;
    case 0x100afe39u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afe39;
    case 0x100afe51u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afe51;
    case 0x100afe60u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afe60;
    case 0x100afe6fu: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afe6f;
    case 0x100afe78u: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afe78;
    case 0x100afe7eu: eax = in_eax; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100afe7e;
    default: break;
    }
E_100afd10:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((XiEvent_getwork(1u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t2 = machine_edx;
    *out_edx = t2;
    (XiEvent_getwork(3u, eax, (uint32_t)(uintptr_t)(self), edx), 0u);
    t3 = machine_edx;
    if ((xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 5u)) & 0xfu) > 0xau)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 5u)) & 0xfu;
        edx = t3;
        goto L_100afd5f;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 5u)) & 0xfu;
    edx = t3;
E_100afd3c:
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x100afe8cu + eax * 4u));
    switch (t4 - XI_RD)
    {
    case 0x100afd43u: goto L_100afd43;
    case 0x100afd72u: goto L_100afd72;
    case 0x100afd8du: goto L_100afd8d;
    case 0x100afdb0u: goto L_100afdb0;
    case 0x100afdd3u: goto L_100afdd3;
    case 0x100afdfau: goto L_100afdfa;
    case 0x100afe21u: goto L_100afe21;
    case 0x100afe39u: goto L_100afe39;
    case 0x100afe51u: goto L_100afe51;
    case 0x100afe60u: goto L_100afe60;
    default: XI_TRAP(0x100afd3cu, "switch");
    }
    return;
L_100afd43: ;
E_100afd43:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t39 = (uint32_t)(uintptr_t)((XiEvent_getwork(3u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t40 = machine_edx;
    *out_edx = t40;
    t41 = (uint32_t)(uintptr_t)((XiEvent_getwork(1u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t42 = machine_edx;
    if (t41 == t39) goto L_100afe7e;
    eax = t41;
    edx = t42;
L_100afd5f: ;
E_100afd5f:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t43 = (uint32_t)(uintptr_t)((XiEvent_eventgetcode((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 6u, &pnx_callee_eax), 0u));
    xi_st16(self + (598), (uint16_t)((uint16_t)t43));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100afd72: ;
E_100afd72:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t35 = (uint32_t)(uintptr_t)((XiEvent_getwork(3u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t36 = machine_edx;
    *out_edx = t36;
    t37 = (uint32_t)(uintptr_t)((XiEvent_getwork(1u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t38 = machine_edx;
    eax = t37;
    edx = t38;
    zf = t37 == t35;
L_100afe78: ;
E_100afe78:
    if (zf) goto L_100afd5f;
L_100afe7e: ;
E_100afe7e:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 8u)));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100afd8d: ;
E_100afd8d:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t31 = (uint32_t)(uintptr_t)((XiEvent_getwork(3u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t32 = machine_edx;
    *out_edx = t32;
    t33 = (uint32_t)(uintptr_t)((XiEvent_getwork(1u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t34 = machine_edx;
    if ((int32_t)t33 <= (int32_t)t31)
    {
        eax = t33;
        edx = t34;
        goto L_100afd5f;
    }
E_100afda5:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 8u)));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100afdb0: ;
E_100afdb0:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t27 = (uint32_t)(uintptr_t)((XiEvent_getwork(3u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t28 = machine_edx;
    *out_edx = t28;
    t29 = (uint32_t)(uintptr_t)((XiEvent_getwork(1u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t30 = machine_edx;
    if ((int32_t)t29 >= (int32_t)t27)
    {
        eax = t29;
        edx = t30;
        goto L_100afd5f;
    }
E_100afdc8:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 8u)));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100afdd3: ;
E_100afdd3:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t23 = (uint32_t)(uintptr_t)((XiEvent_getwork(3u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t24 = machine_edx;
    *out_edx = t24;
    t25 = (uint32_t)(uintptr_t)((XiEvent_getwork(1u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t26 = machine_edx;
    if ((int32_t)t25 < (int32_t)t23)
    {
        eax = t25;
        edx = t26;
        goto L_100afd5f;
    }
E_100afdef:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 8u)));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100afdfa: ;
E_100afdfa:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t19 = (uint32_t)(uintptr_t)((XiEvent_getwork(3u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t20 = machine_edx;
    *out_edx = t20;
    t21 = (uint32_t)(uintptr_t)((XiEvent_getwork(1u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t22 = machine_edx;
    if ((int32_t)t21 > (int32_t)t19)
    {
        eax = t21;
        edx = t22;
        goto L_100afd5f;
    }
E_100afe16:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 8u)));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100afe21: ;
E_100afe21:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t15 = (uint32_t)(uintptr_t)((XiEvent_getwork(3u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t16 = machine_edx;
    *out_edx = t16;
    t17 = (uint32_t)(uintptr_t)((XiEvent_getwork(1u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t18 = machine_edx;
    eax = t17;
    edx = t18;
    zf = t15 == t17;
    goto L_100afe78;
L_100afe39: ;
E_100afe39:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t11 = (uint32_t)(uintptr_t)((XiEvent_getwork(3u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t12 = machine_edx;
    *out_edx = t12;
    t13 = (uint32_t)(uintptr_t)((XiEvent_getwork(1u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t14 = machine_edx;
    eax = t13;
    edx = t14;
    zf = (t11 | t13) == 0u;
    goto L_100afe78;
L_100afe51: ;
E_100afe51:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = (uint32_t)(uintptr_t)((XiEvent_getwork(3u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t8 = machine_edx;
    eax = t7;
    edx = t8;
    edi = t7;
    loc_c = 1u;
L_100afe6f: ;
E_100afe6f:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t9 = (uint32_t)(uintptr_t)((XiEvent_getwork(loc_c, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t10 = machine_edx;
    eax = t9;
    edx = t10;
    zf = (t9 & edi) == 0u;
    goto L_100afe78;
L_100afe60: ;
E_100afe60:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = (uint32_t)(uintptr_t)((XiEvent_getwork(1u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t6 = machine_edx;
    eax = t5;
    edx = t6;
    edi = ~t5;
    loc_c = 3u;
    goto L_100afe6f;
}
