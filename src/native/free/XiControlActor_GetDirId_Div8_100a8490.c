/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a8490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_GetDirId_Div8_100a8490.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "KzObject_fn_10028140_10028140.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0InnerProduct_10027530.h"

uint32_t XiControlActor_GetDirId_Div8(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[168];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 128;
double d1;
    double d11;
    double d14;
    double d17;
    double d2;
    double d23;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d4;
    double d40;
    double d41;
    double d42;
    double d43;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t44;
    uint32_t t45;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100a84a9u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_100a84a9;
    case 0x100a84b7u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_100a84b7;
    case 0x100a84c8u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_100a84c8;
    case 0x100a84d6u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_100a84d6;
    case 0x100a8537u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a8537;
    case 0x100a8540u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a8540;
    case 0x100a8596u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a8596;
    case 0x100a85a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a85a7;
    case 0x100a85beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a85be;
    case 0x100a85d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a85d1;
    case 0x100a85e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a85e2;
    case 0x100a85f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a85f9;
    case 0x100a860cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a860c;
    case 0x100a861du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a861d;
    case 0x100a8634u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a8634;
    case 0x100a8647u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a8647;
    case 0x100a8658u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a8658;
    case 0x100a866fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a866f;
    case 0x100a8680u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a8680;
    case 0x100a8697u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a8697;
    case 0x100a86a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a86a8;
    case 0x100a86bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a86bb;
    case 0x100a86d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a86d2;
    case 0x100a86e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a86e3;
    case 0x100a86f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a86f6;
    case 0x100a870du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a870d;
    case 0x100a871eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a871e;
    case 0x100a8731u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a8731;
    case 0x100a8748u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a8748;
    case 0x100a8755u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100a8755;
    default: break;
    }
E_100a8490:
    d1 = (double)arg_0x4;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    if ((xi_fsw(d1, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d1, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d1, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100a84a9:
        d2 = xi_fr(pnx_fcw, (double)arg_0x4 - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        arg_0x4 = (float)((float)d2);
    }
E_100a84b7:
    d3 = (double)arg_0x4;
    if (d3 < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
E_100a84c8:
        d4 = xi_fr(pnx_fcw, (double)arg_0x4 + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        arg_0x4 = (float)((float)d4);
    }
E_100a84d6:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
    *out_eax = xi_ld32(self + (0));
    t5 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (-100), xi_ld32(pnx_sp0 + (-88)));
    t6 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    d7 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, t6) + (0)));
    xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d7));
    *out_edx = xi_ld32(self + (0));
    t8 = xi_ld32(self + (0));
    t9 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t10 = (*out_edx);
    d11 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, t9) + (4)));
    xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d11));
    *out_eax = xi_ld32(self + (0));
    t12 = xi_ld32(self + (0));
    t13 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, t13) + (8)));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d14));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    t15 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), pnx_st, pnx_top, 0u);
    t16 = (*out_edx);
    d17 = xi_fpop(pnx_st, pnx_top);
    if (!(xi_fr(pnx_fcw, sqrt(d17)) < (double)(XI_GLOBAL(float, 0x1032a3e0u))))
    {
        eax = (t15 & 0xffff0000u) | (uint16_t)xi_fsw(xi_fr(pnx_fcw, sqrt(d17)), (double)(XI_GLOBAL(float, 0x1032a3e0u)), (*pnx_top), 0u, in_fswx);
        edx = t16;
        goto L_100a8540;
    }
E_100a8537:
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = in_edi;
    return 0u;
