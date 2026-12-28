/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b0c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinIOLoadSkinFile_102b0c90.h"
#include "fn_10311f70_10311f70.h"
#include "mdlview_printf_to_output_10291220.h"
#include "sqIOReadItems_10292420.h"
#include "sqSQOReadHeader_1029cb00.h"
#include "sq_debug_printf_102858b0.h"
#include "sqinIOLoadSkinFile_step_sqIOReadItems_102b19d0.h"
#include "sqinIOReadSkinBinary_102b1710.h"
#include "sqinSkinNew_1029a000.h"

uint32_t sqinIOLoadSkinFile(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t edi = in_edi;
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
    case 0x102b0c98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_102b0c98;
    case 0x102b0c99u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_102b0c99;
    case 0x102b0cc0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_102b0cc0;
    case 0x102b0cd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102b0cd7;
    case 0x102b0ce0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b0ce0;
    case 0x102b0cf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102b0cf1;
    case 0x102b0cfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b0cfc;
    case 0x102b0d08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b0d08;
    case 0x102b0d10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b0d10;
    case 0x102b0d21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b0d21;
    case 0x102b0d2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b0d2b;
    case 0x102b0d37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b0d37;
    case 0x102b0d42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b0d42;
    case 0x102b0d49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b0d49;
    case 0x102b0d5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b0d5a;
    case 0x102b0d69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b0d69;
    case 0x102b0d6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b0d6f;
    case 0x102b0d7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b0d7b;
    case 0x102b0d85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b0d85;
    case 0x102b0d8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b0d8a;
    case 0x102b0d9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b0d9e;
    case 0x102b0dacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b0dac;
    case 0x102b0db9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b0db9;
    case 0x102b0dc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b0dc2;
    case 0x102b0dceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b0dce;
    case 0x102b0dd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b0dd6;
    case 0x102b0ddfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b0ddf;
    case 0x102b0debu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b0deb;
    case 0x102b0dfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b0dfc;
    case 0x102b0e0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b0e0b;
    case 0x102b0e14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b0e14;
    default: break;
    }
E_102b0c90:
    if (arg_0x4 != 0u)
    {
        eax = arg_0x4;
        goto L_102b0c99;
    }
    eax = arg_0x4;
E_102b0c98:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_102b0c99: ;
E_102b0c99:
    arg_0x4 = (uint32_t)(eax);
E_102b0cc0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1036bf68u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t1 = (uint32_t)(uintptr_t)((mdlview_printf_to_output(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 0x1036bf68u, in_af, in_cf, in_df, eax, edi, in_of, in_pf, in_sf, in_zf, edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102b0cd7:
    if (eax != 0u)
    {
        esi = eax;
        goto L_102b0d08;
    }
E_102b0ce0:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x60u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103b379cu));
    *out_ebx = arg2;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t4 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102b0cf1:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bf8a0u));
    *out_ebx = arg2;
    pnx_esp = pnx_sp0_src - 0x20u;
    *out_eax = sq_debug_printf(0x103bf8a0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_102b0cfc:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return 0u;
L_102b0d08: ;
E_102b0d08:
    if (arg_0x4 != 0u)
    {
        ebx = arg_0x4;
        goto L_102b0d37;
    }
    ebx = arg_0x4;
E_102b0d10:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x64u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t7 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_102b0d21:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103bf8f4u));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    *out_eax = sq_debug_printf(0x103bf8f4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_102b0d2b:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return 0u;
L_102b0d37: ;
E_102b0d37:
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = sqSQOReadHeader(XI_CAST(unsigned char *, ecx), esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), eax, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_102b0d42:
    if ((uint8_t)eax != 0u) goto L_102b0d7b;
E_102b0d49:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x68u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t13 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_102b0d5a:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bf88cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = arg2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t15 = sq_debug_printf(0x103bf88cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_102b0d69:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    *out_edi = 0u;
    pnx_esp = pnx_sp0_src - 0x20u;
    *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, edi, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
E_102b0d6f:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return 0u;
L_102b0d7b: ;
E_102b0d7b:
    t18 = xi_ld32(pnx_sp0 + (-8));
    if (t18 != 0x150001u) goto L_102b0deb;
E_102b0d85:
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t19 = (sqinSkinNew(0u, ebx, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t20 = (*out_ecx);
    eax = t19;
    ecx = t20;
E_102b0d8a:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(ebx));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    *out_eax = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(pnx_sp0 + (-36)), xi_ld32(pnx_sp0 + (-32)), xi_ld32(pnx_sp0 + (-28)), xi_ld32(pnx_sp0 + (-24)), edi, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    ecx = t21;
    edx = t22;
    edi = eax;
E_102b0d9e:
    if ((xi_ld32(pnx_sp0 + (-4)) & 0x10000u) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-4));
        goto L_102b0dce;
    }
    eax = xi_ld32(pnx_sp0 + (-4));
E_102b0dac:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax & 0xfffeffffu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    *out_eax = eax & 0xfffeffffu;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t23 = (sqinIOReadSkinBinary(XI_CAST(unsigned char *, (*out_ecx)), edi, esi, eax & 0xfffeffffu, 0u, ebx, edi, edx, esi, (pnx_esp - 0x10u), eax & 0xfffeffffu, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_102b0db9:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_edi = edi;
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, edi, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
E_102b0dc2:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return edi;
L_102b0dce: ;
E_102b0dce:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t26 = sqinIOLoadSkinFile_step_sqIOReadItems(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, esi, eax, ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, esi, (pnx_esp - 0x10u), edi, esi, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_102b0dd6:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_edi = edi;
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, edi, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
E_102b0ddf:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return edi;
L_102b0deb: ;
E_102b0deb:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x75u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    *out_eax = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    ecx = t29;
    edx = t30;
E_102b0dfc:
    t31 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bf8dcu));
    *out_ebx = ebx;
    *out_eax = t31;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t32 = sq_debug_printf(0x103bf8dcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    eax = t32;
    ecx = t33;
    edx = t34;
E_102b0e0b:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_edi = 0u;
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, edi, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
E_102b0e14:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    return 0u;
    return eax;
}
