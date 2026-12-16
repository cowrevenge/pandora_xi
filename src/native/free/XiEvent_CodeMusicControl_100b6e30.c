/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b6e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeMusicControl_100b6e30.h"
#include "XiEvent_CodeMusicControl_shared_step_10246710.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"
#include "YmMusicServer_PlayNow_100378b0.h"
#include "YmMusicServer_Volume_10037a30.h"

void XiEvent_CodeMusicControl(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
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
    case 0x100b6e52u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b6e52;
    case 0x100b6e57u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b6e57;
    case 0x100b6e62u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b6e62;
    case 0x100b6e71u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b6e71;
    case 0x100b6e76u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b6e76;
    case 0x100b6e9au: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b6e9a;
    case 0x100b6ea5u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b6ea5;
    case 0x100b6eaau: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b6eaa;
    case 0x100b6ed4u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b6ed4;
    case 0x100b6ed9u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b6ed9;
    case 0x100b6ee2u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b6ee2;
    case 0x100b6eedu: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b6eed;
    case 0x100b6f14u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b6f14;
    case 0x100b6f20u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b6f20;
    case 0x100b6f28u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b6f28;
    case 0x100b6f3cu: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b6f3c;
    case 0x100b6f46u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b6f46;
    case 0x100b6f59u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b6f59;
    case 0x100b6f5du: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b6f5d;
    case 0x100b6f66u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b6f66;
    case 0x100b6f6eu: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100b6f6e;
    default: break;
    }
E_100b6e30:
    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 1u));
    if ((int32_t)(t1 & 0x80000007u) >= 0)
    {
        eax = t1;
        edx = t1;
        edi = t1 & 0x80000007u;
    }
    else
    {
        eax = t1;
        edx = t1;
        edi = t1 & 0x80000007u;
E_100b6e52:
        edi = (edi - 1u | 0xfffffff8u) + 1u;
    }
E_100b6e57:
    if (eax > 0xb1u) goto L_100b6f6e;
E_100b6e62:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x100b6f74u + xi_ld8(XI_PTR(unsigned char *, 0x100b6f8cu + eax)) * 4u));
    switch (t2 - XI_RD)
    {
    case 0x100b6e71u: goto L_100b6e71;
    case 0x100b6ea5u: goto L_100b6ea5;
    case 0x100b6eedu: goto L_100b6eed;
    case 0x100b6f14u: goto L_100b6f14;
    case 0x100b6f3cu: goto L_100b6f3c;
    case 0x100b6f6eu: goto L_100b6f6e;
    default: XI_TRAP(0x100b6e6au, "switch");
    }
    return;
L_100b6e71: ;
E_100b6e71:
    if ((int32_t)edi < 8)
    {
E_100b6e76:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t17 = (uint32_t)(uintptr_t)((XiEvent_getwork(2u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
        xi_st16(XI_PTR(unsigned char *, 0x10485fe4u + edi * 2u), (uint16_t)((uint16_t)t17));
        xi_st16(XI_PTR(unsigned char *, 0x1048558cu + edi * 2u), (uint16_t)(0x7fu));
        XI_GLOBAL(uint16_t, 0x10482f1cu) = (uint16_t)(0xffffu);
;
    }
E_100b6e9a:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 4u)));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b6ea5: ;
E_100b6ea5:
    if ((int32_t)edi < 8)
    {
E_100b6eaa:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t14 = (uint32_t)(uintptr_t)((XiEvent_getwork(2u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
        t15 = in_edx;
        xi_st16(XI_PTR(unsigned char *, 0x10485fe4u + edi * 2u), (uint16_t)((uint16_t)t14));
    t16 = (uint32_t)(uintptr_t)((XiEvent_getwork(4u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
        xi_st16(XI_PTR(unsigned char *, 0x1048558cu + edi * 2u), (uint16_t)((uint16_t)t16));
        if ((uint16_t)t16 > 0xffu)
        {
            ecx = 0x1048558cu + edi * 2u;
E_100b6ed4:
            xi_st16(XI_PTR(unsigned char *, ecx) + (0), (uint16_t)(0xffu));
        }
E_100b6ed9:
        XI_GLOBAL(uint16_t, 0x10482f1cu) = (uint16_t)(0xffffu);
;
    }
E_100b6ee2:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 6u)));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b6eed: ;
E_100b6eed:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t9 = (uint32_t)(uintptr_t)((XiEvent_getwork(4u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t10 = in_edx;
    *out_edx = t10;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t11 = (uint32_t)(uintptr_t)((XiEvent_getwork(2u, eax, (uint32_t)(uintptr_t)(self), edx), 0u));
    t12 = in_ecx;
    t13 = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    (YmMusicServer_Volume(t11, t9, in_ecx, in_edx, in_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 6u)));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b6f14: ;
E_100b6f14:
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) == 0u)
    {
        loc_c = 0xffffffffu;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
E_100b6f20:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t7 = (XiEvent_CodeMusicControl_shared_step(0u, 0xffffffffu, &pnx_callee_eax), 0u);
        t8 = in_edx;
        eax = t7;
        edx = t8;
        loc_c = t7;
    }
E_100b6f28:
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (XiEvent_setwork(2u, loc_c, eax, (uint32_t)(uintptr_t)(self), edx, 0u), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 4u)));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100b6f3c: ;
E_100b6f3c:
    if ((XI_GLOBAL(uint32_t, 0x1046393cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1046393cu));
E_100b6f46:
        *out_ecx = ecx;
        *out_edx = edx;
        t3 = (XI_GLOBAL(uint32_t, 0x10463940u));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t4 = (XiEvent_CodeMusicControl_shared_step(0u, 0xffffffffu, &pnx_callee_eax), 0u);
        t5 = in_ecx;
        t6 = in_edx;
        if (t4 == 0u)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            edi = t3;
E_100b6f59:
            if (edi != 0u)
            {
E_100b6f5d:
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
                (YmMusicServer_PlayNow(edi, in_ecx, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            }
        }
    }
E_100b6f66:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
L_100b6f6e: ;
E_100b6f6e:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
