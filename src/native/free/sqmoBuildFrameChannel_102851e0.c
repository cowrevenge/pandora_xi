/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102851e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmoBuildFrameChannel_102851e0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqScriptRead_ReadBlock_1028a110.h"
#include "SqmoFrameChannel_Apply_10294500.h"
#include "SqmoFrameChannel_Create_10293fa0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqmoBuildFrameChannel(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t35;
    uint32_t t36;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102851fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_102851fa;
    case 0x10285208u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_10285208;
    case 0x10285215u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; goto E_10285215;
    case 0x1028521du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); goto E_1028521d;
    case 0x10285224u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10285224;
    case 0x10285238u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10285238;
    case 0x10285247u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10285247;
    case 0x1028525au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028525a;
    case 0x1028526au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028526a;
    case 0x1028527cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1028527c;
    case 0x10285295u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10285295;
    case 0x102852a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102852a7;
    case 0x102852b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102852b8;
    case 0x102852d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102852d3;
    case 0x102852e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102852e1;
    case 0x102852efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102852ef;
    case 0x102852f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102852f9;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    t2 = arg_0x4;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_eax = t2;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t3 = (SqScriptRead_ReadBlock((uint32_t)(pnx_sp0_src + (uint32_t)(8)), 4u, 1u, t2, t1, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    ebx = t1;
    E_102851fa: ;
    if (arg_0x8 == 4u)
    {
        edi = eax;
        eax = arg_0x8;
        goto L_1028521d;
    }
    eax = arg_0x8;
    E_10285208: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b7b08u));
    *out_ebx = ebx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(eax)); sq_debug_printf(0x103b7b08u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
    E_10285215: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_ebp = in_ebp;
    return 0u;
L_1028521d: ;
    E_1028521d: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    *out_eax = eax;
    *out_ecx = ecx;
    { pnx_callee_eax = (*out_eax); t6 = (SqmoFrameChannel_Create(0u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t7 = (*out_ecx);
    eax = t6;
    ecx = t7;
    E_10285224: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi + 0x50u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax + 0x20u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = eax + 0x20u;
    { pnx_callee_eax = (*out_eax); t8 = (SqScriptRead_ReadBlock(eax + 0x20u, 4u, 1u, edi + 0x50u, ebx, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    ecx = t9;
    edx = t10;
    esi = eax;
    eax = t8;
    E_10285238: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi + 0x1cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-28), (uint32_t)(1u)); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); pnx_callee_eax = (*out_eax); t11 = (SqScriptRead_ReadBlock(esi + 0x1cu, 4u, 1u, eax, ebx, (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    edi = esi + 0x1cu;
    E_10285247: ;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x31u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103b7ad8u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi));
    *out_edx = edx;
    t14 = xi_ld32(XI_PTR(unsigned char *, edi));
    { xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); pnx_callee_eax = (*out_eax); t15 = (SqMem_AllocZeroed(t14, 4u, 0x103b7ad8u, 0x31u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t16 = (*out_edx);
    edx = t16;
    ebp = eax;
    eax = t15;
    E_1028525a: ;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
    t17 = xi_ld32(XI_PTR(unsigned char *, edi));
    xi_st32(XI_PTR(unsigned char *, esi + 0x34u), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(pnx_sp0 + (-72)))); xi_st32(pnx_sp0 + (-68), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103b7ad8u)); xi_st32(pnx_sp0 + (-60), (uint32_t)(0x31u)); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(pnx_sp0 + (-48)))); xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); pnx_callee_eax = (*out_eax); t18 = (SqScriptRead_ReadBlock(eax, 4u, t17, ebp, ebx, (pnx_sp0_src - 0x60u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    E_1028526a: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi + 0x24u));
    *out_eax = eax;
    *out_ecx = esi + 0x24u;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t20 = (SqScriptRead_ReadBlock(esi + 0x24u, 4u, 1u, eax, ebx, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
    E_1028527c: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x39u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b7ad8u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    t23 = xi_ld32(XI_PTR(unsigned char *, edi)) * xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t23));
    arg_0x4 = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); pnx_callee_eax = (*out_eax); t24 = (SqMem_AllocZeroed(t23, 4u, 0x103b7ad8u, 0x39u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t25 = (*out_ecx);
    eax = t24;
    ecx = t25;
    ebp = t23;
    E_10285295: ;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
    t26 = arg_0x4;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, esi + 0x2cu), (uint32_t)(eax));
    *out_ecx = ecx;
    *out_edx = t26;
    { xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); xi_st32(pnx_sp0 + (-48), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b7ad8u)); xi_st32(pnx_sp0 + (-40), (uint32_t)(0x39u)); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); pnx_callee_eax = (*out_eax); (SqScriptRead_ReadBlock(eax, 4u, ebp, t26, ebx, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    ecx = t27;
    edx = t28;
    E_102852a7: ;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x3eu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0x103b7ad8u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi));
    *out_edx = edx;
    t29 = xi_ld32(XI_PTR(unsigned char *, edi));
    { xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(pnx_sp0 + (-72)))); pnx_callee_eax = (*out_eax); t30 = (SqMem_AllocZeroed(t29, 4u, 0x103b7ad8u, 0x3eu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x5cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
    E_102852b8: ;
    t32 = xi_ld32(XI_PTR(unsigned char *, edi));
    xi_st32(XI_PTR(unsigned char *, esi + 0x30u), (uint32_t)(eax));
    xi_st8(XI_PTR(unsigned char *, esi + 0x3cu), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x40u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103b7ad8u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t32));
    *out_eax = eax;
    *out_ecx = t32;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); t33 = (SqMem_AllocZeroed(t32, 1u, 0x103b7ad8u, 0x40u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t34 = (*out_ecx);
    eax = t33;
    ecx = t34;
    E_102852d3: ;
    xi_st32(XI_PTR(unsigned char *, esi + 0x38u), (uint32_t)(eax));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi)) <= 0) goto L_102852f9;
    eax = xi_ld32(XI_PTR(unsigned char *, edi));
    ebx = 0u;
L_102852e1: ;
    E_102852e1: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    t35 = xi_ld32(XI_PTR(unsigned char *, esi + 0x38u));
    xi_st8(XI_PTR(unsigned char *, ebx + t35), (uint8_t)(0u));
    *out_ecx = ecx;
    (SqmoFrameChannel_Apply(esi, ebx, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t36 = (*out_ecx);
    ecx = t36;
    E_102852ef: ;
    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi));
        ebx = ebx + 1u;
        goto L_102852e1;
    }
L_102852f9: ;
    E_102852f9: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return esi;
}
