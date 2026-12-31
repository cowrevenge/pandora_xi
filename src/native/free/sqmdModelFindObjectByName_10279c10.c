/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10279c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModelFindObjectByName_10279c10.h"
#include "SqmdModel_GetItemKind0_10279850.h"
#include "SqmdModel_GetItemKind1_10279870.h"
#include "SqmdModel_GetItemKind2_10279890.h"
#include "SqmdModel_GetItemKind3_102798b0.h"
#include "SqmdModel_GetItemKind4_102798d0.h"
#include "SqmdModel_ItemKindName_1027a1e0.h"
#include "sqScript_TokenEquals_1028a170.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqmdModelFindObjectByName(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    if (arg2 == 0u) goto L_10279c7a;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (124)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (124));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_10279c51;
    }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    edi = 0u;
L_10279c2d: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (116)))) != arg3) goto L_10279c49;
    t1 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (112))));
    *out_ebx = arg3;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (112));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = sqScript_TokenEquals(XI_CAST(unsigned char *, t2), t1, (uint32_t)((*out_eax)), 0u, t1, (pnx_sp0_src - 0x1cu), arg2, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0u)
    {
        edx = t5;
        goto L_10279c81;
    }
    ecx = t4;
    edx = t5;
L_10279c49: ;
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (124)))
    {
        edi = edi + 1u;
        goto L_10279c2d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (124));
L_10279c51: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_ecx = t17;
    *out_edx = t18;
    pnx_esp = pnx_sp0_src - 0x14u;
    t19 = (SqmdModel_ItemKindName(arg3, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x1cu;
    sq_debug_printf(0x103b3d94u, (pnx_sp0_src - 0x30u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
L_10279c7a: ;
    *out_ebx = in_ebx;
    return 0u;
L_10279c81: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (120))));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (120));
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(t6));
    if (arg3 > 4u)
    {
        eax = t7;
        goto L_10279ce4;
    }
    eax = t7;
    edi = t6;
    t8 = xi_ld32(XI_PTR(unsigned char *, 0x10279d10u + arg3 * 4u));
    switch (t8 - XI_RD)
    {
    case 0x10279c99u: goto L_10279c99;
    case 0x10279ca8u: goto L_10279ca8;
    case 0x10279cb7u: goto L_10279cb7;
    case 0x10279cc6u: goto L_10279cc6;
    case 0x10279cd5u: goto L_10279cd5;
    default: XI_TRAP(0x10279c92u, "switch");
    }
    return 0;
L_10279c99: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x24u;
    t13 = (SqmdModel_GetItemKind0(arg1, edi, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_ebx = in_ebx;
    return t13;
L_10279ca8: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t12 = (SqmdModel_GetItemKind1(arg1, edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_ebx = in_ebx;
    return t12;
L_10279cb7: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t11 = (SqmdModel_GetItemKind2(arg1, edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_ebx = in_ebx;
    return t11;
L_10279cc6: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t10 = (SqmdModel_GetItemKind3(arg1, edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_ebx = in_ebx;
    return t10;
L_10279cd5: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t9 = (SqmdModel_GetItemKind4(arg1, edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_ebx = in_ebx;
    return t9;
L_10279ce4: ;
    *out_eax = eax;
    *out_ecx = arg4;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t14 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x14u;
    sq_debug_printf(0x103b3d7cu, (pnx_sp0_src - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    return 0u;
    return eax;
}
