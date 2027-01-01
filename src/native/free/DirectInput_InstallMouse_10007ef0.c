/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10007ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DirectInput_InstallMouse_10007ef0.h"
#include "KO_MapLocation_fn_10009780_10009780.h"

uint32_t DirectInput_InstallMouse(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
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
    switch (pnx_entry)
    {
    case 0x10007f00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10007f00;
    case 0x10007f0eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10007f0e;
    case 0x10007f2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi - 0x8cu); goto E_10007f2b;
    case 0x10007f35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi - 0x8cu); goto E_10007f35;
    case 0x10007f46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi - 0x8cu); goto E_10007f46;
    case 0x10007f50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi - 0x8cu); goto E_10007f50;
    case 0x10007f58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi - 0x8cu); goto E_10007f58;
    case 0x10007f65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi - 0x8cu); goto E_10007f65;
    case 0x10007f77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi - 0x8cu); goto E_10007f77;
    case 0x10007f7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi - 0x8cu); goto E_10007f7b;
    case 0x10007f83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10007f83;
    case 0x10007f91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi - 0x8cu); goto E_10007f91;
    case 0x10008001u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10008001;
    case 0x10008009u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi - 0x8cu); goto E_10008009;
    default: break;
    }

    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x10456a7cu)) == 0u) goto L_10007f0e;
    eax = (XI_GLOBAL(uint32_t, 0x10456a7cu));
    E_10007f00: ;
    XI_GLOBAL(uint8_t, 0x1034f92cu) = (uint8_t)(0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return (eax & 0xffffff00u) | 1u;
L_10007f0e: ;
    E_10007f0e: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x8cu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10341dbcu));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    *out_eax = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x84u))));
    t3 = pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t2 + 0xcu)), 0x12u, 0u, t2, 0u, 4u, t1, 0x10341dbcu, (uint32_t)(uintptr_t)(self) + 0x8cu, 0u);
    t4 = (*out_ecx);
    if ((int32_t)t3 >= 0)
    {
        ecx = t4;
        goto L_10007f35;
    }
    eax = t3;
    E_10007f2b: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    return (eax & 0xffffff00u) | 1u;
L_10007f35: ;
    E_10007f35: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10349ef4u));
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t5));
    *out_eax = t5;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, t5));
    t7 = pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, t6 + 0x2cu)), 0x12u, 0u, ecx, 0u, 2u, t5, 0x10349ef4u);
    t8 = (*out_edx);
    if ((int32_t)t7 >= 0)
    {
        eax = t7;
        edx = t8;
        goto L_10007f50;
    }
    eax = t7;
    E_10007f46: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    return (eax & 0xffffff00u) | 1u;
L_10007f50: ;
    E_10007f50: ;
    if ((XI_GLOBAL(uint32_t, 0x10456bf8u)) != 0u)
    {
    E_10007f58: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        *out_edx = edx;
        (KO_MapLocation_fn_10009780(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), (*out_edx), (pnx_sp0_src - 0x24u), 1u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t9 = (*out_edx);
        edx = t9;
    }
    E_10007f65: ;
    t10 = (XI_GLOBAL(uint32_t, 0x10456bf8u));
    XI_GLOBAL(uint8_t, 0x1034f92cu) = (uint8_t)(1u);
    if (t10 == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu));
        goto L_10007f91;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu));
    E_10007f77: ;
    if (eax != 0u)
    {
    E_10007f7b: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        *out_eax = eax;
        t11 = pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 1u, eax);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu), (uint32_t)(0u));
        eax = t11;
    }
    E_10007f83: ;
    XI_GLOBAL(uint8_t, 0x1034f92cu) = (uint8_t)(0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    return (eax & 0xffffff00u) | 1u;
L_10007f91: ;
    E_10007f91: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x18u)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), 0u, 3u, eax, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x140u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t12));
    pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x8cu)))) + 0x18u)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), 0u, 3u, t12, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(6u));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u)) + 0x18u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t14));
    *out_eax = t14;
    t15 = pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x8cu)))) + 0x34u)), 0x12u, 0u, t13, 0u, 3u, t14, t13, 6u);
    t16 = (*out_ecx);
    if ((int32_t)t15 >= 0)
    {
        eax = t15;
        ecx = t16;
        goto L_10008009;
    }
    eax = t15;
    E_10008001: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    return eax & 0xffffff00u;
L_10008009: ;
    E_10008009: ;
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8cu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t17));
    *out_eax = eax;
    t18 = pnx_gcall_at((pnx_sp0_src - 0x1cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t17)) + 0x1cu)), 0x12u, 0u, ecx, 0u, 1u, t17);
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    return (t18 & 0xffffff00u) | 1u;
}
