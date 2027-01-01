/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c5be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputContext_ctor_101c5be0.h"
#include "FsTextInput_convertToString_101b7280.h"

uint32_t XiTextInputContext_ctor(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t reg_edx = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    unsigned zf;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(0x10337a84u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10337c90u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(0x10337c8cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x398u), (uint32_t)(arg2));
    if (arg5 == 0u) goto L_101c5c7e;
    edi = arg5;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t1 = ~ecx - 1u;
    *out_eax = eax;
    t2 = (XI_GLOBAL(uint32_t, 0x10662d40u));
    t3 = FsTextInput_convertToString(XI_CAST(unsigned char *, t2), arg2 + 1u, 0u, 0u, arg5, t1, (uint32_t)(uintptr_t)(self) + 0x1d5u, (pnx_sp0_src - 0x2cu), &reg_edx);
    t4 = (*out_ecx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39cu), (uint32_t)(t3));
    if ((int32_t)t3 <= 0) goto L_101c5c7e;
    ecx = t4;
    eax = arg5;
L_101c5c4c: ;
    t5 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - arg5 + 0x12u), (uint8_t)((uint8_t)t5));
    if ((uint8_t)t5 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t5;
        goto L_101c5c4c;
    }
    ecx = (ecx & 0xffffff00u) | t5;
    eax = (uint32_t)(uintptr_t)(self) + 0x12u;
L_101c5c60: ;
    t6 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + 0x38eu), (uint8_t)((uint8_t)t6));
    if ((uint8_t)t6 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t6;
        goto L_101c5c60;
    }
    ecx = (ecx & 0xffffff00u) | t6;
    edi = arg5;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t7 = ~ecx - 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x690u), (uint32_t)(t7));
L_101c5c93: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x69cu), (uint32_t)(arg4));
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x698u), (uint32_t)(arg3));
    if (t8 - 1u > 0xau) goto L_101c5d0c;
    eax = t8 - 1u;
    switch (eax)
    {
    case 0: case 1: goto L_101c5cb7;
    case 2: goto L_101c5cc8;
    case 3: case 9: case 10: goto L_101c5cd5;
    case 4: case 5: case 6: goto L_101c5ce7;
    case 7: goto L_101c5cf1;
    case 8: goto L_101c5cf8;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_101c5c7e: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39cu), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3a0u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x690u), (uint32_t)(0u));
    goto L_101c5c93;
L_101c5cb7: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11u), (uint8_t)(0u));
L_101c5d09: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdu), (uint8_t)(0u));
L_101c5d0c: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x694u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a8u), (uint32_t)(arg7));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6b0u), (uint32_t)(arg6));
    if (arg8 != 0x114u) goto L_101c5d62;
    t10 = (XI_GLOBAL(uint16_t, 0x106218bau));
    t11 = (XI_GLOBAL(uint16_t, 0x106218b6u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a0u), (uint32_t)(0u));
    t12 = (uint32_t)(int16_t)(t10 - t11) - 0xacu;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6acu), (uint32_t)(t12));
    return (uint32_t)(uintptr_t)(self);
L_101c5cc8: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11u), (uint8_t)(0u));
    eax = (eax & 0xffffff00u) | 1u;
L_101c5d03: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfu), (uint8_t)((uint8_t)eax));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint8_t)((uint8_t)eax));
    goto L_101c5d09;
L_101c5cd5: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xfu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11u), (uint8_t)(0u));
    goto L_101c5d09;
L_101c5ce7: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeu), (uint8_t)(0u));
    eax = (eax & 0xffffff00u) | 1u;
L_101c5d00: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11u), (uint8_t)((uint8_t)eax));
    goto L_101c5d03;
L_101c5cf1: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeu), (uint8_t)(0u));
    eax = (eax & 0xffffff00u) | 1u;
L_101c5cfd: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint8_t)((uint8_t)eax));
    goto L_101c5d00;
L_101c5cf8: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeu), (uint8_t)(1u));
    eax = (eax & 0xffffff00u) | 1u;
    goto L_101c5cfd;
L_101c5d62: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6acu), (uint32_t)(arg8));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6a0u), (uint32_t)(0u));
    return (uint32_t)(uintptr_t)(self);
}
