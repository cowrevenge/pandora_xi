/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10299c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshTriStripNew_10299c50.h"
#include "SqBounds_ComputeBounds_1028da40.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqScriptRead_ReadBlock_1028a110.h"
#include "SqVtx_PackFloatsToBytes_102a9fd0.h"
#include "SqshBuild_Read_10299d80.h"
#include "SqshTriStrip_Create_102aa2f0.h"
#include "SqshTriStrip_GetGlobal_102abed0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqshTriStripNew(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x54u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_3c;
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
    case 0x10299c6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10299c6b;
    case 0x10299c7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10299c7b;
    case 0x10299c88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10299c88;
    case 0x10299c91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10299c91;
    case 0x10299c9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10299c9b;
    case 0x10299ca1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10299ca1;
    case 0x10299cabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10299cab;
    case 0x10299cb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_10299cb4;
    case 0x10299cc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10299cc4;
    case 0x10299ccdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10299ccd;
    case 0x10299cd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10299cd1;
    case 0x10299ce5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10299ce5;
    case 0x10299cfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299cfd;
    case 0x10299d11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_10299d11;
    case 0x10299d26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299d26;
    case 0x10299d33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299d33;
    case 0x10299d46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10299d46;
    case 0x10299d4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299d4f;
    case 0x10299d56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10299d56;
    case 0x10299d5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299d5f;
    case 0x10299d64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299d64;
    case 0x10299d72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299d72;
    default: break;
    }
E_10299c50:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    t2 = arg_0x4;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_eax = t2;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t3 = (SqScriptRead_ReadBlock((uint32_t)(pnx_sp0_src + (uint32_t)(8)), 4u, 1u, t2, t1, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    ebp = t1;
E_10299c6b:
    arg_0x4 = (uint32_t)(eax);
    if ((int32_t)arg_0x8 <= 2)
    {
        eax = arg_0x8;
        goto L_10299c91;
    }
    eax = arg_0x8;
E_10299c7b:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bc1d8u));
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = sq_debug_printf(0x103bc1d8u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_10299c88:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return 0u;
L_10299c91: ;
E_10299c91:
    arg_0x4 = (uint32_t)(arg_0x4 + 0x50u);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t6 = (SqshTriStrip_Create((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_10299c9b:
    if (eax != 0u)
    {
        esi = eax;
        goto L_10299cb4;
    }
E_10299ca1:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bc1a4u));
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = sq_debug_printf(0x103bc1a4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_10299cab:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return 0u;
L_10299cb4: ;
E_10299cb4:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    t9 = arg_0x4;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t9));
    *out_eax = t9;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t10 = SqshBuild_Read(0u, t9, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), ebp, edx, esi, ebp, ebx, edi, esi, (pnx_esp - 0x10u), t9, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), ebp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_10299cc4:
    if (eax != 0u)
    {
        ebx = eax;
        goto L_10299cd1;
    }
E_10299ccd:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return eax;
L_10299cd1: ;
E_10299cd1:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebp));
    t12 = arg_0x4;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi + 0x4cu));
    *out_eax = eax;
    *out_ecx = t12;
    pnx_esp = pnx_sp0_src - 0x10u;
    t13 = (SqScriptRead_ReadBlock(esi + 0x4cu, 4u, 1u, t12, ebp, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t14 = (*out_ecx);
    eax = t13;
    ecx = t14;
    edi = esi + 0x4cu;
    loc_18 = xi_ld32(pnx_sp0 + (-24));
E_10299ce5:
    arg_0x4 = (uint32_t)(eax);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x84u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bc174u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    *out_eax = eax;
    t15 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    pnx_esp = pnx_sp0_src - 0x20u;
    t16 = (SqMem_AllocZeroed(t15, 4u, 0x103bc174u, 0x84u, ebp, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t16;
E_10299cfd:
    t17 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (72), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebp));
    t18 = arg_0x4;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x14u;
    t19 = (SqScriptRead_ReadBlock(eax, 4u, t17, t18, ebp, (pnx_esp - 0x38u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t19;
    loc_3c = xi_ld32(pnx_sp0 + (-60));
E_10299d11:
    arg_0x4 = (uint32_t)(eax);
    t20 = xi_ld32(XI_PTR(unsigned char *, ebx) + (20));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t20));
    t21 = xi_ld32(XI_PTR(unsigned char *, ebx) + (84));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(esi + 0x14u));
    *out_ecx = t20;
    *out_edx = esi + 0x14u;
    pnx_esp = pnx_sp0_src - 0x10u;
    (SqBounds_ComputeBounds(esi + 0x14u, t21, t20, xi_ld32(pnx_sp0 + (-72)), 4u, xi_ld32(pnx_sp0 + (-64)), 0u, (pnx_esp - 0x48u), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    ecx = t22;
    edx = t23;
E_10299d26:
    if ((int32_t)arg_0x8 <= 1)
    {
        eax = arg_0x8;
        edi = xi_ld32(pnx_sp0 + (-16));
E_10299d4f:
        xi_st32(XI_PTR(unsigned char *, esi) + (80), (uint32_t)(0u));
    }
    else
    {
        edi = xi_ld32(pnx_sp0 + (-16));
E_10299d33:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(ebp));
        t24 = arg_0x4;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t24));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi + 0x50u));
        *out_eax = t24;
        *out_ecx = esi + 0x50u;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t25 = (SqScriptRead_ReadBlock(esi + 0x50u, 4u, 1u, t24, ebp, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t26 = (*out_ecx);
        t27 = (*out_edx);
        eax = t25;
        ecx = t26;
        edx = t27;
E_10299d46:
        arg_0x4 = (uint32_t)(eax);
    }
E_10299d56:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t28 = pnx_gcall_at(pnx_esp, 0x102abee0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)(edx), 3u, (uint32_t)(uintptr_t)(esi), 0u, (uint32_t)(uintptr_t)(ebx));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_10299d5f:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t31 = (SqshTriStrip_GetGlobal((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
E_10299d64:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, esi) + (68), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(ebx));
    pnx_esp = pnx_sp0_src - 0x18u;
    *out_eax = SqVtx_PackFloatsToBytes(ebx, 3u, 0u, ebp, ebx, edi, esi, (pnx_esp - 0xcu), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_10299d72:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return esi;
    return eax;
}
