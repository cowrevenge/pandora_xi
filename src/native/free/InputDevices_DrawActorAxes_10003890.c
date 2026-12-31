/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10003890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "InputDevices_DrawActorAxes_10003890.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "KzObject_GetPos_10027cf0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "fn_10026e90_10026e90.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"
#include "vec3_sub_10027120.h"

void InputDevices_DrawActorAxes(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xf8u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_d4;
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
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100038b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-228)); in_esi = xi_ld32(pnx_sp0 + (-224)); in_ebp = xi_ld32(pnx_sp0 + (-220)); *out_ebp = xi_ld32(pnx_sp0 + (-220)); *out_edi = xi_ld32(pnx_sp0 + (-228)); *out_esi = xi_ld32(pnx_sp0 + (-224)); goto E_100038b1;
    case 0x100038cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100038ca;
    case 0x100038e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100038e2;
    case 0x100038fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100038fa;
    case 0x10003912u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003912;
    case 0x1000392au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1000392a;
    case 0x10003942u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003942;
    case 0x1000395au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1000395a;
    case 0x10003963u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003963;
    case 0x1000396cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1000396c;
    case 0x10003978u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003978;
    case 0x10003981u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003981;
    case 0x10003999u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003999;
    case 0x100039a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_100039a1;
    case 0x100039afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_100039af;
    case 0x100039b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100039b8;
    case 0x100039c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100039c9;
    case 0x100039d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100039d8;
    case 0x100039edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100039ed;
    case 0x10003a01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003a01;
    case 0x10003a17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003a17;
    case 0x10003a2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003a2c;
    case 0x10003a3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003a3e;
    case 0x10003a4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003a4c;
    case 0x10003a56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003a56;
    case 0x10003a73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003a73;
    case 0x10003a7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003a7e;
    case 0x10003a93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003a93;
    case 0x10003aa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003aa5;
    case 0x10003abau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003aba;
    case 0x10003ad0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10003ad0;
    case 0x10003ad4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10003ad4;
    case 0x10003aeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10003aea;
    case 0x10003affu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10003aff;
    case 0x10003b15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10003b15;
    case 0x10003b2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10003b2d;
    case 0x10003b39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10003b39;
    case 0x10003b42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10003b42;
    case 0x10003b4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_10003b4b;
    default: break;
    }
E_10003890:
    xi_st32(pnx_sp0 + (-216), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x1cu));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t1), 0x1cu, 0u);
E_100038b1:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x89u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t2));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), (uint32_t)(uintptr_t)(t2), 0x89u, 0u);
E_100038ca:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(t3));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))), (uint32_t)(uintptr_t)(t3), 0u, 1u, 2u);
E_100038e2:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(t4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), (uint32_t)(uintptr_t)(t4), 0u, 2u, 0u);
E_100038fa:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0u));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(t5));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), (uint32_t)(uintptr_t)(t5), 0u, 4u, 2u);
E_10003912:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(t6));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), (uint32_t)(uintptr_t)(t6), 0u, 5u, 0u);
E_1000392a:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(1u));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(t7));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), (uint32_t)(uintptr_t)(t7), 1u, 1u, 1u);
E_10003942:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(1u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(t8));
    *out_eax = t8;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t9 = (XI_GLOBAL(uint32_t, 0x1045666cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

    t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0))), (uint32_t)(uintptr_t)(t8), 1u, 4u, 1u);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_1000395a:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

    t12 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-192)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_10003963:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

    t14 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_1000396c:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

    t16 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_10003978:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

    t18 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)))), 0u);
    eax = t18;
E_10003981:
    xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x100u));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

    (KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0u), 0u);
    t19 = (*out_edx);
    edx = t19;
E_10003999:
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
    ebx = in_ebx;
    ebp = 0u;
    edi = 0u;
    loc_d4 = 0u;
L_100039a1: ;
E_100039a1:
    t20 = xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(self + (12)) + 4u));
    if (t20 != 0xffffffffu)
    {
        eax = xi_ld32(self + (12));
E_100039af:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

        t21 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-192)))), 0u);
        eax = t21;
E_100039b8:
        t22 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(self + (16)) + 0xcu));
        xi_st32(pnx_sp0 + (-232), (uint32_t)(t22));
        *out_edx = t22;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

        matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-192))), t22, t22, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t23 = (*out_edx);
        edx = t23;
E_100039c9:
        t24 = edi + xi_ld32(self + (16));
        xi_st32(pnx_sp0 + (-232), (uint32_t)(t24));
        *out_eax = t24;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

        t25 = KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-192))), XI_CAST(uint32_t *, t24));
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
E_100039d8:
        xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0x100u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

        (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(-192)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_100039ed:
        xi_st32(pnx_sp0 + (-232), (uint32_t)(0x42u));
        t27 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(t27));
        *out_eax = t27;
        *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        t28 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

        t29 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t27) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (0))), (uint32_t)(uintptr_t)(t27), 0x42u);
        t30 = (*out_edx);
        eax = t29;
        edx = t30;
