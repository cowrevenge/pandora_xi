/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10279730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModelGetObjectByIndex_10279730.h"
#include "SqmdModel_ItemKindName_1027a1e0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqmdModelGetObjectByIndex(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0xcu;
    sq_debug_printf(0x103b3d54u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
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
    pnx_esp = pnx_sp0_src - 0x14u;
    t5 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0xcu;
    t8 = (SqmdModel_ItemKindName(arg2, &pnx_callee_eax), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x14u;
    sq_debug_printf(0x103b3d18u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return 0u;
L_1027980f: ;
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t11 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0xcu;
    sq_debug_printf(0x103b3cfcu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return 0u;
    return 0u;
}
