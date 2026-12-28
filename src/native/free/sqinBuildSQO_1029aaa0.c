/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029aaa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinBuildSQO_1029aaa0.h"
#include "SqScriptRead_ReadBlock_1028a110.h"
#include "sq_debug_printf_102858b0.h"
#include "sqinSkinBuildBinary_1029abf0.h"
#include "sqinSkinNew_1029a000.h"

uint32_t sqinBuildSQO(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    case 0x1029aab1u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1029aab1;
    case 0x1029aabbu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1029aabb;
    case 0x1029aac5u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1029aac5;
    case 0x1029aacfu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1029aacf;
    case 0x1029aaf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1029aaf3;
    case 0x1029aaf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1029aaf8;
    case 0x1029ab1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1029ab1b;
    case 0x1029ab3bu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1029ab3b;
    case 0x1029ab68u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1029ab68;
    case 0x1029ab93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1029ab93;
    case 0x1029abbfu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1029abbf;
    default: break;
    }
E_1029aaa0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) != 0x53u) goto L_1029abbf;
E_1029aab1:
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) != 0x51u) goto L_1029abbf;
E_1029aabb:
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (2)) != 0x4cu) goto L_1029abbf;
E_1029aac5:
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (3)) != 0x45u) goto L_1029abbf;
E_1029aacf:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2 + 4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t1 = (SqScriptRead_ReadBlock((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 4u, 1u, arg2 + 4u, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (!(xi_ld8(pnx_sp0 + (-8)) & 1u))
    {
        eax = t1;
        edx = t3;
        ebx = 0u;
    }
    else
    {
        eax = t1;
        edx = t3;
E_1029aaf3:
        ebx = 1u;
    }
E_1029aaf8:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t4 = (SqScriptRead_ReadBlock((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 4u, 1u, eax, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-4)) != 0x150001u)
    {
        eax = xi_ld32(pnx_sp0 + (-4));
        ecx = t5;
        edx = t6;
        esi = t4;
        goto L_1029ab93;
    }
    eax = xi_ld32(pnx_sp0 + (-4));
    ecx = t5;
    esi = t4;
E_1029ab1b:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t7 = (SqScriptRead_ReadBlock((uint32_t)(pnx_sp0_src + (uint32_t)(8)), 4u, 1u, esi, ebx, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((arg2 & 0x10000u) == 0u)
    {
        ecx = t8;
        edx = t9;
        esi = t7;
        goto L_1029ab68;
    }
    ecx = t8;
    edx = t9;
    esi = t7;
E_1029ab3b:
    *out_eax = arg2;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t10 = (sqinSkinNew(0u, ebx, 0u, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, t10) + (28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2 & 0xfffeffffu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t10));
    (sqinSkinBuildBinary(0u, t10, esi, arg2 & 0xfffeffffu, ebx, ebx, in_edi, edx, esi, ebx, in_edi, esi, (pnx_esp - 0x14u), esi, arg2 & 0xfffeffffu, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return t10;
L_1029ab68: ;
E_1029ab68:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bc3e8u));
    *out_ebx = ebx;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x10u;
    sq_debug_printf(0x103bc3e8u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bc3c0u));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x20u;
    sq_debug_printf(0x103bc3c0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return 0u;
L_1029ab93: ;
E_1029ab93:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bc398u));
    *out_ebx = ebx;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t13 = sq_debug_printf(0x103bc398u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bc3c0u));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x24u;
    sq_debug_printf(0x103bc3c0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return 0u;
L_1029abbf: ;
E_1029abbf:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b7a04u));
    *out_ebx = in_ebx;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    sq_debug_printf(0x103b7a04u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103bc3c0u));
    *out_ebx = in_ebx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    sq_debug_printf(0x103bc3c0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
    return eax;
}