L_100a8540: ;
E_100a8540:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-84)));
    t18 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)))), 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t21));
    d23 = (double)(float)-(double)arg_0x4;
    xi_stf32(pnx_sp0 + (-88), (float)((float)d23));
    *out_edx = t22;
    matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), cow_f2bits(d23), cow_f2bits(d23), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    *out_edx = t24;
    t25 = KzObject_fn_10028140(XI_CAST(struct KzObject *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), 0u, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, atan2((double)xi_ldf32(pnx_sp0 + (-72)), (double)xi_ldf32(pnx_sp0 + (-80)))) * (double)(XI_GLOBAL(float, 0x1032dfc4u)));
    arg_0x4 = (float)((float)d28);
    if ((xi_fsw(d28, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d28, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        ecx = t26;
        edx = t27;
        goto L_100a85be;
    }
    eax = xi_fsw(d28, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    ecx = t26;
    edx = t27;
E_100a8596:
    d29 = (double)arg_0x4;
    if (!(d29 < (double)(XI_GLOBAL(float, 0x1032d6bcu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, (double)(XI_GLOBAL(float, 0x1032d6bcu)), (*pnx_top), 0u, in_fswx);
        goto L_100a85be;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d29, (double)(XI_GLOBAL(float, 0x1032d6bcu)), (*pnx_top), 0u, in_fswx);
E_100a85a7:
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    (MathVector_Nop(), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = in_edi;
    return 7u;
L_100a85be: ;
E_100a85be:
    d30 = (double)arg_0x4;
    if ((xi_fsw(d30, (double)(XI_GLOBAL(float, 0x1032d6bcu)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d30, (double)(XI_GLOBAL(float, 0x1032d6bcu)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_100a85f9;
    }
    eax = xi_fsw(d30, (double)(XI_GLOBAL(float, 0x1032d6bcu)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_100a85d1:
    d31 = (double)arg_0x4;
    if (!(d31 < (double)(XI_GLOBAL(float, 0x1032dfc0u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d31, (double)(XI_GLOBAL(float, 0x1032dfc0u)), (*pnx_top), 0u, in_fswx);
        goto L_100a85f9;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d31, (double)(XI_GLOBAL(float, 0x1032dfc0u)), (*pnx_top), 0u, in_fswx);
E_100a85e2:
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    (MathVector_Nop(), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = in_edi;
    return 6u;
L_100a85f9: ;
E_100a85f9:
    d32 = (double)arg_0x4;
    if ((xi_fsw(d32, (double)(XI_GLOBAL(float, 0x1032dfc0u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d32, (double)(XI_GLOBAL(float, 0x1032dfc0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_100a8634;
    }
    eax = xi_fsw(d32, (double)(XI_GLOBAL(float, 0x1032dfc0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_100a860c:
    d33 = (double)arg_0x4;
    if (!(d33 < (double)(XI_GLOBAL(float, 0x1032dfbcu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d33, (double)(XI_GLOBAL(float, 0x1032dfbcu)), (*pnx_top), 0u, in_fswx);
        goto L_100a8634;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d33, (double)(XI_GLOBAL(float, 0x1032dfbcu)), (*pnx_top), 0u, in_fswx);
E_100a861d:
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    (MathVector_Nop(), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = in_edi;
    return 5u;
L_100a8634: ;
E_100a8634:
    d34 = (double)arg_0x4;
    if ((xi_fsw(d34, (double)(XI_GLOBAL(float, 0x1032dfbcu)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d34, (double)(XI_GLOBAL(float, 0x1032dfbcu)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_100a866f;
    }
    eax = xi_fsw(d34, (double)(XI_GLOBAL(float, 0x1032dfbcu)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_100a8647:
    d35 = (double)arg_0x4;
    if (!(d35 < (double)(XI_GLOBAL(float, 0x1032dfb8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d35, (double)(XI_GLOBAL(float, 0x1032dfb8u)), (*pnx_top), 0u, in_fswx);
        goto L_100a866f;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d35, (double)(XI_GLOBAL(float, 0x1032dfb8u)), (*pnx_top), 0u, in_fswx);
E_100a8658:
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    (MathVector_Nop(), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = in_edi;
    return 4u;
L_100a866f: ;
E_100a866f:
    d36 = (double)arg_0x4;
    if (!(d36 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d36, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100a8697;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d36, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100a8680:
    d37 = (double)arg_0x4;
    if ((xi_fsw(d37, (double)(XI_GLOBAL(float, 0x1032dfb4u)), (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
    {
        eax = xi_fsw(d37, (double)(XI_GLOBAL(float, 0x1032dfb4u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_100a8755;
    }
    eax = xi_fsw(d37, (double)(XI_GLOBAL(float, 0x1032dfb4u)), (*pnx_top), 0u, in_fswx) & 0x100u;
L_100a8697: ;
E_100a8697:
    d38 = (double)arg_0x4;
    if (!(d38 < (double)(XI_GLOBAL(float, 0x1032dfb4u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d38, (double)(XI_GLOBAL(float, 0x1032dfb4u)), (*pnx_top), 0u, in_fswx);
        goto L_100a86d2;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d38, (double)(XI_GLOBAL(float, 0x1032dfb4u)), (*pnx_top), 0u, in_fswx);
E_100a86a8:
    d39 = (double)arg_0x4;
    if ((xi_fsw(d39, (double)(XI_GLOBAL(float, 0x1032dfb0u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d39, (double)(XI_GLOBAL(float, 0x1032dfb0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_100a86d2;
    }
    eax = xi_fsw(d39, (double)(XI_GLOBAL(float, 0x1032dfb0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_100a86bb:
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    (MathVector_Nop(), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = in_edi;
    return 1u;
L_100a86d2: ;
E_100a86d2:
    d40 = (double)arg_0x4;
    if (!(d40 < (double)(XI_GLOBAL(float, 0x1032dfb0u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d40, (double)(XI_GLOBAL(float, 0x1032dfb0u)), (*pnx_top), 0u, in_fswx);
        goto L_100a870d;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d40, (double)(XI_GLOBAL(float, 0x1032dfb0u)), (*pnx_top), 0u, in_fswx);
E_100a86e3:
    d41 = (double)arg_0x4;
    if ((xi_fsw(d41, (double)(XI_GLOBAL(float, 0x1032dfacu)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d41, (double)(XI_GLOBAL(float, 0x1032dfacu)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_100a870d;
    }
    eax = xi_fsw(d41, (double)(XI_GLOBAL(float, 0x1032dfacu)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_100a86f6:
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    (MathVector_Nop(), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = in_edi;
    return 2u;
L_100a870d: ;
E_100a870d:
    d42 = (double)arg_0x4;
    if (!(d42 < (double)(XI_GLOBAL(float, 0x1032dfacu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d42, (double)(XI_GLOBAL(float, 0x1032dfacu)), (*pnx_top), 0u, in_fswx);
        goto L_100a8748;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d42, (double)(XI_GLOBAL(float, 0x1032dfacu)), (*pnx_top), 0u, in_fswx);
E_100a871e:
    d43 = (double)arg_0x4;
    if ((xi_fsw(d43, (double)(XI_GLOBAL(float, 0x1032dfa8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d43, (double)(XI_GLOBAL(float, 0x1032dfa8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_100a8748;
    }
    eax = xi_fsw(d43, (double)(XI_GLOBAL(float, 0x1032dfa8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_100a8731:
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    (MathVector_Nop(), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = in_edi;
    return 3u;
L_100a8748: ;
E_100a8748:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x1035bcfcu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-88)));
    t44 = (ErrorReport_NoOpVarargsB(), 0u);
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
L_100a8755: ;
E_100a8755:
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-84)));
    (MathVector_Nop(), 0u);
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = in_edi;
    return 0u;
    return eax;
}
