/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_LookAtIdle_10087f00.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_SetPos_10028230.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"

void XiAtelBuff_LookAtIdle(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d27;
    double d31;
    double d47;
    double d51;
    double d52;
    double d53;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    double loc_5c_f;
    uint32_t loc_68;
    uint32_t loc_6c;
    uint32_t loc_70;
    double loc_74_f;
    double loc_78_f;
    uint32_t loc_7c;
    uint32_t loc_80;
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
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t60;
    uint32_t t61;
    uint32_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
    case 0x10087f16u: eax = (*out_eax); in_edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-128)); in_esi = xi_ld32(pnx_sp0 + (-124)); *out_edi = xi_ld32(pnx_sp0 + (-128)); *out_esi = xi_ld32(pnx_sp0 + (-124)); goto E_10087f16;
    case 0x10087f2eu: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10087f2e;
    case 0x10087f41u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10087f41;
    case 0x10087f44u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10087f44;
    case 0x10087f52u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10087f52;
    case 0x10087f6bu: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10087f6b;
    case 0x10087fa7u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); goto E_10087fa7;
    case 0x10087fb0u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); goto E_10087fb0;
    case 0x1008801cu: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); goto E_1008801c;
    case 0x1008804du: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); goto E_1008804d;
    case 0x10088109u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10088109;
    case 0x1008811du: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008811d;
    case 0x1008812bu: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008812b;
    case 0x10088135u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10088135;
    case 0x10088145u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10088145;
    case 0x10088163u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10088163;
    case 0x1008817eu: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1008817e;
    case 0x100881aeu: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100881ae;
    case 0x100881bcu: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); goto E_100881bc;
    case 0x100881d3u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100881d3;
    case 0x100881dbu: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100881db;
    case 0x100881e5u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_100881e5;
    case 0x100881f3u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); goto E_100881f3;
    case 0x10088235u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); goto E_10088235;
    default: break;
    }

    xi_st32(pnx_sp0 + (-124), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(in_edi));
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >> 8u & 2u) == 0u)
    {
        loc_7c = in_esi;
        loc_80 = in_edi;
        goto L_10088235;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    E_10087f16: ;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0x10330ebcu));
    *out_eax = eax;
    t1 = CYyObject_IsKindOf(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u))), 0x10330ebcu, in_edx, &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        loc_7c = in_esi;
        loc_80 = in_edi;
        goto L_10088235;
    }
    edx = t2;
    E_10087f2e: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) >> 8u & 3u) == 1u) goto L_10088109;
    eax = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu)) >> 8u & 3u) - 1u;
    E_10087f41: ;
    if (eax == 1u) goto L_10087f6b;
    E_10087f44: ;
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x148u)) != 0xffffu)
    {
        loc_7c = xi_ld32(pnx_sp0 + (-124));
        loc_80 = xi_ld32(pnx_sp0 + (-128));
        goto L_10088235;
    }
    E_10087f52: ;
    t3 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x840u)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x840u)) & 0xfeu);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x840u), (uint32_t)(t3));
L_10088145: ;
    E_10088145: ;
    t59 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x148u), (uint16_t)(0u));
    t60 = (t59 & 0xffff00ffu) | (t59 >> 8u & 0xfcu) << 8u;
    t61 = xi_ld32(pnx_sp0 + (-128));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x12cu), (uint32_t)(t60));
    *out_esi = xi_ld32(pnx_sp0 + (-124));
    *out_edi = t61;
    *out_ebp = in_ebp;
    return;
L_10087f6b: ;
    E_10087f6b: ;
    t4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14cu));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t4));
    t5 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14au));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t5));
    d6 = xi_fr(pnx_fcw, (double)(int32_t)t4 * (double)(XI_GLOBAL(float, 0x1032d694u)));
    xi_stf32(pnx_sp0 + (-116), (float)((float)(double)(float)d6));
    d7 = xi_fr(pnx_fcw, (double)(int32_t)t5 * (double)(XI_GLOBAL(float, 0x1032d690u)));
    xi_stf32(pnx_sp0 + (-120), (float)((float)(double)(float)d7));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u)) >= 0)
    {
        loc_78_f = (double)(float)d7;
        loc_74_f = (double)(float)d6;
        goto L_1008801c;
    }
    eax = (t4 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x120u));
    loc_78_f = (double)(float)d7;
    loc_74_f = (double)(float)d6;
    E_10087fa7: ;
    if ((XI_GLOBAL(uint8_t, 0x104807f5u)) == 0u) goto L_1008801c;
    E_10087fb0: ;
    t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x140u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x144u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x148u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x14cu));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x150u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x154u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u)) + 0x158u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t14));
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4u)) + 0x260u));
    edx = t14;
    loc_70 = t12;
    loc_6c = t13;
    loc_68 = t14;
