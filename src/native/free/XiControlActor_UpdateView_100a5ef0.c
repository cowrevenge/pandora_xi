/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a5ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_UpdateView_100a5ef0.h"
#include "XiControlActor_IsFirstPersonView_100a8cc0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiControlActor_SetAutoRunning_100a6070.h"
#include "YmDB_SetProjection_10015290.h"
#include "YmSePlayOpenMainWindow_10037ef0.h"
#include "config_get_value_10193850.h"

void XiControlActor_UpdateView(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 8u));
        edx = in_edx;
        goto L_100a5f2b;
    }
    ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu)) + 8u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
        edx = in_edx;
        goto L_100a5f2b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) >> 7u & 1u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100a6009;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) >> 7u;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x12cu)) >> 0xdu & 1u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        goto L_100a6009;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax + 0x12cu)) >> 0xdu;
L_100a5f2b: ;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3fu)); t1 = CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), (pnx_sp0_src - 0x1cu), 0x1cu, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        if ((XI_GLOBAL(uint8_t, 0x10487f81u)) == 0u)
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
            loc_c = 1u;
        }
        else
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f81u));
            loc_c = 0u;
        }
        *out_edx = edx;
        pnx_gcall_at((pnx_sp0_src - 0x8u), 0x100a6070u, 0x7u, eax, (*out_ecx), (*out_edx), 1u, loc_c);
        t3 = (*out_edx);
        edx = t3;
    }
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t4 = (XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 - 2u > 0x51u)
    {
        eax = t4 - 2u;
        ecx = t5;
        edx = t6;
        goto L_100a5f7c;
    }
    eax = t4 - 2u;
    edx = t6;
    switch (eax)
    {
    case 0: case 1: case 4: case 5: case 31: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 45: case 46: case 48: case 49: case 50: case 51: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: goto L_100a5f73;
    case 2: case 3: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 32: case 33: case 34: case 35: case 43: case 44: case 47: case 52: case 53: ecx = 1u; goto L_100a5f7c;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_100a5f73: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    t8 = pnx_gcall_at((pnx_sp0_src - 0x8u), 0x100a6070u, 0x7u, eax, (*out_ecx), (*out_edx), 1u, 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
L_100a5f7c: ;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3fu)); t11 = CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), (pnx_sp0_src - 0x1cu), 0x10u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx); }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((uint8_t)t11 == 0u)
    {
        edx = t13;
        loc_4 = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        ecx = t12;
        edx = t13;
        t14 = (edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u)) == 0u;
        *out_ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u));
        *out_edx = t14;
        t15 = (XI_GLOBAL(uint8_t, 0x10487f80u));
        { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self))); t16 = XiControlActor_IsFirstPersonView(t14, (pnx_sp0_src - 0x10u), out_ecx); }
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if ((XI_GLOBAL(uint8_t, 0x10487f80u)) != 0u)
        {
            eax = (t16 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u));
            ecx = t17;
            edx = t18;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t27 = (YmDB_SetProjection(0x438c0000u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t28 = (*out_ecx);
            t29 = (*out_edx);
            eax = t27;
            ecx = t28;
            edx = t29;
            loc_4 = (uint32_t)(uintptr_t)(self);
        }
        else
        {
            eax = (t16 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487f80u));
            ecx = t17;
            edx = t18;
            *out_ecx = ecx;
            *out_edx = edx;
            { pnx_callee_eax = eax; t19 = (config_get_value(0x49u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t20 = (*out_ecx);
            t21 = (*out_edx);
            *out_edx = t21;
            { pnx_callee_eax = (*out_eax); (YmDB_SetProjection(cow_f2bits((double)(float)(double)(int32_t)t19), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t22 = (*out_edx);
            *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            *out_edx = t22;
            t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            t24 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t23 + 0x344u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 0u);
            t25 = (*out_ecx);
            t26 = (*out_edx);
            eax = t24;
            ecx = t25;
            edx = t26;
            loc_4 = t19;
        }
        *out_edx = edx;
        YmSePlayOpenMainWindow(XI_CAST(unsigned char *, ecx), (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t30 = (*out_edx);
        edx = t30;
    }
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t31 = (XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if (t31 == 2u)
    {
        ecx = t32;
        edx = t33;
        goto L_100a5fff;
    }
    edx = t33;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t34 = (XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), &pnx_callee_eax), pnx_callee_eax); }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if (t34 != 3u) goto L_100a6009;
    ecx = t35;
    edx = t36;
L_100a5fff: ;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4)); XiControlActor_IsFirstPersonView(0u, (pnx_sp0_src - 0x10u), out_ecx); }
L_100a6009: ;
    return;
}
