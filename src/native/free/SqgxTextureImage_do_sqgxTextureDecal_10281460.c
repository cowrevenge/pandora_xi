/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10281460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxTextureImage_do_sqgxTextureDecal_10281460.h"
#include "SqgxContext_NoOpA_10283260.h"
#include "sqgxBlendAdd_102826e0.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxTextureDecal_10281c70.h"
#include "sqgxTextureGetSize_10281b80.h"
#include "sqgxTextureSet_10281c40.h"
#include "sqgxTextureUpdate_10281dd0.h"
#include "sqgxZMask_10282490.h"

void SqgxTextureImage_do_sqgxTextureDecal(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
double d13;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    case 0x102814d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102814d3;
    case 0x102814e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102814e6;
    case 0x102814f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102814f7;
    case 0x102814f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102814f8;
    default: break;
    }
E_10281460:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-20)));
    t1 = (sqgxTextureDecal(2u), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    t4 = (sqgxZMask(0u, XI_CAST(unsigned char *, t2), 0u, (*out_eax), esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
    (sqgxTextureUpdate(0u, (*out_eax), t6, esi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2224));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t7));
    (sqgxTextureGetSize(t7, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)))), 0u);
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2204));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t8));
    *out_ecx = t8;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-40)));
    (sqgxTextureGetSize(t8, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))), 0u);
    t9 = (*out_ecx);
    t10 = (uint32_t)((int32_t)(xi_ld32(pnx_sp0 + (-16)) - (uint32_t)((int32_t)xi_ld32(pnx_sp0 + (-16)) >> 0x1fu)) >> 1u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t10));
    t11 = (uint32_t)((int32_t)(xi_ld32(pnx_sp0 + (-12)) - (uint32_t)((int32_t)xi_ld32(pnx_sp0 + (-12)) >> 0x1fu)) >> 1u);
    t12 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t11));
    if ((int32_t)arg_0x4 <= 0)
    {
        eax = t11;
        ecx = t9;
        edx = (uint32_t)((int32_t)t12 >> 0x1fu);
        edi = in_edi;
        loc_14 = in_esi;
        loc_10 = t10;
    }
    else
    {
        eax = t11;
        ecx = t9;
        edx = (uint32_t)((int32_t)t12 >> 0x1fu);
        esi = arg_0x4;
        loc_10 = t10;
E_102814d3:
        d13 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)arg_0x8);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
        arg_0x4 = xi_as_u32((float)((float)d13));
        edi = arg_0x4;
L_102814e6: ;
E_102814e6:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-24)));
        t14 = (sqgxBlendAdd((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        *out_ecx = t15;
        *out_edx = t16;
        t17 = (SqgxContext_NoOpA(), 0u);
        t18 = (*out_ecx);
        t19 = (*out_edx);
        if (esi != 1u)
        {
            eax = t17;
            ecx = t18;
            edx = t19;
            esi = esi - 1u;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            goto L_102814e6;
        }
        eax = t17;
        ecx = t18;
        edx = t19;
E_102814f7:
        edi = xi_ld32(pnx_sp0 + (-24));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
E_102814f8:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-12)));
    t20 = (sqgxZMask(0u, XI_CAST(unsigned char *, ecx), 1u, (*out_eax), esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    *out_ecx = t21;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-24)));
    t23 = (sqgxBlendOff((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xffffffffu));
    *out_ecx = t24;
    *out_edx = t25;
    t26 = (sqgxTextureSet(0xffffffffu), 0u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_edx = t28;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    t29 = (sqgxTextureDecal(0u), 0u);
    t30 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = edi;
    *out_edx = t30;
    return;
}
