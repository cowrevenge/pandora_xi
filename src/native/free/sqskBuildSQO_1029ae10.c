/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029ae10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskBuildSQO_1029ae10.h"
#include "SqScriptRead_ReadBlock_1028a110.h"
#include "sq_debug_printf_102858b0.h"
#include "sqskBuildBinary_1029af40.h"

uint32_t sqskBuildSQO(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    case 0x1029ae21u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1029ae21;
    case 0x1029ae2bu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1029ae2b;
    case 0x1029ae35u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1029ae35;
    case 0x1029ae3fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1029ae3f;
    case 0x1029ae63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1029ae63;
    case 0x1029ae68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1029ae68;
    case 0x1029ae8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1029ae8b;
    case 0x1029aeb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1029aeb2;
    case 0x1029aed2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1029aed2;
    case 0x1029aeefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1029aeef;
    case 0x1029af15u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1029af15;
    default: break;
    }
E_1029ae10:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (0)) != 0x53u)
    {
        esi = arg_0x4;
        goto L_1029af15;
    }
    esi = arg_0x4;
E_1029ae21:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0x51u) goto L_1029af15;
E_1029ae2b:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (2)) != 0x4cu) goto L_1029af15;
E_1029ae35:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (3)) != 0x45u) goto L_1029af15;
E_1029ae3f:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t1 = (SqScriptRead_ReadBlock((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 4u, 1u, esi + 4u, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (!(xi_ld8(pnx_sp0 + (-8)) & 1u))
    {
        eax = t1;
        edx = t3;
        edi = 0u;
    }
    else
    {
        eax = t1;
        edx = t3;
E_1029ae63:
        edi = 1u;
    }
E_1029ae68:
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
    if (xi_ld32(pnx_sp0 + (-4)) == 0xb0001u)
    {
        ecx = t5;
        edx = t6;
        esi = t4;
        goto L_1029aeb2;
    }
    eax = xi_ld32(pnx_sp0 + (-4));
    ecx = t5;
    edx = t6;
    esi = t4;
E_1029ae8b:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bc5d0u));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t7 = sq_debug_printf(0x103bc5d0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bc5b0u));
    *out_ebx = 0u;
    pnx_esp = pnx_sp0_src - 0x20u;
    sq_debug_printf(0x103bc5b0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return 0u;
L_1029aeb2: ;
E_1029aeb2:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t9 = (SqScriptRead_ReadBlock((uint32_t)(pnx_sp0_src + (uint32_t)(4)), 4u, 1u, esi, edi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((arg_0x4 & 0x10000u) == 0u)
    {
        eax = arg_0x4;
        ecx = t10;
        edx = t11;
        esi = t9;
        goto L_1029aeef;
    }
    eax = arg_0x4;
    ecx = t10;
    edx = t11;
    esi = t9;
E_1029aed2:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax & 0xfffeffffu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    arg_0x4 = (uint32_t)(eax & 0xfffeffffu);
    *out_eax = eax & 0xfffeffffu;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t12 = sqskBuildBinary(0u, esi, eax & 0xfffeffffu, edi, edx, esi, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), esi, eax & 0xfffeffffu, edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return t12;
L_1029aeef: ;
E_1029aeef:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bc588u));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t13 = sq_debug_printf(0x103bc588u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103bc5b0u));
    *out_ebx = 0u;
    pnx_esp = pnx_sp0_src - 0x1cu;
    sq_debug_printf(0x103bc5b0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return 0u;
L_1029af15: ;
E_1029af15:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b7a04u));
    *out_ebx = in_ebx;
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    pnx_esp = pnx_sp0_src - 0xcu;
    t15 = sq_debug_printf(0x103b7a04u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103bc5b0u));
    *out_ebx = in_ebx;
    pnx_esp = pnx_sp0_src - 0x18u;
    sq_debug_printf(0x103bc5b0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
    return eax;
}