E_10003a01:
        xi_st32(pnx_sp0 + (-232), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0x1034f6c0u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(2u));
        *out_ebx = ebx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

        KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x10u, 2u, 3u, 0x1034f6c0u, ebp, ebx, edi, edx, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
E_10003a17:
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(self + (12)))) * 4u)) == 0u)
        {
            edx = xi_ld32(self + (12));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(self + (12)))) * 4u));
            edx = xi_ld32(self + (12));
E_10003a2c:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 9u & 1u)
            {
E_10003a3e:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (160)) == 0u)
                {
                    ebx = xi_ld32(XI_PTR(unsigned char *, eax) + (160));
                }
                else
                {
                    ebx = xi_ld32(XI_PTR(unsigned char *, eax) + (160));
E_10003a4c:
                    *out_eax = eax;
                    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                    t31 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

                    t32 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (408))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));
                    t33 = (*out_edx);
                    eax = t32;
                    edx = t33;
E_10003a56:
                    t34 = (-((uint8_t)eax != 0u) & 0xff010000u) - 0x7f000001u;
                    XI_GLOBAL(uint32_t, 0x1034f72cu) = (uint32_t)(t34);
;
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                    *out_edx = edx;
                    t35 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

                    t36 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t35) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));
                    t37 = (*out_edx);
                    eax = t36;
                    edx = t37;
E_10003a73:
                    xi_st32(pnx_sp0 + (-232), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-208))));
                    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-208));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

                    fn_10026e90((uint32_t)(pnx_sp0_src + (uint32_t)(-208)), eax, (uint32_t *)(uintptr_t)(out_edx));
                    t38 = (*out_ecx);
                    ecx = t38;
E_10003a7e:
                    t39 = edi + xi_ld32(self + (16));
                    xi_st32(pnx_sp0 + (-240), (uint32_t)(t39));
                    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-208))));
                    xi_st32(pnx_sp0 + (-248), (uint32_t)(0x1034f730u));
                    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-208));
                    *out_edx = t39;
                    pnx_esp = pnx_sp0_src - 0xecu;

                    t40 = (vec3_sub(0x1034f730u, (uint32_t)(pnx_sp0_src + (uint32_t)(-208)), t39, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                    t41 = (*out_edx);
                    eax = t40;
                    edx = t41;
E_10003a93:
                    t42 = edi + xi_ld32(self + (16));
                    xi_st32(pnx_sp0 + (-232), (uint32_t)(t42));
                    *out_eax = eax;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

                    t43 = KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-128))), XI_CAST(uint32_t *, t42));
                    eax = t43;
E_10003aa5:
                    xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
                    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x100u));
                    *out_eax = eax;
                    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

                    t44 = (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t45 = (*out_edx);
                    eax = t44;
                    edx = t45;
E_10003aba:
                    xi_st32(pnx_sp0 + (-232), (uint32_t)(0x10u));
                    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x1034f720u));
                    xi_st32(pnx_sp0 + (-240), (uint32_t)(1u));
                    xi_st32(pnx_sp0 + (-244), (uint32_t)(2u));
                    *out_ebx = ebx;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

                    KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x10u, 2u, 1u, 0x1034f720u, ebp, ebx, edi, edx, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
                    t46 = (*out_edx);
                    edx = t46;
E_10003ad0:
                    ebp = xi_ld32(pnx_sp0 + (-212));
                }
            }
        }
    }
E_10003ad4:
    xi_st32(pnx_sp0 + (-212), (uint32_t)(ebp + 8u));
    if ((int32_t)(ebp + 8u) < 18432)
    {
        edi = edi + 0x10u;
        loc_d4 = ebp + 8u;
        ebp = ebp + 8u;
        goto L_100039a1;
    }
E_10003aea:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0xeu));
    t47 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t47));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t47) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t47) + (0))), (uint32_t)(uintptr_t)(t47), 0xeu, 1u);
E_10003aff:
    xi_st32(pnx_sp0 + (-232), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(7u));
    t48 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t48));
    *out_eax = t48;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

    t49 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t48) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t48) + (0))), (uint32_t)(uintptr_t)(t48), 7u, 1u);
    eax = t49;
E_10003b15:
    xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(0x100u));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

    t50 = (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
E_10003b2d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

    t52 = (MathVector_Nop(), 0u);
    t53 = (*out_edx);
    eax = t52;
    edx = t53;
E_10003b39:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

    t54 = (MathVector_Nop(), 0u);
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
E_10003b42:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xe4u);

    (MathVector_Nop(), 0u);
E_10003b4b:
    *out_ebx = xi_ld32(pnx_sp0 + (-216));
    *out_esi = xi_ld32(pnx_sp0 + (-224));
    *out_edi = xi_ld32(pnx_sp0 + (-228));
    *out_ebp = xi_ld32(pnx_sp0 + (-220));
    return;
}
