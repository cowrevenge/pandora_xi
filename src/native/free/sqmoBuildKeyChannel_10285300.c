/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10285300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoBuildKeyChannel_10285300.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqScriptRead_ReadBlock_1028a110.h"
#include "SqmoKeyChannel_Create_102957d0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqmoBuildKeyChannel(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[160];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 120;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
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
    case 0x1028531au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1028531a;
    case 0x10285328u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10285328;
    case 0x10285335u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; goto E_10285335;
    case 0x1028533du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1028533d;
    case 0x10285344u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10285344;
    case 0x10285358u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10285358;
    case 0x10285367u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10285367;
    case 0x10285376u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10285376;
    case 0x1028538bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028538b;
    case 0x102853a2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102853a2;
    case 0x102853b2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102853b2;
    case 0x102853beu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102853be;
    case 0x102853d3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102853d3;
    case 0x102853e5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102853e5;
    case 0x102853f7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102853f7;
    default: break;
    }
E_10285300:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    t2 = arg_0x4;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    *out_eax = t2;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-96), xi_ld32(pnx_sp0 + (-8)));
    t3 = (SqScriptRead_ReadBlock((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8)), 4u, 1u, t2, t1, ecx, edx, &pnx_callee_eax), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    eax = t3;
    ecx = t4;
    edx = t5;
    edi = t1;
E_1028531a:
    if (arg_0x8 == 3u)
    {
        ebx = eax;
        eax = arg_0x8;
        goto L_1028533d;
    }
    ebx = eax;
    eax = arg_0x8;
E_10285328:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b7b44u));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    sq_debug_printf(0x103b7b44u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
E_10285335:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_ebp = in_ebp;
    return 0u;
L_1028533d: ;
E_1028533d:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t6 = (SqmoKeyChannel_Create(eax, ecx, edx, &pnx_callee_eax), 0u);
    t7 = in_ecx;
    t8 = machine_edx;
    eax = t6;
    ecx = t7;
    edx = t8;
E_10285344:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx + 0x50u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax + 0x20u));
    *out_eax = eax + 0x20u;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t9 = (SqScriptRead_ReadBlock(eax + 0x20u, 4u, 1u, ebx + 0x50u, edi, ecx, edx, &pnx_callee_eax), 0u);
    t10 = in_ecx;
    t11 = machine_edx;
    ecx = t10;
    edx = t11;
    esi = eax;
    eax = t9;
E_10285358:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi + 0x1cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    t12 = pnx_gcall(0x1028a110u, 0x0u, 0u, 0u, 0u, 13u, (uint32_t)(uintptr_t)(esi + 0x1cu), 4u, 1u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), 4u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))));
    t13 = in_ecx;
    t14 = machine_edx;
    eax = t12;
    ecx = t13;
    edx = t14;
    ebp = esi + 0x1cu;
E_10285367:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(esi + 0x28u));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-24)));
    t15 = pnx_gcall(0x1028a110u, 0x0u, 0u, 0u, 0u, 13u, (uint32_t)(uintptr_t)(esi + 0x28u), 4u, 1u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-56))), 4u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))));
    t16 = in_ecx;
    eax = t15;
    ecx = t16;
    ebx = esi + 0x28u;
E_10285376:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x68u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x103b7ad8u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(4u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-92), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    t17 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    arg_0x4 = (uint32_t)(eax);
    *out_eax = eax;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-72)));
    t18 = (SqMem_AllocZeroed(t17, 4u, 0x103b7ad8u, 0x68u, eax, ecx, edi, edx, esi, &pnx_callee_eax), 0u);
    eax = t18;
E_1028538b:
    t19 = arg_0x4;
    t20 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = t19;
    *out_edx = t20;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-16)));
    t21 = (SqScriptRead_ReadBlock(eax, 4u, t20, t19, edi, ecx, edx, &pnx_callee_eax), 0u);
    t22 = in_ecx;
    t23 = machine_edx;
    eax = t21;
    ecx = t22;
    edx = t23;
E_102853a2:
    arg_0x4 = (uint32_t)(eax);
    if (arg_0x8 != 1u)
    {
        eax = arg_0x8;
    }
    else
    {
E_102853b2:
        t24 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (44)) - 4u));
        t25 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        t26 = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
        xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(t24));
        eax = t25;
        ecx = t26;
        edx = t24;
    }
E_102853be:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x70u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b7ad8u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    t27 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) * xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t27));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t28 = (SqMem_AllocZeroed(t27, 4u, 0x103b7ad8u, 0x70u, eax, ecx, edi, edx, esi, &pnx_callee_eax), 0u);
    t29 = machine_edx;
    eax = t28;
    edx = t29;
    ebp = t27;
E_102853d3:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    t30 = arg_0x4;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = t30;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    t31 = (SqScriptRead_ReadBlock(eax, 4u, ebp, t30, edi, ecx, edx, &pnx_callee_eax), 0u);
    t32 = in_ecx;
    eax = t31;
    ecx = t32;
E_102853e5:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x72u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103b7ad8u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(4u));
    t33 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t33));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-48)));
    t34 = (SqMem_AllocZeroed(t33, 4u, 0x103b7ad8u, 0x72u, eax, ecx, edi, edx, esi, &pnx_callee_eax), 0u);
    eax = t34;
E_102853f7:
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return esi;
    return eax;
}
