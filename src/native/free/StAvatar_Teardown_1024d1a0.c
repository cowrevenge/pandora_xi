/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024d1a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_Teardown_1024d1a0.h"
#include "StAvatar_RegisterTriggers_1024d490.h"
#include "StAvatar_ReleaseResources_1024d2e0.h"
#include "StAvatar_Reset_1024d420.h"
#include "StAvatar_SetChannel_1024d560.h"
#include "StAvatar_SetPending_1024d5e0.h"
#include "StAvatar_SetStopped_102506e0.h"
#include "StAvatar_SetTableValues_1024d4c0.h"
#include "YmMusicLoadTask_ctor_10037960.h"

uint32_t StAvatar_Teardown(uint32_t pnx_entry, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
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
    switch (pnx_entry)
    {
    case 0x1024d1acu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1024d1ac;
    case 0x1024d1afu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1024d1af;
    case 0x1024d1b7u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1024d1b7;
    case 0x1024d1c1u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1024d1c1;
    case 0x1024d1c6u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1024d1c6;
    case 0x1024d1d1u: eax = in_eax; edx = in_edx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1024d1d1;
    case 0x1024d1dfu: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1024d1df;
    case 0x1024d1e4u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1024d1e4;
    case 0x1024d1f9u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_1024d1f9;
    case 0x1024d200u: eax = in_eax; ecx = in_ecx; edx = in_edx; in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1024d200;
    case 0x1024d20du: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024d20d;
    case 0x1024d213u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024d213;
    case 0x1024d216u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024d216;
    case 0x1024d21eu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024d21e;
    case 0x1024d224u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024d224;
    case 0x1024d22cu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024d22c;
    case 0x1024d237u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024d237;
    case 0x1024d240u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024d240;
    case 0x1024d247u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024d247;
    case 0x1024d250u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024d250;
    case 0x1024d255u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024d255;
    case 0x1024d25fu: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024d25f;
    case 0x1024d281u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024d281;
    case 0x1024d284u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024d284;
    case 0x1024d291u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024d291;
    case 0x1024d299u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024d299;
    case 0x1024d2b1u: eax = in_eax; ecx = in_ecx; edx = in_edx; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1024d2b1;
    default: break;
    }
E_1024d1a0:
    if ((int32_t)arg_0x8 >= 0)
    {
        eax = arg_0x4;
        ecx = arg_0x8;
    }
    else
    {
        eax = arg_0x4;
E_1024d1ac:
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    }
E_1024d1af:
    if (ecx != xi_ld32(XI_PTR(unsigned char *, eax) + (8)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        goto L_1024d1e4;
    }
E_1024d1b7:
    if (eax + 0xa8u == 0u)
    {
        edx = eax + 0xa8u;
        goto L_1024d1e4;
    }
    edx = eax + 0xa8u;
E_1024d1c1:
    if ((xi_ld8(XI_PTR(unsigned char *, edx) + (0)) & 4u) == 0u) goto L_1024d1e4;
E_1024d1c6:
    if (arg3 == xi_ld32(XI_PTR(unsigned char *, eax) + (12))) goto L_1024d1f9;
E_1024d1d1:
    t1 = (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0)) | 0x80u);
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t1));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = StAvatar_SetPending(XI_CAST(unsigned char *, eax), arg3, in_ebx, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    eax = t2;
E_1024d1df:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_1024d1e4: ;
E_1024d1e4:
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    arg_0x8 = (uint32_t)(ecx);
    arg_0x4 = (uint32_t)(eax);
    t4 = (t3 & 0xffffff00u) | (t3 & 0x7fu);
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t4));
E_1024d200:
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4)) != 1u)
    {
        esi = arg_0x4;
    }
    else
    {
        esi = arg_0x4;
E_1024d20d:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t5 = pnx_gcall(0x1024d7b0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
        t6 = in_ecx;
        t7 = in_edx;
        eax = t5;
        ecx = t6;
        edx = t7;
E_1024d213: ;
    }
E_1024d216:
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t8 = StAvatar_SetStopped(XI_CAST(unsigned char *, in_ecx), esi, 0u, eax, in_ecx, edi, edx, eax, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t9 = in_ecx;
    t10 = in_edx;
    eax = t8;
    ecx = t9;
    edx = t10;
E_1024d21e:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
    t11 = (StAvatar_Reset(esi, eax, ecx, edx), 0u);
    t12 = in_ecx;
    t13 = in_edx;
    eax = t11;
    ecx = t12;
    edx = t13;
    loc_18 = esi;
E_1024d224:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t14 = StAvatar_ReleaseResources(XI_CAST(unsigned char *, esi), 1u, loc_18, ecx, edi, edx, esi, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t15 = in_ecx;
    t16 = in_edx;
    eax = t14;
    ecx = t15;
    edx = t16;
E_1024d22c:
    t17 = arg_0x8;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
    t18 = (StAvatar_RegisterTriggers(esi, t17, eax, ecx, edx), 0u);
    t19 = in_ecx;
    t20 = in_edx;
    eax = t18;
    ecx = t19;
    edx = t20;
    edi = t17;
E_1024d237:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (0)) & 0x20u) == 0u)
    {
E_1024d247:
        t21 = xi_ld8(XI_PTR(unsigned char *, 0x10389578u + edi));
        eax = t21;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_1024d240: ;
    }
E_1024d250:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-16)));
    t22 = (YmMusicLoadTask_ctor(0u, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t23 = in_ecx;
    t24 = in_edx;
    eax = t22;
    ecx = t23;
    edx = t24;
E_1024d255:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    StAvatar_SetTableValues(XI_CAST(unsigned char *, esi), edi, in_edi, ecx, edx, &pnx_callee_ecx, &pnx_callee_edx);
    t25 = in_ecx;
    t26 = in_edx;
    ecx = t25;
    edx = t26;
E_1024d25f:
    t27 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(1u));
    if ((t27 & 0x20u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10389538u + edi * 4u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10389538u + edi * 4u));
E_1024d281:
        eax = eax + 2u;
    }
E_1024d284:
    *out_eax = eax;
    *out_ecx = esi + 0xa8u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t28 = pnx_gcall(0x10252630u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi + 0xa8u), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx));
    t29 = in_ecx;
    t30 = in_edx;
    eax = t28;
    ecx = t29;
    edx = t30;
E_1024d291:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    StAvatar_SetChannel(esi, edi, arg3, &pnx_callee_eax);
    loc_1c = edi;
    loc_20 = esi;
E_1024d299:
    t31 = arg3 * 2u + xi_ld32(XI_PTR(unsigned char *, 0x10389538u + edi * 4u)) + 4u;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x10252630u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi + 0xccu), (uint32_t)(uintptr_t)(t31), (uint32_t)(uintptr_t)(loc_20), (uint32_t)(uintptr_t)(loc_1c), (uint32_t)(uintptr_t)(arg3));
E_1024d2b1:
    t32 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (76), (uint32_t)(0x47c35000u));
    t33 = (t32 & 0xffff00ffu) | (t32 >> 8u & 0xf9u) << 8u;
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t33));
    xi_st32(XI_PTR(unsigned char *, esi) + (120), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (124), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (128), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (132), (uint32_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_1024d1f9: ;
E_1024d1f9:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return arg3;
    return eax;
}
