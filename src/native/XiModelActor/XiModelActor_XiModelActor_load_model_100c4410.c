/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c4410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_XiModelActor_load_model_100c4410.h"
#include "SqsSePlay_10072290.h"
#include "XiModelActor_XiModelActor_find_model_resource_100c46b0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResource_YmResource_GetRootParent_10072240.h"
#include "fn_10026e90_10026e90.h"

void XiModelActor_XiModelActor_load_model(struct XiModelActor *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
double d10;
    double d11;
    double d12;
    double d13;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t t1;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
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
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u));
    self->field_0x770 = (uint32_t)(0u);
;
    self->field_0x774 = (void *)(uintptr_t)(0u);
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-32)));
    fn_10026e90((uint32_t)(uintptr_t)(self + 0x34u), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t *)(uintptr_t)(out_edx));
    self->field_0x738 = (uint32_t)(0u);
;
    self->field_0x734 = (uint32_t)(0u);
;
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u));
    self->field_0x73c = (uint32_t)(0u);
;
    self->field_0x740 = (uint32_t)(0x3f800000u);
;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-40)));
    t1 = fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t *)(uintptr_t)(out_edx));
    d2 = (double)(self->field_0x44);
    if ((xi_fsw(d2, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d2, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d2, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        d3 = xi_fr(pnx_fcw, (double)(self->field_0x44) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        self->field_0x44 = (float)((float)d3);
;
    }
    d4 = (double)(self->field_0x44);
    if (!(d4 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        d5 = xi_fr(pnx_fcw, (double)(self->field_0x44) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        self->field_0x44 = (float)((float)d5);
;
    }
    d6 = (double)(self->field_0x48);
    if ((xi_fsw(d6, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d6, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d6, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        d7 = xi_fr(pnx_fcw, (double)(self->field_0x48) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        self->field_0x48 = (float)((float)d7);
;
    }
    d8 = (double)(self->field_0x48);
    if (!(d8 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        d9 = xi_fr(pnx_fcw, (double)(self->field_0x48) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        self->field_0x48 = (float)((float)d9);
;
    }
    d10 = (double)(self->field_0x4c);
    if ((xi_fsw(d10, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d10, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d10, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        d11 = xi_fr(pnx_fcw, (double)(self->field_0x4c) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        self->field_0x4c = (float)((float)d11);
;
    }
    d12 = (double)(self->field_0x4c);
    if (d12 < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
        d13 = xi_fr(pnx_fcw, (double)(self->field_0x4c) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        self->field_0x4c = (float)((float)d13);
;
    }
    self->field_0x744 = (uint32_t)(0u);
;
    self->field_0x748 = (uint32_t)(0u);
;
    self->field_0x74c = (uint32_t)(0u);
;
    self->field_0x750 = (uint32_t)(0x3f800000u);
;
    self->field_0x754 = (uint32_t)(0u);
;
    self->field_0x758 = (uint32_t)(0u);
;
    t14 = ((uint32_t)(uintptr_t)self->field_0x0);
    self->field_0x75c = (uint32_t)(0u);
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    self->field_0x760 = (uint32_t)(0x3f800000u);
;
    *out_eax = t14;
    *out_edx = 0x3f800000u;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-32)));
    t15 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (656))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1));
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x656e7566u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x2eu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    *out_edx = t16;
    t17 = SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), 0x2eu, 0x656e7566u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-20)) != 0u)
    {
        eax = t17;
        ecx = xi_ld32(pnx_sp0 + (-20));
        edx = t18;
        goto L_100c45d0;
    }
    eax = t17;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x6e75665fu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x2eu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t19 = SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 0x2eu, 0x6e75665fu, edx, (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, t19) + (0)) == 0u)
    {
        edx = t20;
        loc_14 = xi_ld32(XI_PTR(unsigned char *, t19) + (0));
        goto L_100c460e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t19) + (0));
    ecx = xi_ld32(XI_PTR(unsigned char *, t19) + (0));
    edx = t20;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        self->field_0x770 = (uint32_t)(1u);
;
    }
L_100c45d0: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    t33 = (YmResourceFile_fn_10072fb0(ecx, &pnx_callee_eax), 0u);
    self->field_0x5c4 = (uint32_t)(t33);
;
    self->field_0x774 = (void *)(uintptr_t)(4u);
;
    self->field_0x778 = (uint8_t)(1u);
;
L_100c45f3: ;
    self->field_0x76c = (uint32_t)(0u);
;
    self->field_0x768 = (uint32_t)(0u);
;
    self->field_0x764 = (uint32_t)(0u);
;
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
L_100c460e: ;
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (36)) & 0x7fu) != 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (36)) & 0x7fu;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (36)) & 0x7fu;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        t21 = (YmResource_YmResource_GetRootParent(ecx, &pnx_callee_eax), 0u);
        t22 = (*out_edx);
        if (t21 == 0u)
        {
            eax = t21;
            edx = t22;
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
        else
        {
            eax = t21;
            edx = t22;
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x2eu));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
            t23 = SqsSePlay(XI_CAST(unsigned char *, eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 0x2eu, 0u, edx, (uint32_t *)(uintptr_t)(out_edx));
            t24 = (*out_edx);
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (0))));
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (0))));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, t23) + (0));
            *out_edx = t24;
            t25 = xi_ld32(XI_PTR(unsigned char *, t23) + (0));
            t26 = (YmResourceFile_fn_10072fb0(t25, &pnx_callee_eax), 0u);
            t27 = (*out_edx);
            self->field_0x5c4 = (uint32_t)(t26);
;
            eax = t26;
            edx = t27;
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
    }
    if ((self->field_0x5c4) == 0u)
    {
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x2eu));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        t28 = SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 0x2eu, 0u, edx, (uint32_t *)(uintptr_t)(out_edx));
        t29 = (*out_edx);
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (0))));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (0))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t28) + (0));
        *out_edx = t29;
        t30 = xi_ld32(XI_PTR(unsigned char *, t28) + (0));
        t31 = (YmResourceFile_fn_10072fb0(t30, &pnx_callee_eax), 0u);
        t32 = (*out_edx);
        self->field_0x5c4 = (uint32_t)(t31);
;
        edx = t32;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    if (loc_14 == 0u)
    {
        eax = loc_14;
    }
    else
    {
        eax = loc_14;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            if (xi_ld8(XI_PTR(unsigned char *, eax) + (32)) == 0x5fu)
            {
                self->field_0x770 = (uint32_t)(1u);
;
            }
        }
    }
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
    (XiModelActor_XiModelActor_find_model_resource(XI_PTRP(struct XiModelActor *, self), arg1, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    goto L_100c45f3;
}
