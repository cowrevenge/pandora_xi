/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10095e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Acter_UpdateActionState_10095e90.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"
#include "XiAtelBuff_fn_10092900_10092900.h"
#include "XiAtelBuff_fn_100956c0_100956c0.h"
#include "XiAtelBuff_fn_10095790_10095790.h"

uint32_t Acter_UpdateActionState(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ebx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (368)) - 2u > 0x51u)
    {
        ebx = (xi_ld32(XI_PTR(unsigned char *, arg1) + (288)) >> 5u & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, arg1) + (288)) >> 5u & 1u);
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffffu) | 0x1000000u);
        goto L_10095ece;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (368)) - 2u;
    ebx = (xi_ld32(XI_PTR(unsigned char *, arg1) + (288)) >> 5u & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, arg1) + (288)) >> 5u & 1u);
    switch (eax)
    {
    case 0: case 1: case 5: case 31: case 42: case 45: case 46: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: goto L_10095ec5;
    case 2: case 3: case 4: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 43: case 44: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: loc_4 = ((uint32_t)(uintptr_t)(self) & 0xffffffu) | 0x1000000u; goto L_10095ece;
    default: XI_TRAP(0x095ebeu, "switch");
    }
    return (uint32_t)(eax);
L_10095ec5: ;
    if ((uint8_t)ebx == 0u)
    {
    loc_4 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffffu) | 0x1000000u);
    }
    else
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffffu);
    }
L_10095ece: ;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = (XiAtelBuff_fn_100956c0(arg1, XI_CAST(uint32_t *, 0xffu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 != 0u)
    {
        ecx = t3;
        goto L_10095f0a;
    }
    edx = t4;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = CalcMove_fn_10095680(XI_CAST(struct CalcMove *, arg1), 0xffu);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((uint8_t)t5 != 0u)
    {
        ecx = t6;
        goto L_10095f0a;
    }
    ecx = t6;
    edx = t7;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t8 = CalcMove_fn_100956a0(XI_CAST(struct CalcMove *, ecx), 0xffu);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((uint8_t)t8 != 0u)
    {
        ecx = t9;
        goto L_10095f0a;
    }
    ecx = t9;
    edx = t10;
    pnx_esp = pnx_sp0_src - 0xcu;
    t11 = XiAtelBuff_fn_10095790(XI_CAST(struct XiAtelBuff *, ecx), 0xffu);
    t12 = (*out_ecx);
    if ((uint8_t)t11 == 0u)
    {
        ecx = t12;
        goto L_10095f12;
    }
    ecx = t12;
L_10095f0a: ;
    if ((uint8_t)ebx == 0u) goto L_10095f12;
    ecx = ecx & 0xffffff00u;
L_10095f16: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (288));
    if (!(t13 >> 7u & 1u))
    {
        eax = t13;
        edx = t13 >> 7u;
    }
    else
    {
        eax = t13;
        edx = t13 >> 7u;
        ecx = ecx & 0xffffff00u;
        loc_4 = loc_4 & 0xffffffu;
    }
    if (!(eax >> 4u & 1u))
    {
        eax = eax >> 4u;
        goto L_10095fab;
    }
    eax = eax >> 4u;
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (358)) != 0u) goto L_10095f72;
    pnx_esp = pnx_sp0_src - 0xcu;
    (XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, arg1), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (296)) & 0xbfffffffu;
    t15 = xi_ld32(XI_PTR(unsigned char *, arg1) + (288));
    xi_st32(XI_PTR(unsigned char *, arg1) + (296), (uint32_t)(t14));
    t16 = (t15 & 0xffffff00u) | (t15 & 0xcfu);
    xi_st32(XI_PTR(unsigned char *, arg1) + (288), (uint32_t)(t16));
    xi_st8(XI_PTR(unsigned char *, arg1) + (238), (uint8_t)(0u));
    return (uint32_t)(eax);
L_10095f12: ;
    ecx = (ecx & 0xffffff00u) | loc_4 >> 0x18u;
    goto L_10095f16;
L_10095f72: ;
    if ((uint8_t)ecx != 1u) goto L_10095fd3;
    pnx_esp = pnx_sp0_src - 0xcu;
    (XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, arg1), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = xi_ld32(XI_PTR(unsigned char *, arg1) + (288));
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1) + (296));
    xi_st8(XI_PTR(unsigned char *, arg1) + (238), (uint8_t)(2u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (296), (uint32_t)(t18 | 0x40000000u));
    t19 = (t17 & 0xffffff00u) | (t17 & 0xefu) | 0x20u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (288), (uint32_t)(t19));
    return (uint32_t)(eax);
L_10095fab: ;
    if ((uint8_t)ebx != 0u)
    {
        if ((uint8_t)ecx == 0u)
        {
            pnx_esp = pnx_sp0_src - 0xcu;
            (XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, arg1), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t20 = xi_ld32(XI_PTR(unsigned char *, arg1) + (288));
            xi_st8(XI_PTR(unsigned char *, arg1) + (238), (uint8_t)(0u));
            t21 = (t20 & 0xffffffdfu) | 0x10u;
            xi_st32(XI_PTR(unsigned char *, arg1) + (288), (uint32_t)(t21));
        }
    }
L_10095fd3: ;
    return (uint32_t)(eax);
}
