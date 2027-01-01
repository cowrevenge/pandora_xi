/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a9bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqVtxLoad_102a9bb0.h"
#include "SqVtx_in_file_sqVtx_102a95c0.h"
#include "sqVtxAllocateField_102a99a0.h"
#include "SqVtx_Create_102a9540.h"
#include "sqIOReadItems_10292420.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqVtxLoad(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    switch (pnx_entry)
    {
    case 0x102a9bbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102a9bbe;
    case 0x102a9bc7u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_102a9bc7;
    case 0x102a9bd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9bd6;
    case 0x102a9bdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9bde;
    case 0x102a9be8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9be8;
    case 0x102a9bfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9bfc;
    case 0x102a9c06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9c06;
    case 0x102a9c12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9c12;
    case 0x102a9c19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9c19;
    case 0x102a9c2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9c2d;
    case 0x102a9c37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9c37;
    case 0x102a9c43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9c43;
    case 0x102a9c48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9c48;
    case 0x102a9c64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9c64;
    case 0x102a9c6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9c6c;
    case 0x102a9c76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9c76;
    case 0x102a9c8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9c8a;
    case 0x102a9c94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9c94;
    case 0x102a9ca0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9ca0;
    case 0x102a9caau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9caa;
    case 0x102a9cb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9cb9;
    case 0x102a9cc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9cc1;
    case 0x102a9ccfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9ccf;
    case 0x102a9cdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9cdb;
    case 0x102a9cebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9ceb;
    case 0x102a9d06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9d06;
    case 0x102a9d16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9d16;
    case 0x102a9d1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9d1f;
    case 0x102a9d28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9d28;
    case 0x102a9d32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9d32;
    case 0x102a9d46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9d46;
    case 0x102a9d50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9d50;
    case 0x102a9d5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9d5c;
    case 0x102a9d66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9d66;
    case 0x102a9d7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9d7a;
    case 0x102a9d84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9d84;
    case 0x102a9d90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9d90;
    case 0x102a9d9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9d9a;
    case 0x102a9daeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9dae;
    case 0x102a9db8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a9db8;
    default: break;
    }

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (arg_0x4 != 0u)
    {
        esi = arg_0x4;
        goto L_102a9bc7;
    }
    E_102a9bbe: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_102a9bc7: ;
    E_102a9bc7: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(pnx_sp0 + (-4)))); t1 = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 4u, 1u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    E_102a9bd6: ;
    if (eax == 1u) goto L_102a9c12;
    E_102a9bde: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t4 = (SqVtx_in_file_sqVtx(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    E_102a9be8: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1f1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103be750u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103be750u)); t7 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx); }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    E_102a9bfc: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103be948u));
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b379cu)); sq_debug_printf(0x103be948u, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx); }
    E_102a9c06: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    return 0u;
L_102a9c12: ;
    E_102a9c12: ;
    t10 = xi_ld32(pnx_sp0 + (-16));
    if ((int32_t)t10 >= 1) goto L_102a9c43;
    E_102a9c19: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1f3u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103be750u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103be750u)); t11 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx); }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    E_102a9c2d: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103be918u));
    { xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103b379cu)); sq_debug_printf(0x103be918u, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx); }
    E_102a9c37: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    return 0u;
L_102a9c43: ;
    E_102a9c43: ;
    *out_eax = eax;
    *out_ecx = ecx;
    { pnx_callee_eax = (*out_eax); t14 = (SqVtx_Create((pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t15 = (*out_ecx);
    eax = t14;
    ecx = t15;
    E_102a9c48: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    t16 = xi_ld32(pnx_sp0 + (-16));
    arg_0x4 = eax;
    xi_st32(XI_PTR(unsigned char *, eax + 0x14u), (uint32_t)(t16));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_ecx = ecx;
    *out_edx = t16;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(pnx_sp0 + (-4)))); t17 = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(pnx_sp0 + (-32)), xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx); }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    ecx = t18;
    edx = t19;
    edi = eax;
    eax = t17;
    E_102a9c64: ;
    if (eax == 1u) goto L_102a9ca0;
    E_102a9c6c: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t20 = (SqVtx_in_file_sqVtx(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
    E_102a9c76: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1fau));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103be750u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103be750u)); t23 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx); }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
    E_102a9c8a: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103be948u));
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b379cu)); sq_debug_printf(0x103be948u, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx); }
    E_102a9c94: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    return 0u;
