/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10007ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DirectInput_InstallMouse_10007ef0.h"
#include "KO_MapLocation_fn_10009780_10009780.h"

uint32_t DirectInput_InstallMouse(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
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
    uint32_t t2;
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
    case 0x10007f00u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10007f00;
    case 0x10007f0eu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10007f0e;
    case 0x10007f2bu: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi - 0x8cu); goto E_10007f2b;
    case 0x10007f35u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi - 0x8cu); goto E_10007f35;
    case 0x10007f46u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi - 0x8cu); goto E_10007f46;
    case 0x10007f50u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi - 0x8cu); goto E_10007f50;
    case 0x10007f58u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi - 0x8cu); goto E_10007f58;
    case 0x10007f65u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi - 0x8cu); goto E_10007f65;
    case 0x10007f77u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi - 0x8cu); goto E_10007f77;
    case 0x10007f7bu: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi - 0x8cu); goto E_10007f7b;
    case 0x10007f83u: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_10007f83;
    case 0x10007f91u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi - 0x8cu); goto E_10007f91;
    case 0x10008001u: eax = in_eax; ecx = in_ecx; edx = in_edx; goto E_10008001;
    case 0x10008009u: eax = in_eax; ecx = in_ecx; edx = in_edx; self = XI_CAST(unsigned char *, machine_esi - 0x8cu); goto E_10008009;
    default: break;
    }
E_10007ef0:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) == 0u) goto L_10007f0e;
    eax = (XI_GLOBAL(uint32_t, 0x10456a7cu));
E_10007f00:
    XI_GLOBAL(uint8_t, 0x1034f92cu) = (uint8_t)(0u);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | 1u;
L_10007f0e: ;
E_10007f0e:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8cu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10341dbcu));
    t1 = xi_ld32(self + (132));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    *out_eax = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (132))) + (0));
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-28)));
    t3 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (12))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1), 0x10341dbcu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8cu)), 0u));
    t4 = in_ecx;
    if ((int32_t)t3 >= 0)
    {
        ecx = t4;
        goto L_10007f35;
    }
    eax = t3;
E_10007f2b:
    xi_st32(self + (140), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    return (eax & 0xffffff00u) | 1u;
L_10007f35: ;
E_10007f35:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10349ef4u));
    t5 = xi_ld32(self + (140));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t5));
    *out_eax = t5;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    t6 = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t7 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (44))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t5), 0x10349ef4u);
    t8 = in_edx;
    if ((int32_t)t7 >= 0)
    {
        eax = t7;
        edx = t8;
        goto L_10007f50;
    }
    eax = t7;
E_10007f46:
    xi_st32(self + (140), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    return (eax & 0xffffff00u) | 1u;
L_10007f50: ;
E_10007f50:
    if ((XI_GLOBAL(uint32_t, 0x10456bf8u)) != 0u)
    {
E_10007f58:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        (KO_MapLocation_fn_10009780(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 1u, edx, edx, 1u, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t9 = in_edx;
        edx = t9;
    }
E_10007f65:
    t10 = (XI_GLOBAL(uint32_t, 0x10456bf8u));
    XI_GLOBAL(uint8_t, 0x1034f92cu) = (uint8_t)(1u);
;
    if (t10 == 0u)
    {
        eax = xi_ld32(self + (140));
        goto L_10007f91;
    }
    eax = xi_ld32(self + (140));
E_10007f77:
    if (eax != 0u)
    {
E_10007f7b:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        t11 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        xi_st32(self + (140), (uint32_t)(0u));
        eax = t11;
    }
E_10007f83:
    XI_GLOBAL(uint8_t, 0x1034f92cu) = (uint8_t)(0u);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    return (eax & 0xffffff00u) | 1u;
L_10007f91: ;
E_10007f91:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(eax), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-20))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x140u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    t12 = xi_ld32(self + (140));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t12));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (140))) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(t12), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-20))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(6u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t13));
    t14 = xi_ld32(self + (140));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t14));
    *out_eax = t14;
    t15 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (140))) + (0))) + (52))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t13), 6u);
    t16 = in_ecx;
    if ((int32_t)t15 >= 0)
    {
        eax = t15;
        ecx = t16;
        goto L_10008009;
    }
    eax = t15;
E_10008001:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    return eax & 0xffffff00u;
L_10008009: ;
E_10008009:
    t17 = xi_ld32(self + (140));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t17));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t18 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t17) + (0))) + (28))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t17));
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    return (t18 & 0xffffff00u) | 1u;
    return eax;
}
