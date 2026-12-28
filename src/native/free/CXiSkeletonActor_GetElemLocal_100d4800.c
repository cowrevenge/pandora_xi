/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d4800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_GetElemLocal_100d4800.h"
#include "KzObject_GetElemLocal_1002c3e0.h"
#include "Vec3_SubInPlace_100270a0.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084330_10084330.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "XiSkeletonActor_CXiSkeletonActor_GetModelElem_1002c5c0.h"
#include "XiSkeletonActor_fn_10026e30_10026e30.h"
#include "fn_10026e90_10026e90.h"

uint32_t CXiSkeletonActor_GetElemLocal(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
double d37;
    double d38;
    double d4;
    double d42;
    double d46;
    double d5;
    double d50;
    double d52;
    double d6;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t51;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x100d4898u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100d4898;
    case 0x100d48abu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_100d48ab;
    case 0x100d48b9u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d48b9;
    case 0x100d48ccu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d48cc;
    case 0x100d48deu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d48de;
    case 0x100d48e8u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d48e8;
    case 0x100d48f6u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d48f6;
    case 0x100d4909u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4909;
    case 0x100d491bu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d491b;
    case 0x100d4923u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4923;
    case 0x100d493au: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d493a;
    case 0x100d494du: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d494d;
    case 0x100d4964u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4964;
    case 0x100d496cu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d496c;
    case 0x100d4978u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4978;
    case 0x100d4980u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4980;
    case 0x100d498au: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_100d498a;
    default: break;
    }
E_100d4800:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x678u));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    fn_10026e90(t1, (uint32_t)(uintptr_t)(self + 0x678u), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
    d4 = (double)(float)(double)xi_ldf32(self + (1692));
    xi_stf32(pnx_sp0 + (-44), (float)((float)d4));
    d5 = (double)(float)(double)xi_ldf32(self + (1696));
    xi_stf32(pnx_sp0 + (-48), (float)((float)d5));
    d6 = (double)(float)(double)xi_ldf32(self + (1688));
    xi_stf32(pnx_sp0 + (-52), (float)((float)d6));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    (XiSkeletonActor_fn_10026e30(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), cow_f2bits(d6), cow_f2bits(d5), cow_f2bits(d4), 0x3f800000u), 0u);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x688u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x678u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)(self));
    *out_eax = arg1;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t7 = (uint32_t)(uintptr_t)((KzObject_GetElemLocal((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), (uint32_t)(uintptr_t)(self), 0u, arg1, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x678u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    xi_st8(pnx_sp0 + (-17), (uint8_t)((uint8_t)t7));
    t10 = (uint32_t)(uintptr_t)((Vec3_SubInPlace(XI_CAST(uint32_t *, t1), (uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x678u)), 0u));
    t11 = xi_ld32(self + (0));
    arg_0x8 = (uint32_t)(0u);
    *out_edx = t11;
    t12 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (844))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t13 = (*out_edx);
    if (t12 != 0u)
    {
        edx = t13;
        edi = t1;
        goto L_100d48ab;
    }
    eax = t12;
    edx = t13;
    edi = t1;
E_100d4898:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t14 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t14));
    *out_edx = t15;
    t16 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t14, eax, (pnx_esp - 0x8u), t14));
    t17 = (*out_edx);
    if ((uint8_t)t16 != 0u)
    {
        eax = t16;
        edx = t17;
        goto L_100d48cc;
    }
    edx = t17;
L_100d48ab: ;
E_100d48ab:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t18 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t19 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (856))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t20 = (*out_edx);
    if (t19 != 0u)
    {
        eax = t19;
        goto L_100d48e8;
    }
    eax = t19;
    edx = t20;
E_100d48b9:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t21 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t21));
    *out_edx = t22;
    t23 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t21, eax, (uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), t21));
    t24 = (*out_edx);
    if ((uint8_t)t23 == 0u)
    {
        eax = t23;
        goto L_100d48e8;
    }
    eax = t23;
    edx = t24;
L_100d48cc: ;
E_100d48cc:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t25 = (uint32_t)(uintptr_t)(XiSkeletonActor_CXiSkeletonActor_GetModelElem((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), arg1, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)));
    if (t25 != 0u)
    {
        eax = t25;
        goto L_100d48e8;
    }
    eax = t25;
E_100d48de:
    arg_0x8 = (uint32_t)(0xbfa66666u);
L_100d4923: ;
E_100d4923:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t34 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t35 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t36 = (*out_edx);
    d37 = xi_fpop(pnx_st, pnx_top);
    if (!(d37 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        edx = t36;
E_100d4980:
        *out_eax = xi_ld32(self + (0));
        *out_edx = edx;
        t47 = xi_ld32(self + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t48 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t47) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t49 = (*out_edx);
        d50 = xi_fpop(pnx_st, pnx_top);
        eax = t48;
        edx = t49;
        x0 = d50;
    }
    else
    {
        eax = (t35 & 0xffff0000u) | (uint16_t)xi_fsw(d37, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = t36;
E_100d493a:
        d38 = (double)xi_ldf32(self + (1884));
        if (!(d38 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d38, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100d4978:
            x0 = (double)xi_ldf32(self + (1884));
        }
        else
        {
E_100d494d:
            *out_eax = xi_ld32(self + (0));
            *out_edx = edx;
            t39 = xi_ld32(self + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t40 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t39) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t41 = (*out_edx);
            d42 = xi_fpop(pnx_st, pnx_top);
            if (!(d42 < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (t40 & 0xffff0000u) | (uint16_t)xi_fsw(d42, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100d496c:
                *out_eax = eax;
                *out_edx = xi_ld32(self + (0));
                t43 = xi_ld32(self + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t44 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t43) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                t45 = (*out_edx);
                d46 = xi_fpop(pnx_st, pnx_top);
                eax = t44;
                edx = t45;
                x0 = d46;
            }
            else
            {
                eax = (t40 & 0xffff0000u) | (uint16_t)xi_fsw(d42, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                edx = t41;
E_100d4964:
                x0 = (double)xi_ldf32(self + (1876));
            }
        }
    }
E_100d498a:
    t51 = xi_ld8(pnx_sp0 + (-17));
    d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_as_f32(arg_0x8)) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (4)));
    xi_stf32(XI_PTR(unsigned char *, edi) + (4), (float)((float)d52));
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    *out_edx = edx;
    return (eax & 0xffffff00u) | t51;
L_100d48e8: ;
E_100d48e8:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t26 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t27 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (876))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t28 = (*out_edx);
    if (t27 != 0u)
    {
        eax = t27;
    }
    else
    {
        eax = t27;
        edx = t28;
E_100d48f6:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t29 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
        t30 = (*out_edx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t29));
        *out_edx = t30;
    t31 = (uint32_t)(uintptr_t)(XiActor_fn_10084330((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t29, eax, (pnx_esp - 0x8u), t29));
        t32 = (*out_edx);
        if ((uint8_t)t31 == 0u)
        {
            eax = t31;
        }
        else
        {
            edx = t32;
E_100d4909:
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
            *out_eax = arg1;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x24u);
    t33 = (uint32_t)(uintptr_t)(XiSkeletonActor_CXiSkeletonActor_GetModelElem((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), arg1, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)));
            if (t33 != 0u)
            {
                eax = t33;
            }
            else
            {
                eax = t33;
E_100d491b:
                arg_0x8 = (uint32_t)(0xbf000000u);
            }
        }
    }
    goto L_100d4923;
    return eax;
}