L_102a9ca0: ;
    E_102a9ca0: ;
    if ((int32_t)xi_ld32(pnx_sp0 + (-4)) <= 0) goto L_102a9d1f;
    eax = xi_ld32(pnx_sp0 + (-4));
    ebx = 0u;
L_102a9caa: ;
    E_102a9caa: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(pnx_sp0 + (-4)))); t26 = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 4u, 1u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx); }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
    E_102a9cb9: ;
    if (eax != 1u) goto L_102a9d28;
    E_102a9cc1: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(pnx_sp0 + (-8)))); xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(pnx_sp0 + (-4)))); t29 = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), esi, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 4u, eax, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx); }
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
    E_102a9ccf: ;
    if (eax != 1u) goto L_102a9d5c;
    E_102a9cdb: ;
    t31 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t31));
    t32 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    *out_edx = t32;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); pnx_callee_eax = (*out_eax); (sqVtxAllocateField(edi, t32, t31, (*out_edi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t33 = (*out_edx);
    edx = t33;
    E_102a9ceb: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    t34 = xi_ld32(pnx_sp0 + (-12)) * xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
    t35 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-8)) * 4u + 0x54u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t35));
    *out_eax = t35;
    *out_ecx = t34;
    { xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); t36 = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), esi, t35, 4u, t34, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, out_ecx, out_edx); }
    t37 = (*out_ecx);
    eax = t36;
    ecx = t37;
    E_102a9d06: ;
    if (eax != xi_ld32(pnx_sp0 + (-12)) * xi_ld32(pnx_sp0 + (-16))) goto L_102a9d90;
    E_102a9d16: ;
    if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-4)))
    {
        eax = xi_ld32(pnx_sp0 + (-4));
        ebx = ebx + 1u;
        goto L_102a9caa;
    }
L_102a9d1f: ;
    E_102a9d1f: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    return edi;
L_102a9d28: ;
    E_102a9d28: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t50 = (SqVtx_in_file_sqVtx(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t51 = (*out_ecx);
    t52 = (*out_edx);
    eax = t50;
    ecx = t51;
    edx = t52;
    E_102a9d32: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1fdu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103be750u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103be750u)); t53 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx); }
    t54 = (*out_ecx);
    t55 = (*out_edx);
    eax = t53;
    ecx = t54;
    edx = t55;
    E_102a9d46: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103be948u));
    *out_ebx = ebx;
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b379cu)); sq_debug_printf(0x103be948u, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx); }
    E_102a9d50: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    return 0u;
L_102a9d5c: ;
    E_102a9d5c: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t44 = (SqVtx_in_file_sqVtx(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t45 = (*out_ecx);
    t46 = (*out_edx);
    eax = t44;
    ecx = t45;
    edx = t46;
    E_102a9d66: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1feu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103be750u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103be750u)); t47 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx); }
    t48 = (*out_ecx);
    t49 = (*out_edx);
    eax = t47;
    ecx = t48;
    edx = t49;
    E_102a9d7a: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103be948u));
    *out_ebx = ebx;
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b379cu)); sq_debug_printf(0x103be948u, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx); }
    E_102a9d84: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    return 0u;
L_102a9d90: ;
    E_102a9d90: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    { xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t38 = (SqVtx_in_file_sqVtx(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t39 = (*out_ecx);
    t40 = (*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
    E_102a9d9a: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x209u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103be750u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103be750u)); t41 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx); }
    t42 = (*out_ecx);
    t43 = (*out_edx);
    eax = t41;
    ecx = t42;
    edx = t43;
    E_102a9dae: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103be948u));
    *out_ebx = ebx;
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b379cu)); sq_debug_printf(0x103be948u, (pnx_sp0_src - 0x34u), &pnx_callee_eax, out_ecx, out_edx); }
    E_102a9db8: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    return 0u;
}