L_1008804d: ;
    E_1008804d: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t22 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax), pnx_callee_eax); }
    t23 = (*out_edx);
    *out_edx = t23;
    t24 = matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    d27 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-104)) + (double)xi_ldf32(pnx_sp0 + (-120)));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t25));
    xi_stf32(pnx_sp0 + (-132), (float)((float)(double)(float)d27));
    *out_edx = t26;
    t28 = matrix44_rotate_z(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (pnx_sp0_src - 0x88u), xi_as_f32(cow_f2bits((double)(float)d27)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    d31 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-108)) + (double)xi_ldf32(pnx_sp0 + (-116)));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t29));
    xi_stf32(pnx_sp0 + (-132), (float)((float)(double)(float)d31));
    *out_edx = t30;
    t32 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (pnx_sp0_src - 0x88u), xi_as_f32(cow_f2bits((double)(float)d31)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx);
    t33 = (*out_edx);
    t34 = xi_ld32(pnx_sp0 + (-112));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t34));
    t35 = matrix44_rotate_x(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (pnx_sp0_src - 0x88u), xi_as_f32(t34), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx);
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-96));
    KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
    t36 = (*out_edx);
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0x1035b54cu));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    KzObject_SetPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 0x1035b54cu, pnx_st, pnx_top, pnx_fcw, out_edx);
    t37 = xi_ld32(pnx_sp0 + (-80));
    t38 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(XI_PTR(unsigned char *, t38 + 0x848u), (uint32_t)(t37));
    t39 = xi_ld32(pnx_sp0 + (-76));
    xi_st32(XI_PTR(unsigned char *, t38 + 0x84cu), (uint32_t)(t39));
    t40 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(XI_PTR(unsigned char *, t38 + 0x850u), (uint32_t)(t40));
    t41 = xi_ld32(pnx_sp0 + (-68));
    xi_st32(XI_PTR(unsigned char *, t38 + 0x854u), (uint32_t)(t41));
    t42 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x840u)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x840u)) | 1u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x840u), (uint32_t)(t42));
    MathVector_Nop();
    *out_esi = xi_ld32(pnx_sp0 + (-124));
    *out_edi = xi_ld32(pnx_sp0 + (-128));
    *out_ebp = in_ebp;
    return;
L_1008801c: ;
    E_1008801c: ;
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t17));
    t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t18));
    t19 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t19));
    t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t20));
    t21 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t21));
    eax = t21;
    edx = t20;
    loc_70 = t19;
    loc_6c = t20;
    loc_68 = t21;
    goto L_1008804d;
L_10088109: ;
    E_10088109: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x146u)) * 4u)) == 0u) goto L_10088145;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x146u)) * 4u));
    E_1008811d: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, eax + 0x120u)) >> 9u & 1u)) goto L_10088145;
    E_1008812b: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0xa0u)) == 0u) goto L_10088145;
    edi = xi_ld32(XI_PTR(unsigned char *, eax + 0xa0u));
    E_10088135: ;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0x10330ebcu));
    *out_eax = eax;
    t43 = CYyObject_IsKindOf(XI_CAST(unsigned char *, edi), 0x10330ebcu, edx, &pnx_callee_eax, out_edx);
    if ((uint8_t)t43 != 0u) goto L_10088163;
    goto L_10088145;
L_10088163: ;
    E_10088163: ;
    xi_st32(pnx_sp0 + (-132), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-96))));
    t44 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x148u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t44));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-96));
    t45 = pnx_gcall_at((pnx_sp0_src - 0x80u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi)) + 0x1c4u)), 0x12u, 0u, edi, 0u, 2u, t44, (uint32_t)(pnx_sp0_src + (uint32_t)(-96)));
    if ((uint8_t)t45 != 0u)
    {
        loc_5c_f = (double)xi_ldf32(pnx_sp0 + (-92));
    }
    else
    {
    E_1008817e: ;
        xi_st32(pnx_sp0 + (-132), (uint32_t)(in_ebp));
        t46 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x146u)) * 4u)) + 0x120u));
        if (!((t46 >> 0xfu | t46 >> 0xeu | t46 >> 0x11u) & 1u))
        {
            eax = t46 >> 0x11u;
            loc_5c_f = (double)xi_ldf32(pnx_sp0 + (-92));
        }
        else
        {
            eax = t46 >> 0x11u;
    E_100881ae: ;
            d47 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-92)) - (double)(XI_GLOBAL(float, 0x1032a404u)));
            xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)d47));
            loc_5c_f = (double)(float)d47;
        }
    E_100881bc: ;
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi));
        t48 = xi_ld32(XI_PTR(unsigned char *, edi));
        t49 = pnx_gcall_at((pnx_sp0_src - 0x80u), xi_ld32(XI_PTR(unsigned char *, t48 + 0x110u)), 0x12u, 0u, edi, 0u, 0u);
        t50 = (*out_edx);
        d51 = xi_fpop(pnx_st, pnx_top);
        if (!(d51 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            edx = t50;
    E_100881db: ;
            pnx_gcall_at((pnx_sp0_src - 0x80u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi)) + 0x110u)), 0x12u, 0u, edi, 0u, 0u);
            d52 = xi_fpop(pnx_st, pnx_top);
            x0 = d52;
        }
        else
        {
    E_100881d3: ;
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x754u));
        }
    E_100881e5: ;
        d53 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-92)) - xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a404u))));
        xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)d53));
        loc_5c_f = (double)(float)d53;
    }
    E_100881f3: ;
    t54 = xi_ld32(pnx_sp0 + (-96));
    t55 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(XI_PTR(unsigned char *, t55 + 0x848u), (uint32_t)(t54));
    xi_st32(XI_PTR(unsigned char *, t55 + 0x84cu), (uint32_t)(cow_f2bits(loc_5c_f)));
    t56 = xi_ld32(pnx_sp0 + (-88));
    xi_st32(XI_PTR(unsigned char *, t55 + 0x850u), (uint32_t)(t56));
    t57 = xi_ld32(pnx_sp0 + (-84));
    xi_st32(XI_PTR(unsigned char *, t55 + 0x854u), (uint32_t)(t57));
    t58 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x840u)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x840u)) | 1u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xa0u)) + 0x840u), (uint32_t)(t58));
    loc_7c = xi_ld32(pnx_sp0 + (-124));
    loc_80 = xi_ld32(pnx_sp0 + (-128));
L_10088235: ;
    E_10088235: ;
    *out_esi = loc_7c;
    *out_edi = loc_80;
    *out_ebp = in_ebp;
    return;
}
