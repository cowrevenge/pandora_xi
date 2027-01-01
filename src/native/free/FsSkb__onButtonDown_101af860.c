/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101af860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb__onButtonDown_101af860.h"
#include "FsSkb__GetCode_101af650.h"
#include "FsSkb__GetCurrentKeyTableData_wrapper_a_101afb80.h"
#include "FsSkb__onModeSet_101aebe0.h"
#include "FsSkb__onShift_101afbe0.h"
#include "FsSkb__openConfig_101afc40.h"
#include "YmSePlayBeep_10037c50.h"

void FsSkb__onButtonDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x101af874u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af874;
    case 0x101af883u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af883;
    case 0x101af894u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af894;
    case 0x101af8a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af8a0;
    case 0x101af8b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101af8b1;
    case 0x101af8c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af8c3;
    case 0x101af8dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101af8df;
    case 0x101af8f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af8f1;
    case 0x101af90du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101af90d;
    case 0x101af91fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af91f;
    case 0x101af92au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101af92a;
    case 0x101af93cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af93c;
    case 0x101af94eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af94e;
    case 0x101af960u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af960;
    case 0x101af96fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af96f;
    case 0x101af97cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af97c;
    case 0x101af989u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af989;
    case 0x101af99au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af99a;
    case 0x101af9a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101af9a9;
    case 0x101af9b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af9b2;
    case 0x101af9bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af9bf;
    case 0x101af9ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af9ce;
    case 0x101af9dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af9db;
    case 0x101af9eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101af9ea;
    case 0x101af9f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101af9f3;
    case 0x101afa00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101afa00;
    case 0x101afa21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101afa21;
    case 0x101afa33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101afa33;
    case 0x101afa3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101afa3f;
    case 0x101afa4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101afa4c;
    case 0x101afa51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101afa51;
    case 0x101afa69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101afa69;
    case 0x101afa6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101afa6c;
    case 0x101afa7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101afa7e;
    case 0x101afa89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101afa89;
    case 0x101afa93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101afa93;
    case 0x101afaa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101afaa4;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if ((uint32_t)(int16_t)arg_0x4 - 1u > 0x56u)
    {
        ecx = arg_0x4;
        goto L_101afa33;
    }
    eax = (uint32_t)(int16_t)arg_0x4 - 1u;
    ecx = arg_0x4;
L_101af874: ;
    E_101af874: ;
    switch (eax)
    {
    case 0: edx = 0u; goto L_101af8a0;
    case 1: edx = 1u; goto L_101af8c3;
    case 2: edx = 2u; goto L_101af8f1;
    case 3: edx = 3u; goto L_101af91f;
    case 4: goto L_101af93c;
    case 5: edx = 5u; goto L_101af94e;
    case 6: edx = 6u; goto L_101af960;
    case 82: edx = 7u; goto L_101af989;
    case 83: edx = 8u; goto L_101af99a;
    case 84: edx = 9u; goto L_101af883;
    case 85: edx = 10u; goto L_101af9ce;
    case 86: goto L_101afa21;
    case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: goto L_101afa33;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_101af883: ;
    E_101af883: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0xf0ecu)) == 0u) goto L_101af9b2;
    E_101af894: ;
    eax = 3u;
    ecx = 4u;
    goto L_101af874;
L_101af8a0: ;
    E_101af8a0: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    t27 = FsSkb__onShift(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, (*out_eax));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if ((uint8_t)t27 == 0u)
    {
        eax = t27;
        ecx = t28;
        edx = t29;
        loc_4 = in_esi;
        goto L_101af9a9;
    }
    eax = t27;
    E_101af8b1: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x1cu)))) + 4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)), 0u, 3u, 2u, 0u, 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return;
L_101af8c3: ;
    E_101af8c3: ;
    *out_eax = eax;
    *out_edx = edx;
    t20 = FsSkb__onModeSet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    t23 = -((uint8_t)t20 != 0u) + 3u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t23));
    *out_eax = t23;
    *out_edx = t22;
    t24 = FsSkb__onShift(XI_CAST(unsigned char *, t21), t23, (*out_eax));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if ((uint8_t)t24 == 0u)
    {
        eax = t24;
        ecx = t25;
        edx = t26;
        loc_4 = in_esi;
        goto L_101af9a9;
    }
    edx = t26;
    E_101af8df: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x1cu)))) + 4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)), 0u, 3u, 2u, 0u, 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return;
L_101af8f1: ;
    E_101af8f1: ;
    *out_eax = eax;
    *out_edx = edx;
    t13 = FsSkb__onModeSet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    t16 = -((uint8_t)t13 != 0u) + 5u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t16));
    *out_eax = t16;
    *out_edx = t15;
    t17 = FsSkb__onShift(XI_CAST(unsigned char *, t14), t16, (*out_eax));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if ((uint8_t)t17 == 0u)
    {
        eax = t17;
        ecx = t18;
        edx = t19;
        loc_4 = in_esi;
        goto L_101af9a9;
    }
    eax = t17;
    E_101af90d: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x1cu)))) + 4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)), 0u, 3u, 2u, 0u, 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return;
