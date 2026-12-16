/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a82a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_XiControlActor_compute_slide_vector_100a82a0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "KzObject_SetPos_10028230.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_normalize_copy_10027510.h"

uint32_t XiControlActor_XiControlActor_compute_slide_vector(struct XiControlActor *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[228];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 188;
double d1;
    double d2;
    double d25;
    double d28;
    double d29;
    double d3;
    double d30;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    double loc_88_f;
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
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t26;
    uint32_t t27;
    uint32_t t31;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
;
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-112), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bbfcu))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-104), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bc04u))));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_esi));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-108), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bc00u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-100), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bc08u))));
    d1 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) - (double)(self->field_0xd4));
    xi_stf32(pnx_sp0 + (-128), (float)((float)d1));
    d2 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) - (double)(self->field_0xd8));
    xi_stf32(pnx_sp0 + (-124), (float)((float)d2));
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    d3 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) - (double)(self->field_0xdc));
    xi_stf32(pnx_sp0 + (-120), (float)((float)d3));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1035bc08u));
    t4 = (XI_GLOBAL(uint32_t, 0x1035bc08u));
    xi_st32(pnx_sp0 + (-160), xi_ld32(pnx_sp0 + (-140)));
    t5 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), &pnx_callee_st, &pnx_callee_top, 0u);
    t6 = in_ecx;
    t7 = in_edx;
    d8 = xi_fpop(pnx_st, pnx_top);
    if (!(xi_fr(pnx_fcw, sqrt(d8)) < (double)(XI_GLOBAL(uint32_t, 0x1032a3e0u))))
    {
        ecx = t6;
        goto L_100a832c;
    }
    edx = t7;
    *out_edx = edx;
    return 1u;
L_100a832c: ;
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-136)));
    vec3_normalize_copy((uint32_t)(uintptr_t)(pnx_sp0 + (-128)), (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), in_esi, eax, esi, eax, esi, esi, &pnx_callee_eax, &pnx_callee_esi);
    t9 = in_edx;
    *out_edx = t9;
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-140)));
    t10 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), &pnx_callee_eax), 0u);
    t11 = in_edx;
    *out_edx = t11;
    t12 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)))), 0u);
    t13 = in_edx;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(arg1));
    t14 = (matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))), arg1, arg1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
    t15 = (KzObject_SetPosFromVec(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)), 0u, edx, esi, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t16 = in_edx;
    *out_edx = t16;
    t17 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)))), 0u);
    t18 = in_edx;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x3f490e56u));
    *out_edx = t18;
    (matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))), 0x3f490e56u, 0x3f490e56u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t19 = in_edx;
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
    *out_edx = t19;
    t20 = (KzObject_SetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t21 = in_edx;
    *out_edx = t21;
    t22 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)))), 0u);
    t23 = in_edx;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0xbf490e56u));
    (matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))), 0xbf490e56u, 0xbf490e56u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    (KzObject_SetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))), (uint32_t)(uintptr_t)(pnx_sp0 + (-32)), (uint32_t)(uintptr_t)(pnx_sp0 + (-112)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    sceVu0InnerProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), &pnx_callee_st, &pnx_callee_top, 0u);
    t24 = in_edx;
    d25 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-132), (float)((float)(double)(float)d25));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    *out_edx = t24;
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-148)));
    t26 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), &pnx_callee_st, &pnx_callee_top, 0u);
    t27 = in_edx;
    d28 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(pnx_sp0 + (-136), (float)((float)(double)(float)d28));
    d29 = (double)xi_ldf32(pnx_sp0 + (-132));
    if ((xi_fsw(d29, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d29, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        edx = t27;
        loc_88_f = (double)(float)d28;
        goto L_100a8431;
    }
    eax = xi_fsw(d29, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    edx = t27;
    loc_88_f = (double)(float)d28;
    if ((xi_fsw(loc_88_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(loc_88_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_100a8419;
    }
    eax = xi_fsw(loc_88_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    esi = 1u;
L_100a8472: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-140)));
    (MathVector_Nop(), 0u);
    t31 = in_edx;
    *out_esi = xi_ld32(pnx_sp0 + (-140));
    *out_edx = t31;
    return esi;
L_100a8419: ;
    if (!(loc_88_f < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_88_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100a8431;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_88_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    esi = 2u;
    goto L_100a8472;
L_100a8431: ;
    d30 = (double)xi_ldf32(pnx_sp0 + (-132));
    if (!(d30 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d30, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        esi = 1u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d30, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        if (!(loc_88_f < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_88_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            if ((xi_fsw(loc_88_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
            {
                eax = xi_fsw(loc_88_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
                esi = 1u;
            }
            else
            {
                eax = xi_fsw(loc_88_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
                esi = 4u;
            }
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_88_f, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            esi = 3u;
        }
    }
    goto L_100a8472;
    return eax;
}
