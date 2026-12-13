/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10279730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModelGetObjectByIndex_10279730.h"
#include "SqmdModel_ItemKindName_1027a1e0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqmdModelGetObjectByIndex(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)arg3 >= 0) goto L_10279761;
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (sq_debug_printf(0x103b379cu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    (sq_debug_printf(0x103b3d54u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return 0u;
L_10279761: ;
    if (arg2 > 5u) goto L_1027980f;
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x10279838u + arg2 * 4u));
    switch (t4 - XI_RD)
    {
    case 0x10279775u: goto L_10279775;
    case 0x10279787u: goto L_10279787;
    case 0x10279799u: goto L_10279799;
    case 0x102797abu: goto L_102797ab;
    case 0x102797bdu: goto L_102797bd;
    case 0x102797cfu: goto L_102797cf;
    default: XI_TRAP(0x1027976eu, "switch");
    }
    return 0;
L_10279775: ;
    if ((int32_t)arg3 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (36))) goto L_102797e1;
    return xi_ld32(XI_PTR(unsigned char *, arg3 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (28))));
L_10279787: ;
    if ((int32_t)arg3 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (52))) goto L_102797e1;
    return xi_ld32(XI_PTR(unsigned char *, arg3 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (44))));
L_10279799: ;
    if ((int32_t)arg3 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (68))) goto L_102797e1;
    return xi_ld32(XI_PTR(unsigned char *, arg3 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (60))));
L_102797ab: ;
    if ((int32_t)arg3 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (88))) goto L_102797e1;
    return xi_ld32(XI_PTR(unsigned char *, arg3 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (76))));
L_102797bd: ;
    if ((int32_t)arg3 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (104))) goto L_102797e1;
    return xi_ld32(XI_PTR(unsigned char *, arg3 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (96))));
L_102797cf: ;
    if ((int32_t)arg3 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (88))) goto L_102797e1;
    return xi_ld32(XI_PTR(unsigned char *, arg3 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (80))));
L_102797e1: ;
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t5 = (sq_debug_printf(0x103b379cu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t6 = in_ecx;
    t7 = machine_edx;
    *out_ecx = t6;
    *out_edx = t7;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t8 = (SqmdModel_ItemKindName(arg2, &pnx_callee_eax), 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
    (sq_debug_printf(0x103b3d18u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return 0u;
L_1027980f: ;
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-12)));
    t11 = (sq_debug_printf(0x103b379cu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t12 = in_ecx;
    t13 = machine_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    (sq_debug_printf(0x103b3cfcu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return 0u;
    return 0u;
}
