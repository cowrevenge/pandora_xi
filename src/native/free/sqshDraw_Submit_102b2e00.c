/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b2e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshDraw_Submit_102b2e00.h"
#include "sqgxContext_BatchIndices_1028a820.h"
#include "game_in_file_sqshDraw_a_shared_step_a_1028a7b0.h"
#include "game_in_file_sqshDraw_a_shared_step_b_1028a790.h"
#include "game_in_file_sqshDraw_a_shared_step_c_1028a770.h"
#include "game_in_file_sqshDraw_shared_step_1028bbf0.h"
#include "game_in_file_sqshDraw_shared_step_a_1028a750.h"
#include "sq_debug_printf_102858b0.h"
#include "sqgxShapeBegin_1028b000.h"
#include "sqshDraw_Submit_shared_step_1028a7f0.h"

uint32_t sqshDraw_Submit(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102b2e13u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-24)); goto E_102b2e13;
    case 0x102b2e1eu: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-24)); goto E_102b2e1e;
    case 0x102b2e71u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b2e71;
    case 0x102b2e74u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b2e74;
    case 0x102b2e7du: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b2e7d;
    case 0x102b2e85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b2e85;
    case 0x102b2ebdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b2ebd;
    case 0x102b2ec8u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b2ec8;
    case 0x102b2eccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b2ecc;
    case 0x102b2f08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b2f08;
    case 0x102b2f13u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b2f13;
    case 0x102b2f17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b2f17;
    case 0x102b2f2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b2f2a;
    case 0x102b2f35u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-24)); goto E_102b2f35;
    default: break;
    }

    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u)) == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        goto L_102b2f35;
    }
    edi = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x34u));
    E_102b2e13: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi + 0x14u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x14u));
        goto L_102b2f35;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, edi + 0x14u));
    E_102b2e1e: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
    t1 = xi_ld32(XI_PTR(unsigned char *, edi + 0x54u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
    *out_eax = ecx;
    *out_ecx = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x44u));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x4cu));
    t4 = (game_in_file_sqshDraw_shared_step_a(t1, ecx, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = xi_ld32(XI_PTR(unsigned char *, edi + 0x60u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t6));
    *out_ecx = t5;
    *out_edx = t6;
    game_in_file_sqshDraw_a_shared_step_a(t6);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    t9 = xi_ld32(XI_PTR(unsigned char *, edi + 0x58u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t9));
    *out_eax = t9;
    *out_edx = t8;
    t10 = game_in_file_sqshDraw_a_shared_step_c(t9);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    t12 = xi_ld32(XI_PTR(unsigned char *, edi + 0x5cu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t12));
    *out_ecx = t12;
    (game_in_file_sqshDraw_a_shared_step_b(t12, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t13 = (*out_ecx);
    t14 = xi_ld32(XI_PTR(unsigned char *, edi + 0x68u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, edi + 0x64u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t15));
    *out_eax = t15;
    *out_ecx = t13;
    *out_edx = t14;
    sqshDraw_Submit_shared_step(t15, t14); t16 = 0u;
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_ecx = t17;
    *out_edx = t18;
    (sqgxShapeBegin(0u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (arg2 == 0u)
    {
        ecx = t19;
        edx = t20;
        ebx = t2;
        esi = t3;
        goto L_102b2f13;
    }
    ecx = t19;
    edx = t20;
    ebx = t2;
    esi = t3;
    E_102b2e71: ;
    if (arg2 == 1u) goto L_102b2ec8;
    E_102b2e74: ;
    if (arg2 - 1u != 3u)
    {
        eax = arg2 - 4u;
        goto L_102b2f2a;
    }
    E_102b2e7d: ;
    if (ebx == 0u)
    {
        eax = arg2 - 4u;
        goto L_102b2f2a;
    }
L_102b2e85: ;
    E_102b2e85: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
    t21 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t21));
    t22 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(5u));
    t23 = xi_ld32(XI_PTR(unsigned char *, esi + 0xcu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t23));
    *out_eax = t22;
    *out_ecx = t23;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    { pnx_callee_eax = (*out_eax); t24 = (sqgxContext_BatchIndices(0u, 5u, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), 5u, 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 0x10u;
        goto L_102b2e85;
    }
    eax = t24;
    ecx = t25;
    edx = t26;
    E_102b2ebd: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_edx = edx;
    { pnx_callee_eax = eax; *out_ecx = ecx; *out_edx = edx; return game_in_file_sqshDraw_shared_step(reg_ebp, (*out_edi), (*out_esi), (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, out_edx); }
L_102b2ec8: ;
    E_102b2ec8: ;
    if (ebx == 0u)
    {
        eax = arg2 - 1u;
        goto L_102b2f2a;
    }
L_102b2ecc: ;
    E_102b2ecc: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
    t27 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t27));
    t28 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(3u));
    t29 = xi_ld32(XI_PTR(unsigned char *, esi + 0xcu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t29));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    *out_ecx = t28;
    *out_edx = t29;
    { pnx_callee_eax = (*out_eax); t30 = (sqgxContext_BatchIndices(0u, 3u, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), 3u, 5u, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 0x10u;
        goto L_102b2ecc;
    }
    eax = t30;
    ecx = t31;
    edx = t32;
    E_102b2f08: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_edx = edx;
    { pnx_callee_eax = eax; *out_ecx = ecx; *out_edx = edx; return game_in_file_sqshDraw_shared_step(reg_ebp, (*out_edi), (*out_esi), (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, out_edx); }
L_102b2f13: ;
    E_102b2f13: ;
    if (ebx == 0u)
    {
        eax = arg2;
        goto L_102b2f2a;
    }
    eax = arg2;
L_102b2f17: ;
    E_102b2f17: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t33 = (sqgxContext_BatchIndices(0u, 1u, esi, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), 1u, 4u, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t33;
        ecx = t34;
        edx = t35;
        ebx = ebx - 1u;
        esi = esi + 0x10u;
        goto L_102b2f17;
    }
    eax = t33;
    ecx = t34;
    edx = t35;
L_102b2f2a: ;
    E_102b2f2a: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_edx = edx;
    { pnx_callee_eax = eax; *out_ecx = ecx; *out_edx = edx; return game_in_file_sqshDraw_shared_step(reg_ebp, (*out_edi), (*out_esi), (pnx_sp0_src - 0x0u), &pnx_callee_eax, out_ecx, out_edx); }
L_102b2f35: ;
    E_102b2f35: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x4fu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103bfd88u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103b379cu));
    *out_eax = arg1;
    *out_ecx = ecx;
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103bfd88u)); t36 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx); }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bfd80u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103beaa4u));
    *out_edx = t38;
    { xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bfd80u)); t39 = sq_debug_printf(0x103beaa4u, (pnx_sp0_src - 0x30u), &pnx_callee_eax, out_ecx, out_edx); }
    t40 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t40;
    return t39;
}
