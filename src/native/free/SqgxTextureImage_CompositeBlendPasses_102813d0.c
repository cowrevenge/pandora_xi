/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102813d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxTextureImage_CompositeBlendPasses_102813d0.h"
#include "SqgxContext_NoOpA_10283260.h"
#include "sqgxBlendAdd_102826e0.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxTextureDecal_10281c70.h"
#include "sqgxTextureGetSize_10281b80.h"
#include "sqgxTextureSet_10281c40.h"
#include "sqgxTextureUpdate_10281dd0.h"
#include "sqgxZMask_10282490.h"

void SqgxTextureImage_CompositeBlendPasses(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
double d12;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    case 0x1028140eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1028140e;
    case 0x10281421u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10281421;
    case 0x10281432u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10281432;
    case 0x10281433u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10281433;
    default: break;
    }
E_102813d0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-12)));
    t1 = (sqgxTextureDecal(1u), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t4 = (sqgxZMask(0u, XI_CAST(unsigned char *, t2), 0u, (*out_eax), esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
    (sqgxTextureUpdate(0u, (*out_eax), t6, esi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2224));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
    *out_eax = t7;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
    t8 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    t9 = (sqgxTextureGetSize(t7, XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)))), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((int32_t)arg_0x4 <= 0)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        edi = in_edi;
        loc_c = in_esi;
    }
    else
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        esi = arg_0x4;
E_1028140e:
        d12 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)arg_0x8);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
        arg_0x4 = xi_as_u32((float)((float)d12));
        edi = arg_0x4;
L_10281421: ;
E_10281421:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
        t13 = (sqgxBlendAdd((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        *out_ecx = t14;
        *out_edx = t15;
        t16 = (SqgxContext_NoOpA(), 0u);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if (esi != 1u)
        {
            eax = t16;
            ecx = t17;
            edx = t18;
            esi = esi - 1u;
            goto L_10281421;
        }
        eax = t16;
        ecx = t17;
        edx = t18;
E_10281432:
        edi = xi_ld32(pnx_sp0 + (-16));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
E_10281433:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    t19 = (sqgxZMask(0u, XI_CAST(unsigned char *, ecx), 1u, (*out_eax), esi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    *out_ecx = t20;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    t22 = (sqgxBlendOff((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffffffffu));
    *out_ecx = t23;
    *out_edx = t24;
    t25 = (sqgxTextureSet(0xffffffffu), 0u);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    (sqgxTextureDecal(0u), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = edi;
    return;
}
