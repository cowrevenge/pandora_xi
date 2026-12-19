/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d6670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_SettingLookAtHeight_100d6670.h"
#include "CXiActor_GetModelByteEE_10084400.h"

void XiSkeletonActor_SettingLookAtHeight(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d17;
    double d21;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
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
    case 0x100d667eu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100d667e;
    case 0x100d6682u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100d6682;
    case 0x100d6692u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d6692;
    case 0x100d66a0u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_100d66a0;
    case 0x100d66b0u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100d66b0;
    case 0x100d66b7u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d66b7;
    case 0x100d66bcu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d66bc;
    case 0x100d66cbu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d66cb;
    case 0x100d66dcu: eax = (*out_eax); edx = (*out_edx); in_edi = machine_edi; goto E_100d66dc;
    case 0x100d66ebu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d66eb;
    case 0x100d66f5u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d66f5;
    case 0x100d66f9u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d66f9;
    case 0x100d670au: eax = (*out_eax); edx = (*out_edx); in_edi = machine_edi; goto E_100d670a;
    case 0x100d6719u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100d6719;
    case 0x100d672au: eax = (*out_eax); edx = (*out_edx); in_edi = machine_edi; goto E_100d672a;
    case 0x100d673au: eax = (*out_eax); edx = (*out_edx); in_edi = machine_edi; goto E_100d673a;
    default: break;
    }
E_100d6670:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-20)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (188))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_100d667e:
    if ((uint8_t)eax == 0x80u) goto L_100d66b0;
E_100d6682:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = eax;
    *out_edx = edx;
    t4 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t5 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (188))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    edi = t4;
E_100d6692:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint8_t)eax));
    *out_eax = (uint8_t)eax;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t7 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (456))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint8_t)eax)));
    eax = t7;
E_100d66a0:
    t8 = xi_ld32(pnx_sp0 + (-12));
    t9 = xi_ld32(pnx_sp0 + (-24));
    XI_GLOBAL(uint32_t, 0x10456da8u) = (uint32_t)(t8);
;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = t9;
    *out_edx = t8;
    return;
L_100d66b0: ;
E_100d66b0:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    t10 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_100d66b7:
    if (eax > 8u) goto L_100d673a;
E_100d66bc:
    t12 = xi_ld32(XI_PTR(unsigned char *, 0x100d6740u + xi_ld8(XI_PTR(unsigned char *, 0x100d674cu + eax)) * 4u));
    switch (t12 - XI_RD)
    {
    case 0x100d66cbu: goto L_100d66cb;
    case 0x100d66ebu: goto L_100d66eb;
    case 0x100d673au: goto L_100d673a;
    default: XI_TRAP(0x100d66c4u, "switch");
    }
    return;
L_100d66cb: ;
E_100d66cb:
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(7u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = xi_ld32(self + (0));
    t22 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t23 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (456))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 7u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))));
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_100d66dc:
    t25 = xi_ld32(pnx_sp0 + (-12));
    t26 = xi_ld32(pnx_sp0 + (-20));
    XI_GLOBAL(uint32_t, 0x10456da8u) = (uint32_t)(t25);
;
    *out_esi = t26;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_100d66eb: ;
E_100d66eb:
    if (xi_ld8(self + (2168)) == 2u) goto L_100d6719;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (2168));
E_100d66f5:
    if ((uint8_t)eax == 1u) goto L_100d6719;
E_100d66f9:
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(7u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = xi_ld32(self + (0));
    t13 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t14 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (456))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 7u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_100d670a:
    t16 = xi_ld32(pnx_sp0 + (-20));
    d17 = (double)xi_ldf32(pnx_sp0 + (-12));
    XI_GLOBAL(float, 0x10456da8u) = (float)d17;
;
    *out_esi = t16;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_100d6719: ;
E_100d6719:
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(5u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = xi_ld32(self + (0));
    t18 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t19 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (456))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_100d672a:
    d21 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)(XI_GLOBAL(float, 0x10329a34u)));
    XI_GLOBAL(float, 0x10456da8u) = (float)d21;
;
L_100d673a: ;
E_100d673a:
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
