/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029abf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinSkinBuildBinary_1029abf0.h"
#include "SqScriptRead_ReadBlock_1028a110.h"
#include "SqinSkinAppend_Append_1029a3a0.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqinClusterNew_102af560.h"
#include "sqskSkeleton_GetNodeByIndex_1029a440.h"

void sqinSkinBuildBinary(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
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
    uint32_t t35;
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
    case 0x1029ac00u: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1029ac00;
    case 0x1029ac18u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1029ac18;
    case 0x1029ac3eu: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029ac3e;
    case 0x1029ac54u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029ac54;
    case 0x1029ac71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029ac71;
    case 0x1029ac87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029ac87;
    case 0x1029acadu: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029acad;
    case 0x1029acafu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029acaf;
    case 0x1029acb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029acb3;
    case 0x1029acd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029acd8;
    case 0x1029ace0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029ace0;
    case 0x1029acffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029acff;
    case 0x1029ad37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029ad37;
    case 0x1029ad62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029ad62;
    case 0x1029ad95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029ad95;
    case 0x1029adaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029adaa;
    case 0x1029adb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029adb2;
    case 0x1029add1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029add1;
    case 0x1029adf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029adf0;
    case 0x1029ae04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029ae04;
    default: break;
    }
E_1029abf0:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (arg_0xc == 2u) goto L_1029ac18;
    eax = arg_0xc;
E_1029ac00:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bc554u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    sq_debug_printf(0x103bc554u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1029ac18: ;
E_1029ac18:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg4));
    t1 = arg_0x8 + 0x50u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(16))));
    *out_eax = t1;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t2 = (SqScriptRead_ReadBlock((uint32_t)(pnx_sp0_src + (uint32_t)(16)), 4u, 1u, t1, arg4, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t3 = (*out_edx);
    if ((int32_t)arg4 > 0)
    {
        eax = t2;
        goto L_1029ac54;
    }
    eax = t2;
    edx = t3;
E_1029ac3e:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103bc514u));
    pnx_esp = pnx_sp0_src - 0x1cu;
    sq_debug_printf(0x103bc514u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
L_1029ac54: ;
E_1029ac54:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_eax = eax;
    *out_ecx = arg4;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    pnx_esp = pnx_sp0_src - 0x1cu;
    t4 = (SqScriptRead_ReadBlock((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 4u, 1u, eax, arg4, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((int32_t)xi_ld32(pnx_sp0 + (-12)) > 0)
    {
        edx = t6;
        esi = t4;
        goto L_1029ac87;
    }
    eax = xi_ld32(pnx_sp0 + (-12));
    ecx = t5;
    edx = t6;
E_1029ac71:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103bc4dcu));
    pnx_esp = pnx_sp0_src - 0x1cu;
    sq_debug_printf(0x103bc4dcu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
L_1029ac87: ;
E_1029ac87:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    *out_ecx = arg1;
    pnx_esp = pnx_sp0_src - 0x18u;
    pnx_gcall_at(pnx_esp, 0x1029a350u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))));
    t7 = (*out_ecx);
    arg_0xc = (uint32_t)(0u);
    if ((int32_t)arg4 <= 0) goto L_1029ae04;
    ecx = t7;
E_1029acad:
    eax = arg4;
    ebx = in_ebx;
L_1029acb3: ;
E_1029acb3:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    pnx_esp = pnx_sp0_src - 0x1cu;
    t8 = (SqScriptRead_ReadBlock((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 4u, 2u, esi, arg4, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t9 = (*out_edx);
    if ((int32_t)xi_ld32(pnx_sp0 + (-8)) < 0)
    {
        eax = xi_ld32(pnx_sp0 + (-4));
        ecx = xi_ld32(pnx_sp0 + (-8));
        edx = t9;
        goto L_1029adf0;
    }
    eax = xi_ld32(pnx_sp0 + (-4));
    ecx = xi_ld32(pnx_sp0 + (-8));
    edx = t9;
    esi = t8;
E_1029acd8:
    if ((int32_t)eax <= 0) goto L_1029adf0;
E_1029ace0:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x5bu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103bc4acu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax << 2u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    *out_eax = eax << 2u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = sqMemPoolAlloc(0u, 0x5bu, 1u, eax << 2u, 0x103bc4acu, in_df, in_ebp, ebx, edi, esi, edi, esi, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_edx);
    if (t10 == 0u)
    {
        edx = t11;
        ebx = t10;
        goto L_1029adb2;
    }
    eax = t10;
    edx = t11;
    ebx = t10;
E_1029acff:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    t12 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = t12;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t13 = (SqScriptRead_ReadBlock(ebx, 4u, t12, esi, arg4, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t14 = (*out_ecx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x69u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bc4acu));
    t15 = xi_ld32(pnx_sp0 + (-4)) * 4u;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
    *out_eax = t15;
    *out_ecx = t14;
    *out_edx = xi_ld32(pnx_sp0 + (-4));
    t16 = xi_ld32(pnx_sp0 + (-4));
    t17 = sqMemPoolAlloc(0u, 0x69u, 1u, t15, 0x103bc4acu, in_df, in_ebp, ebx, edi, esi, edi, esi, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (t17 == 0u)
    {
        ecx = t18;
        goto L_1029add1;
    }
    eax = t17;
    edx = t19;
    esi = t17;
    edi = t13;
E_1029ad37:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    t20 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = t20;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t21 = (SqScriptRead_ReadBlock(esi, 4u, t20, edi, arg4, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t22 = (*out_ecx);
    t23 = xi_ld32(pnx_sp0 + (-8));
    arg_0x8 = (uint32_t)(t21);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_ecx = t22;
    *out_edx = t23;
    pnx_esp = pnx_sp0_src - 0x30u;
    t24 = (sqskSkeleton_GetNodeByIndex(arg1, t23, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (t24 != 0u)
    {
        eax = t24;
        ecx = t25;
        edx = t26;
        edi = t24;
E_1029ad62:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t27 = (sqinClusterNew(0u, ebx, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t28 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(XI_PTR(unsigned char *, t27) + (156), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t27));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
        xi_st32(XI_PTR(unsigned char *, t27) + (80), (uint32_t)(t28));
        xi_st32(XI_PTR(unsigned char *, t27) + (48), (uint32_t)(ebx));
        xi_st32(XI_PTR(unsigned char *, t27) + (56), (uint32_t)(esi));
        xi_st32(XI_PTR(unsigned char *, t27) + (60), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, t27) + (88), (uint32_t)(edi + 0x24u));
        pnx_esp = pnx_sp0_src - 0x10u;
        (SqinSkinAppend_Append(arg1, t27, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
E_1029ad95:
    t29 = arg_0xc + 1u;
    t30 = arg_0xc;
    arg_0xc = (uint32_t)(t29);
    if ((int32_t)(t30 + 1u) < (int32_t)arg4)
    {
        eax = t29;
        goto L_1029acaf;
    }
E_1029adaa:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
L_1029acaf: ;
E_1029acaf:
    ecx = arg4;
    esi = arg_0x8;
    goto L_1029acb3;
L_1029adb2: ;
E_1029adb2:
    t33 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t33));
    t34 = arg_0xc;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bc478u));
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    sq_debug_printf(0x103bc478u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
L_1029add1: ;
E_1029add1:
    t31 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t31));
    t32 = arg_0xc;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bc440u));
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
    sq_debug_printf(0x103bc440u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
L_1029adf0: ;
E_1029adf0:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
    t35 = arg_0xc;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t35));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bc414u));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x24u;
    sq_debug_printf(0x103bc414u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
L_1029ae04: ;
E_1029ae04:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
}
