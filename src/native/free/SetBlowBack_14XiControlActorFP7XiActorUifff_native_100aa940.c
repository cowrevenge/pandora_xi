/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aa940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SetBlowBack_14XiControlActorFP7XiActorUifff_native_100aa940.h"
#include "vec3_normalize_copy_10027510.h"
#include "XiActor_AddLockStatus_10083300.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "vec3_scale_to_100272e0.h"

void SetBlowBack_14XiControlActorFP7XiActorUifff_native(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
double d24;
    double d30;
    double d36;
    double d37;
    double d38;
    uint32_t eax = (*out_eax);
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (arg1 == 0u) goto L_100aaad5;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x34u);
    t1 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), out_eax), (*out_eax)));
    t2 = (*out_edx);
    if (t1 - 2u > 0x3cu)
    {
        edx = t2;
        goto L_100aa96f;
    }
    eax = t1 - 2u;
    edx = t2;
    switch (eax)
    {
    case 0: case 1: case 4: case 36: case 37: case 38: case 39: case 40: case 41: case 48: case 49: case 50: case 51: case 54: case 55: case 56: case 57: case 58: case 59: case 60: goto L_100aaad5;
    case 2: case 3: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 42: case 43: case 44: case 45: case 46: case 47: case 52: case 53: goto L_100aa96f;
    default: XI_TRAP(0x0aa968u, "switch");
    }
    return;
L_100aa96f: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t4 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), out_eax), (*out_eax)));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t4));
    *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t4, eax, (pnx_esp - 0x8u), t4));
    t7 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        edx = t7;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x18u;
    t8 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), out_eax), (*out_eax)));
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t8));
    t10 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t8, eax, (uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), t8));
        if ((uint8_t)t10 == 0u)
        {
            eax = t10;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x18u;
            t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
            t12 = xi_ld32(XI_PTR(unsigned char *, t11) + (0));
            xi_st32(self + (336), (uint32_t)(t12));
            *out_eax = t12;
            t13 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
            t14 = xi_ld32(XI_PTR(unsigned char *, t13) + (4));
            xi_st32(self + (340), (uint32_t)(t14));
            *out_eax = t14;
            t15 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
            t16 = xi_ld32(XI_PTR(unsigned char *, t15) + (8));
            xi_st32(self + (344), (uint32_t)(t16));
            *out_eax = t16;
            t17 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
            t18 = xi_ld32(XI_PTR(unsigned char *, t17) + (12));
            t19 = xi_ld32(self + (0));
            xi_st32(self + (332), (uint32_t)(arg3));
            xi_st32(self + (348), (uint32_t)(t18));
            *out_eax = t18;
            *out_edx = t19;
    t20 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t21 = (*out_edx);
            *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            t22 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            t23 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
            d24 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t20) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, t23) + (0)));
            xi_stf32(pnx_sp0 + (-16), (float)((float)d24));
            *out_edx = xi_ld32(self + (0));
            t25 = xi_ld32(self + (0));
    t26 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t27 = (*out_edx);
            *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            t28 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            t29 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
            d30 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t26) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, t29) + (4)));
            xi_stf32(pnx_sp0 + (-12), (float)((float)d30));
            *out_edx = xi_ld32(self + (0));
            t31 = xi_ld32(self + (0));
    t32 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t33 = (*out_edx);
            *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            t34 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            t35 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
            d36 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t32) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, t35) + (8)));
            xi_stf32(pnx_sp0 + (-8), (float)((float)d36));
            pnx_esp = pnx_sp0_src - 0x1cu;
            vec3_normalize_copy((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, in_esi, in_esi, in_esi, pnx_esp, &pnx_callee_eax, &pnx_callee_esi);
            xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x130u));
            pnx_esp = pnx_sp0_src - 0x18u;
            (vec3_scale_to((uint32_t)(uintptr_t)(self + 0x130u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), arg3, out_eax, &pnx_callee_ecx), (*out_eax));
            d37 = (double)arg_0x14;
            d38 = (double)(XI_GLOBAL(float, 0x103295d8u));
            xi_st32(self + (320), (uint32_t)(arg4));
            if (d37 != d38)
            {
                eax = (arg4 & 0xffff0000u) | (uint16_t)xi_fsw(d37, d38, (*pnx_top), 1u, in_fswx);
                x0 = d37;
            }
            else
            {
                eax = (arg4 & 0xffff0000u) | (uint16_t)xi_fsw(d37, d38, (*pnx_top), 1u, in_fswx);
                x0 = d37;
                x0 = (double)(XI_GLOBAL(float, 0x1032961cu));
            }
            t39 = xi_ld8(self + (258));
            xi_stf32(self + (324), (float)((float)x0));
            xi_stf32(self + (328), (float)((float)x0));
            xi_st32(self + (276), (uint32_t)(arg2));
            if ((uint8_t)t39 == 0u)
            {
                eax = (eax & 0xffffff00u) | t39;
                *out_eax = eax;
                *out_edx = xi_ld32(self + (0));
                t40 = xi_ld32(self + (0));
                pnx_esp = pnx_sp0_src - 0x24u;
    t41 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (352))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                t42 = (*out_edx);
                XiActor_AddLockStatus((uint32_t *)(uintptr_t)(uintptr_t)(self), eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
            }
            xi_st8(self + (258), (uint8_t)(1u));
        }
    }
L_100aaad5: ;
    return;
}
