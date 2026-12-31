/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10299f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshCurvesNew_10299f00.h"
#include "SqBounds_ComputeBounds_1028da40.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqScriptRead_ReadBlock_1028a110.h"
#include "SqshBuild_Read_10299d80.h"
#include "SqshCurves_Create_102acf40.h"
#include "SqshCurves_RebuildIndex_102ad9b0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqshCurvesNew(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x50u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_24;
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
    case 0x10299f1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10299f1b;
    case 0x10299f2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10299f2d;
    case 0x10299f3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299f3a;
    case 0x10299f43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10299f43;
    case 0x10299f48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299f48;
    case 0x10299f4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299f4e;
    case 0x10299f58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299f58;
    case 0x10299f61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299f61;
    case 0x10299f6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299f6d;
    case 0x10299f74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299f74;
    case 0x10299f78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299f78;
    case 0x10299f8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299f8d;
    case 0x10299fa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10299fa0;
    case 0x10299fafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299faf;
    case 0x10299fcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299fca;
    case 0x10299fe1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299fe1;
    case 0x10299fe7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10299fe7;
    default: break;
    }
E_10299f00:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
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
    ebx = t1;
E_10299f1b:
    t6 = arg_0x8;
    arg_0x4 = (uint32_t)(eax);
    if (t6 == 1u)
    {
        edi = eax;
        eax = t6;
        goto L_10299f43;
    }
    eax = t6;
E_10299f2d:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bc2d8u));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x10u;
    sq_debug_printf(0x103bc2d8u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_10299f3a:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = in_ebp;
    return 0u;
L_10299f43: ;
E_10299f43:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t7 = (SqshCurves_Create((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_10299f48:
    if (eax != 0u)
    {
        esi = eax;
        goto L_10299f61;
    }
E_10299f4e:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bc2a4u));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x8u;
    sq_debug_printf(0x103bc2a4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_10299f58:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = in_ebp;
    return 0u;
L_10299f61: ;
E_10299f61:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t10 = SqshBuild_Read(0u, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), ebx, edx, esi, ebp, ebx, edi, esi, (pnx_esp - 0x10u), edi, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_10299f6d:
    if (eax != 0u) goto L_10299f78;
E_10299f74:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = in_ebp;
    return eax;
L_10299f78: ;
E_10299f78:
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi + 0x14u));
    *out_ecx = esi + 0x14u;
    pnx_esp = pnx_sp0_src - 0x10u;
    (SqBounds_ComputeBounds(esi + 0x14u, t13, t12, ebx, edi, esi, 0u, (pnx_esp - 0x10u), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t14 = (*out_ecx);
    ecx = t14;
E_10299f8d:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    t15 = arg_0x4;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi + 0x4cu));
    *out_eax = esi + 0x4cu;
    *out_ecx = ecx;
    *out_edx = t15;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t16 = (SqScriptRead_ReadBlock(esi + 0x4cu, 4u, 1u, t15, ebx, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    loc_24 = xi_ld32(pnx_sp0 + (-36));
E_10299fa0:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(esi + 0x44u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t19 = pnx_gcall_at(pnx_esp, 0x1028a110u, 0x0u, 0u, 0u, 0u, 13u, (uint32_t)(uintptr_t)(esi + 0x44u), 4u, 1u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), 4u, 1u, (uint32_t)(uintptr_t)(loc_24), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
    edi = esi + 0x44u;
E_10299faf:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xe1u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x103bc174u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(4u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-84), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    t21 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    arg_0x4 = (uint32_t)(eax);
    *out_eax = eax;
    *out_ecx = t21;
    pnx_esp = pnx_sp0_src - 0x40u;
    t22 = (SqMem_AllocZeroed(t21, 4u, 0x103bc174u, 0xe1u, ebp, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t23 = (*out_ecx);
    eax = t22;
    ecx = t23;
    ebp = esi + 0x48u;
E_10299fca:
    t24 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t24));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    *out_ecx = ecx;
    *out_edx = t24;
    t25 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    pnx_esp = pnx_sp0_src - 0x10u;
    t26 = (SqScriptRead_ReadBlock(ebp, 4u, t25, t24, ebx, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_10299fe1:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    pnx_esp = pnx_sp0_src - 0x1cu;
    (SqshCurves_RebuildIndex(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, edi, edx, esi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_10299fe7:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return esi;
    return eax;
}
