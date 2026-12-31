/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10250820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_Start_10250820.h"
#include "StAvatar_SetModelFlags_102509e0.h"
#include "SceneCamera_SelectCamera_102733d0.h"
#include "StAvatar_ComputeRatioValue_10251430.h"
#include "StAvatar_ResetChannels_102505a0.h"
#include "StAvatar_SelectEntry_10271d90.h"
#include "StAvatar_UpdateFlagBits_10271bb0.h"
#include "StDancer_StDancer_compute_for_StAvatar_Start_102736f0.h"

uint32_t StAvatar_Start(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
double d14;
    double d29;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x1025082fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1025082f;
    case 0x10250851u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; goto E_10250851;
    case 0x1025087au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1025087a;
    case 0x102508a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102508a7;
    case 0x102508b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102508b0;
    case 0x102508c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102508c4;
    case 0x102508cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102508cd;
    case 0x102508d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102508d4;
    case 0x102508f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102508f6;
    case 0x10250904u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; goto E_10250904;
    case 0x10250929u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10250929;
    case 0x10250956u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10250956;
    case 0x1025095fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1025095f;
    case 0x10250973u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10250973;
    case 0x1025097cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1025097c;
    case 0x10250983u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10250983;
    case 0x1025099fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1025099f;
    case 0x102509c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102509c7;
    case 0x102509cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102509cb;
    case 0x102509d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102509d2;
    case 0x102509d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102509d6;
    default: break;
    }
E_10250820:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (!(xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 1u))
    {
        edi = in_edi;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_esi;
        goto L_102509d6;
    }
E_1025082f:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t1 = (StDancer_StDancer_compute_for_StAvatar_Start((uint32_t)(pnx_sp0_src + (uint32_t)(-4))), 0u);
    t2 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0u));
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 0x20u) == 0u)
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
        edx = t2;
        goto L_10250904;
    }
    eax = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    edx = t2;
E_10250851:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t3 = (SceneCamera_SelectCamera(2u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_ecx = t4;
    *out_edx = t5;
    t6 = StAvatar_ResetChannels(0u, (unsigned char *)(uintptr_t)((*out_ecx)), arg1, t3, 0u, 0u, edi, (*out_edx), 0u, t3, 0u, 0u, 0u, (pnx_esp - 0x10u), 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_ecx = t7;
    *out_edx = t8;
    pnx_esp = pnx_sp0_src - 0x14u;
    StAvatar_ResetChannels(0u, (unsigned char *)(uintptr_t)((*out_ecx)), arg1, t6, 0u, 0u, edi, (*out_edx), 0u, t6, 0u, 0u, 0u, (pnx_esp - 0x10u), 1u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) != 2u)
    {
        edi = 2u;
        goto L_102509d2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    ecx = t9;
    edx = t10;
E_1025087a:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x200u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t11 = (StAvatar_UpdateFlagBits(0x200u, 1u), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    pnx_esp = pnx_sp0_src - 0x10u;
    StAvatar_SetModelFlags(arg1, 1u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    if (xi_ld32(XI_PTR(unsigned char *, 0x10389338u + xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) * 0x20u)) != 0x3f800000u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) * 8u;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
E_102508b0:
        d14 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x10389338u + eax * 4u));
        if (!(d14 < (double)(XI_GLOBAL(float, 0x1032961cu))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d14, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_102508cd:
            ecx = xi_ld32(XI_PTR(unsigned char *, 0x103895a8u + ecx * 4u));
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d14, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_102508c4:
            ecx = xi_ld32(XI_PTR(unsigned char *, 0x103895c8u + ecx * 4u));
        }
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) * 8u;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
E_102508a7:
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10389588u + ecx * 4u));
    }
E_102508d4:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(ecx));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (StAvatar_SelectEntry(ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1 + 0x198u));
    pnx_esp = pnx_sp0_src - 0x10u;
    t16 = StAvatar_ComputeRatioValue(arg1 + 0x198u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), edi, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if (t16 != 0u)
    {
        edi = 2u;
        goto L_102509d2;
    }
    eax = t16;
E_102508f6:
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(2u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(arg1));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return eax;
L_10250904: ;
E_10250904:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t17 = (SceneCamera_SelectCamera(arg2, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_ecx = t18;
    *out_edx = t19;
    t20 = StAvatar_ResetChannels(0u, (unsigned char *)(uintptr_t)((*out_ecx)), arg1, t17, 0u, 0u, edi, (*out_edx), 0u, t17, 0u, 0u, 0u, (pnx_esp - 0x10u), 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_ecx = t21;
    *out_edx = t22;
    pnx_esp = pnx_sp0_src - 0x14u;
    StAvatar_ResetChannels(0u, (unsigned char *)(uintptr_t)((*out_ecx)), arg1, t20, 0u, 0u, edi, (*out_edx), 0u, t20, 0u, 0u, 0u, (pnx_esp - 0x10u), 1u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) != 2u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        ecx = t23;
        edx = t24;
E_1025099f:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x200u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t32 = (StAvatar_UpdateFlagBits(0x200u, 0u), 0u);
        t33 = (*out_ecx);
        t34 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
        pnx_esp = pnx_sp0_src - 0x10u;
        t35 = (StAvatar_SetModelFlags(arg1, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1 + 0x160u));
        pnx_esp = pnx_sp0_src - 0x1cu;
        t36 = StAvatar_ComputeRatioValue(arg1 + 0x160u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), edi, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        eax = t36;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        ecx = t23;
        edx = t24;
E_10250929:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x200u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t25 = (StAvatar_UpdateFlagBits(0x200u, 1u), 0u);
        t26 = (*out_ecx);
        t27 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
        *out_edx = t27;
        pnx_esp = pnx_sp0_src - 0x10u;
        StAvatar_SetModelFlags(arg1, 1u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t28 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, 0x10389338u + xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) * 0x20u)) != 0x3f800000u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) * 8u;
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
            edx = t28;
E_1025095f:
            d29 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x10389338u + eax * 4u));
            if (!(d29 < (double)(XI_GLOBAL(float, 0x1032961cu))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_1025097c:
                ecx = xi_ld32(XI_PTR(unsigned char *, 0x103895a8u + ecx * 4u));
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_10250973:
                ecx = xi_ld32(XI_PTR(unsigned char *, 0x103895c8u + ecx * 4u));
            }
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) * 8u;
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
            edx = t28;
E_10250956:
            ecx = xi_ld32(XI_PTR(unsigned char *, 0x10389588u + ecx * 4u));
        }
E_10250983:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(ecx));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t30 = (StAvatar_SelectEntry(ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1 + 0x198u));
        pnx_esp = pnx_sp0_src - 0x10u;
        t31 = StAvatar_ComputeRatioValue(arg1 + 0x198u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), edi, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        eax = t31;
    }
E_102509c7:
    if (eax != 0u)
    {
        edi = arg2;
    }
    else
    {
E_102509cb:
        xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(arg1));
        edi = arg2;
    }
L_102509d2: ;
E_102509d2:
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(edi));
    edi = xi_ld32(pnx_sp0 + (-12));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102509d6: ;
E_102509d6:
    *out_esi = loc_8;
    *out_edi = edi;
    return 0u;
    return eax;
}