L_101af91f: ;
    E_101af91f: ;
    *out_eax = eax;
    *out_edx = edx;
    t10 = FsSkb__GetCurrentKeyTableData_wrapper_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (uint32_t)(uintptr_t)(self), reg_edi, (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint8_t)t10 == 0u)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        loc_4 = in_esi;
        goto L_101af9a9;
    }
    edx = t12;
    E_101af92a: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x1cu)))) + 4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)), 0u, 3u, 2u, 0u, 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return;
L_101af93c: ;
    E_101af93c: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(8u));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x1cu)))) + 4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)), 0u, 3u, 8u, 0u, 0u);
    *out_esi = in_esi;
    return;
L_101af94e: ;
    E_101af94e: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(3u));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x1cu)))) + 4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)), 0u, 3u, 3u, 0xeu, 0u);
    *out_esi = in_esi;
    return;
L_101af960: ;
    E_101af960: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0xf0ecu)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        goto L_101af97c;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0xf0ecu));
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    E_101af96f: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xfu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(3u));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 4u)), 0x12u, 0u, ecx, 0u, 3u, 3u, 0xfu, 0u);
    *out_esi = in_esi;
    return;
L_101af97c: ;
    E_101af97c: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(3u));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 4u)), 0x12u, 0u, ecx, 0u, 3u, 3u, 1u, 0u);
    *out_esi = in_esi;
    return;
L_101af989: ;
    E_101af989: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u)) == 0u)
    {
        loc_4 = in_esi;
        goto L_101afaa4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
L_101af99a: ;
    E_101af99a: ;
    *out_eax = eax;
    *out_edx = edx;
    t7 = FsSkb__openConfig(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_ebx, reg_edi, (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        loc_4 = in_esi;
        goto L_101afaa4;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    loc_4 = in_esi;
L_101af9a9: ;
    E_101af9a9: ;
    YmSePlayBeep(XI_CAST(unsigned char *, ecx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x8u), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return;
L_101af9b2: ;
    E_101af9b2: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0xf10cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0xf10cu));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        loc_4 = in_esi;
        goto L_101af9a9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0xf10cu));
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    E_101af9bf: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xfu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(3u));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 4u)), 0x12u, 0u, ecx, 0u, 3u, 3u, 0xfu, 0u);
    *out_esi = in_esi;
    return;
L_101af9ce: ;
    E_101af9ce: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0xf0ecu)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0xf0ecu));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        goto L_101af9ea;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    E_101af9db: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(5u));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 4u)), 0x12u, 0u, ecx, 0u, 3u, 5u, 0x20u, 0u);
    *out_esi = in_esi;
    return;
L_101af9ea: ;
    E_101af9ea: ;
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx));
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx));
    t3 = pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, t2 + 0x20u)), 0x12u, 0u, ecx, 0u, 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        loc_4 = in_esi;
        goto L_101af9a9;
    }
    edx = t5;
    E_101af9f3: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0xf10cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0xf10cu));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_101af9a9;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    E_101afa00: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x79u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(3u));
    t6 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(1u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint16_t)((uint16_t)t6));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx)) + 4u)), 0x12u, 0u, ecx, 0u, 3u, 3u, 0x79u, 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return;
L_101afa21: ;
    E_101afa21: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(3u));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x1cu)))) + 4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)), 0u, 3u, 3u, 0x1cu, 0u);
    *out_esi = in_esi;
    return;
L_101afa33: ;
    E_101afa33: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u)) != 0u) goto L_101afa4c;
    E_101afa3f: ;
    t30 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
    arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)(0u) << 0);
    if (t30 != 5u) goto L_101afa51;
L_101afa4c: ;
    E_101afa4c: ;
    arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)(1u) << 0);
L_101afa51: ;
    E_101afa51: ;
    t31 = arg_0x4;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(int16_t)ecx));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    { pnx_callee_eax = (*out_eax); t32 = FsSkb__GetCode(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), reg_edi, (*out_esi), (*out_esi), (pnx_sp0_src - 0x14u), (uint32_t)(int16_t)ecx, t31, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    if (t32 == 1u) goto L_101afa93;
    eax = t32 - 1u;
    E_101afa69: ;
    if (eax != 1u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_101afaa4;
    }
    E_101afa6c: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (arg_0x4 != 0x4081u)
    {
        eax = arg_0x4;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu))));
        goto L_101afa89;
    }
    eax = arg_0x4;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu))));
    E_101afa7e: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(5u));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, edx + 4u)), 0x12u, 0u, ecx, 0u, 3u, 5u, 0x20u, 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return;
L_101afa89: ;
    E_101afa89: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(6u));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, edx + 4u)), 0x12u, 0u, ecx, 0u, 3u, 6u, eax, 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    return;
L_101afa93: ;
    E_101afa93: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    t33 = arg_0x4;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t33));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(5u));
    pnx_gcall_at((pnx_sp0_src - 0x4u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x1cu)))) + 4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)), 0u, 3u, 5u, t33, 0u);
    loc_4 = xi_ld32(pnx_sp0 + (-4));
L_101afaa4: ;
    E_101afaa4: ;
    *out_esi = loc_4;
    return;
}
