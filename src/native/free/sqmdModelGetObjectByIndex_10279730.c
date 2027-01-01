/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10279730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModelGetObjectByIndex_10279730.h"
#include "SqmdModel_ItemKindName_1027a1e0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqmdModelGetObjectByIndex(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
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
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103b37ecu)); t1 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(arg3)); sq_debug_printf(0x103b3d54u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    return 0u;
L_10279761: ;
    if (arg2 > 5u) goto L_1027980f;
    switch (arg2)
    {
    case 0: goto L_10279775;
    case 1: goto L_10279787;
    case 2: goto L_10279799;
    case 3: goto L_102797ab;
    case 4: goto L_102797bd;
    case 5: goto L_102797cf;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10279775: ;
    if ((int32_t)arg3 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u))) goto L_102797e1;
    return xi_ld32(XI_PTR(unsigned char *, arg3 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x1cu))));
L_10279787: ;
    if ((int32_t)arg3 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u))) goto L_102797e1;
    return xi_ld32(XI_PTR(unsigned char *, arg3 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x2cu))));
L_10279799: ;
    if ((int32_t)arg3 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x44u))) goto L_102797e1;
    return xi_ld32(XI_PTR(unsigned char *, arg3 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x3cu))));
L_102797ab: ;
    if ((int32_t)arg3 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x58u))) goto L_102797e1;
    return xi_ld32(XI_PTR(unsigned char *, arg3 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x4cu))));
L_102797bd: ;
    if ((int32_t)arg3 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x68u))) goto L_102797e1;
    return xi_ld32(XI_PTR(unsigned char *, arg3 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x60u))));
L_102797cf: ;
    if ((int32_t)arg3 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x58u))) goto L_102797e1;
    return xi_ld32(XI_PTR(unsigned char *, arg3 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x50u))));
L_102797e1: ;
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103b37ecu)); t5 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    *out_ecx = t6;
    *out_edx = t7;
    { pnx_callee_eax = (*out_eax); t8 = (SqmdModel_ItemKindName(arg2, &pnx_callee_eax), pnx_callee_eax); }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3)); sq_debug_printf(0x103b3d18u, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx); }
    return 0u;
L_1027980f: ;
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103b37ecu)); t11 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2)); sq_debug_printf(0x103b3cfcu, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    return 0u;
}
