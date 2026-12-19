/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000aab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_fn_1000aab0_1000aab0.h"
#include "CDx_SetDefaultRenderState_10009920.h"
#include "KO_MapLocation_fn_1000a3b0_1000a3b0.h"

void KO_MapLocation_fn_1000aab0(uint32_t pnx_entry, struct KO_MapLocation *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1000aab8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct KO_MapLocation *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000aab8;
    case 0x1000aac8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct KO_MapLocation *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000aac8;
    case 0x1000aad8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct KO_MapLocation *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000aad8;
    case 0x1000aaeau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct KO_MapLocation *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000aaea;
    case 0x1000aafcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct KO_MapLocation *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000aafc;
    case 0x1000ab0eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct KO_MapLocation *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000ab0e;
    case 0x1000ab20u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct KO_MapLocation *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000ab20;
    case 0x1000ab32u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct KO_MapLocation *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000ab32;
    case 0x1000ab44u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct KO_MapLocation *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000ab44;
    case 0x1000ab56u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct KO_MapLocation *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000ab56;
    case 0x1000ab68u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct KO_MapLocation *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000ab68;
    case 0x1000ab7au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct KO_MapLocation *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000ab7a;
    case 0x1000ab8cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct KO_MapLocation *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000ab8c;
    case 0x1000ab9du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct KO_MapLocation *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000ab9d;
    case 0x1000abadu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct KO_MapLocation *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000abad;
    case 0x1000abbdu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct KO_MapLocation *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000abbd;
    case 0x1000abcdu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1000abcd;
    default: break;
    }
E_1000aab0:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (CDx_SetDefaultRenderState(XI_PTRP(unsigned char *, self), in_eax, (uint32_t)(uintptr_t)(self), machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t1 = machine_edx;
    edx = t1;
E_1000aab8:
    t2 = ((uint32_t)(uintptr_t)self->field_0xc);
    t3 = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), 0xeu, 0u);
    t4 = in_ecx;
    ecx = t4;
E_1000aac8:
    t5 = ((uint32_t)(uintptr_t)self->field_0xc);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    t6 = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t5), 9u, 1u);
    t7 = machine_edx;
    edx = t7;
E_1000aad8:
    t8 = ((uint32_t)(uintptr_t)self->field_0xc);
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t8), 0u, 0xbu, 0u);
    t10 = in_ecx;
    ecx = t10;
E_1000aaea:
    t11 = ((uint32_t)(uintptr_t)self->field_0xc);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    t12 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t11), 0u, 0xdu, 3u);
    t13 = machine_edx;
    edx = t13;
E_1000aafc:
    t14 = ((uint32_t)(uintptr_t)self->field_0xc);
    t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t14), 0u, 0xeu, 3u);
    t16 = in_ecx;
    ecx = t16;
E_1000ab0e:
    t17 = ((uint32_t)(uintptr_t)self->field_0xc);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t17), 0u, 0x10u, 2u);
    t19 = machine_edx;
    edx = t19;
E_1000ab20:
    t20 = ((uint32_t)(uintptr_t)self->field_0xc);
    t21 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t21), (uint32_t)(uintptr_t)(t20), 0u, 0x11u, 2u);
    t22 = in_ecx;
    ecx = t22;
E_1000ab32:
    t23 = ((uint32_t)(uintptr_t)self->field_0xc);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    t24 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t23), 0u, 1u, 2u);
    t25 = machine_edx;
    edx = t25;
E_1000ab44:
    t26 = ((uint32_t)(uintptr_t)self->field_0xc);
    t27 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t27), (uint32_t)(uintptr_t)(t26), 0u, 2u, 2u);
    t28 = in_ecx;
    ecx = t28;
E_1000ab56:
    t29 = ((uint32_t)(uintptr_t)self->field_0xc);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    t30 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t30) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t29), 0u, 4u, 1u);
    t31 = machine_edx;
    edx = t31;
E_1000ab68:
    t32 = ((uint32_t)(uintptr_t)self->field_0xc);
    t33 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t33) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t33), (uint32_t)(uintptr_t)(t32), 1u, 4u, 1u);
    t34 = in_ecx;
    ecx = t34;
E_1000ab7a:
    t35 = ((uint32_t)(uintptr_t)self->field_0xc);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    t36 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)self->field_0xc));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t36) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t35), 1u, 1u, 1u);
    t37 = machine_edx;
    edx = t37;
E_1000ab8c:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (KO_MapLocation_fn_1000a3b0(XI_PTRP(struct KO_MapLocation *, self), arg1, arg2, (uint32_t)(uintptr_t)(self), edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t38 = in_ecx;
    ecx = t38;
E_1000ab9d:
    t39 = ((uint32_t)(uintptr_t)self->field_0xc);
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t39) + (0));
    t40 = xi_ld32(XI_PTR(unsigned char *, t39) + (0));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t39), 0xeu, 1u);
    t41 = machine_edx;
    edx = t41;
E_1000abad:
    t42 = ((uint32_t)(uintptr_t)self->field_0xc);
    *out_eax = t42;
    t43 = xi_ld32(XI_PTR(unsigned char *, t42) + (0));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t44 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t43) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t43), (uint32_t)(uintptr_t)(t42), 9u, 2u);
    t45 = in_ecx;
    eax = t44;
    ecx = t45;
E_1000abbd:
    t46 = ((uint32_t)(uintptr_t)self->field_0xc);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t46) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t46), 0x1bu, 0u);
E_1000abcd:
    *out_esi = in_esi;
    return;
}
