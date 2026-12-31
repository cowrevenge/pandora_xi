/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000b7c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAcc_draw_1000b7c0.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "free_CIpow_10312cd0_10312cd0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t CAcc_draw(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
double d1;
    double d10;
    double d11;
    double d12;
    double d15;
    double d16;
    double d17;
    double d2;
    double d26;
    double d3;
    double d30;
    double d34;
    double d35;
    double d39;
    double d4;
    double d40;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t13;
    uint32_t t14;
    uint32_t t18;
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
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
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1000b7e8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1000b7e8;
    case 0x1000b7f0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1000b7f0;
    case 0x1000b805u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1000b805;
    case 0x1000b830u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000b830;
    case 0x1000b838u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000b838;
    case 0x1000b84du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1000b84d;
    case 0x1000b878u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000b878;
    case 0x1000b880u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000b880;
    case 0x1000b891u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000b891;
    case 0x1000b8a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000b8a1;
    case 0x1000b8aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000b8aa;
    case 0x1000b8b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000b8b5;
    case 0x1000b8ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1000b8ce;
    case 0x1000b8d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000b8d9;
    case 0x1000b8f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000b8f9;
    case 0x1000b905u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000b905;
    case 0x1000b90cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000b90c;
    case 0x1000b929u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000b929;
    case 0x1000b942u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000b942;
    case 0x1000b95cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000b95c;
    case 0x1000b978u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000b978;
    case 0x1000b992u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000b992;
    case 0x1000b9acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000b9ac;
    case 0x1000b9c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000b9c8;
    case 0x1000b9ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000b9ec;
    case 0x1000b9fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000b9fb;
    case 0x1000ba0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000ba0d;
    case 0x1000ba1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000ba1c;
    case 0x1000ba2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000ba2c;
    case 0x1000ba3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000ba3d;
    case 0x1000ba4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000ba4e;
    case 0x1000ba5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000ba5f;
    case 0x1000ba70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000ba70;
    case 0x1000ba82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000ba82;
    case 0x1000ba94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000ba94;
    case 0x1000baa2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000baa2;
    case 0x1000bab4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000bab4;
    case 0x1000bac4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000bac4;
    case 0x1000bad4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000bad4;
    case 0x1000bae7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000bae7;
    case 0x1000baf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_1000baf6;
    case 0x1000bb05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1000bb05;
    default: break;
    }
E_1000b7c0:
    d1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10456a9cu)) + (double)xi_as_f32(arg_0x4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    d2 = xi_fr(pnx_fcw, d1 - (double)(XI_GLOBAL(float, 0x10329a30u)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d2));
    if (!(d2 < (double)(XI_GLOBAL(float, 0x10329a18u))))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx);
E_1000b7e8:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x3c23d70au));
    }
E_1000b7f0:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    d3 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(pnx_sp0 + (-8)));
    d4 = (XI_GLOBAL(double, 0x10329a28u));
    xi_fpush(pnx_st, pnx_top, d4);
    xi_fpush(pnx_st, pnx_top, d3);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t5 = free_CIpow_10312cd0((pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    d8 = xi_fpop(pnx_st, pnx_top);
    eax = t5;
    ecx = t6;
    edx = t7;
    x0 = d8;
E_1000b805:
    d9 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10329a20u)));
    arg_0x4 = xi_as_u32((float)((float)d9));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10456a9cu)) + (double)xi_as_f32(arg_0x8)) - (double)(XI_GLOBAL(float, 0x10329a30u)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d10));
    if (!(d10 < (double)(XI_GLOBAL(float, 0x10329a18u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d10, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d10, (double)(XI_GLOBAL(float, 0x10329a18u)), (*pnx_top), 0u, in_fswx);
E_1000b830:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x3c23d70au));
    }
E_1000b838:
    *out_eax = eax;
    *out_edx = edx;
    d11 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(pnx_sp0 + (-8)));
    d12 = (XI_GLOBAL(double, 0x10329a28u));
    xi_fpush(pnx_st, pnx_top, d12);
    xi_fpush(pnx_st, pnx_top, d11);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t13 = free_CIpow_10312cd0((pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax));
    t14 = (*out_edx);
    d15 = xi_fpop(pnx_st, pnx_top);
    eax = t13;
    edx = t14;
    x0 = d15;
E_1000b84d:
    d16 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10329a20u)));
    arg_0x8 = xi_as_u32((float)((float)d16));
    d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10456a9cu)) + (double)arg_0xc) - (double)(XI_GLOBAL(float, 0x10329a30u)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d17));
    if (d17 < (double)(XI_GLOBAL(float, 0x10329a18u)))
    {
E_1000b878:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x3c23d70au));
    }
E_1000b880:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x13u));
    t18 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t18));
    t19 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
    pnx_esp = pnx_sp0_src - 0x14u;

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(t18), 0x13u, 3u);
    t20 = (*out_ecx);
    ecx = t20;
E_1000b891:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x14u));
    t21 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t21));
    *out_eax = t21;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t21) + (0));
    t22 = xi_ld32(XI_PTR(unsigned char *, t21) + (0));
    pnx_esp = pnx_sp0_src - 0x14u;

    t23 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t21), 0x14u, 4u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_1000b8a1:
    *out_ecx = ecx;
    *out_edx = edx;
    d26 = (double)xi_as_f32(arg_0x4);
    xi_fpush(pnx_st, pnx_top, d26);
    pnx_esp = pnx_sp0_src - 0x14u;

    t27 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_1000b8aa:
    *out_ecx = ecx;
    *out_edx = edx;
    d30 = (double)xi_as_f32(arg_0x8);
    xi_fpush(pnx_st, pnx_top, d30);
    pnx_esp = pnx_sp0_src - 0x14u;

    t31 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    ecx = t32;
    edx = t33;
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)eax;
    eax = t31;
E_1000b8b5:
    d34 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(pnx_sp0 + (-8)));
    d35 = (XI_GLOBAL(double, 0x10329a28u));
    arg_0x4 = (uint32_t)((uint8_t)eax);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, d35);
    xi_fpush(pnx_st, pnx_top, d34);
    pnx_esp = pnx_sp0_src - 0x14u;

    t36 = free_CIpow_10312cd0((pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    d39 = xi_fpop(pnx_st, pnx_top);
    eax = t36;
    ecx = t37;
    edx = t38;
    x0 = d39;
E_1000b8ce:
    *out_edx = edx;
    d40 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10329a20u)));
    xi_fpush(pnx_st, pnx_top, d40);
    pnx_esp = pnx_sp0_src - 0x14u;

    t41 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
E_1000b8d9:
    arg_0x8 = (uint32_t)((uint8_t)eax);
    eax = 0x1034ff60u;
    ecx = ((uint32_t)(uint8_t)ebx << 8u | arg_0x4) << 8u | (uint8_t)arg_0x8;
    ebx = xi_ld32(pnx_sp0 + (-20));
L_1000b8f9: ;
E_1000b8f9:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(ecx));
    if ((int32_t)(eax + 0x14u) < (int32_t)0x1034ffb0u)
    {
        eax = eax + 0x14u;
        goto L_1000b8f9;
    }
    eax = eax + 0x14u;
E_1000b905:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t43 = (uint32_t)(uintptr_t)((CAcc_fn_10009e00((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t44 = (*out_edx);
    eax = t43;
    edx = t44;
E_1000b90c:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    t45 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    XI_GLOBAL(float, 0x1034ff50u) = (float)(double)(int64_t)cow_i64(t45, 0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t46 = (uint32_t)(uintptr_t)((CAcc_fn_10009e00((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t47 = (*out_ecx);
    eax = t46;
    ecx = t47;
E_1000b929:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t48 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    XI_GLOBAL(float, 0x1034ff78u) = (float)(double)(int64_t)cow_i64(t48, 0u);
;
    *out_eax = eax;
    *out_edx = t48;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t49 = (CAcc_fn_10009e00(ecx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    eax = t49;
    ecx = t50;
    edx = t51;
E_1000b942:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    t52 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t52));
    XI_GLOBAL(float, 0x1034ff64u) = (float)(double)(int64_t)cow_i64(t52, 0u);
;
    *out_eax = t52;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t53 = (CAcc_fn_10009e00(ecx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
E_1000b95c:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    t55 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t55));
    XI_GLOBAL(float, 0x1034ff8cu) = (float)(double)(int64_t)cow_i64(t55, 0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t56 = (uint32_t)(uintptr_t)((CAcc_fn_10009e00((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t57 = (*out_ecx);
    eax = t56;
    ecx = t57;
E_1000b978:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    t58 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t58));
    XI_GLOBAL(float, 0x1034ff54u) = (float)(double)(int64_t)cow_i64(t58, 0u);
;
    *out_eax = eax;
    *out_edx = t58;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t59 = (CAcc_fn_10009e00(ecx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t60 = (*out_ecx);
    t61 = (*out_edx);
    eax = t59;
    ecx = t60;
    edx = t61;
E_1000b992:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    t62 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t62));
    XI_GLOBAL(float, 0x1034ff68u) = (float)(double)(int64_t)cow_i64(t62, 0u);
;
    *out_eax = t62;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t63 = (CAcc_fn_10009e00(ecx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t64 = (*out_edx);
    eax = t63;
    edx = t64;
E_1000b9ac:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    t65 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t65));
    XI_GLOBAL(float, 0x1034ff7cu) = (float)(double)(int64_t)cow_i64(t65, 0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t66 = (uint32_t)(uintptr_t)((CAcc_fn_10009e00((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    eax = t66;
E_1000b9c8:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    t67 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t67));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(7u));
    XI_GLOBAL(float, 0x1034ff90u) = (float)(double)(int64_t)cow_i64(t67, 0u);
;
    t68 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t68));
    t69 = xi_ld32(XI_PTR(unsigned char *, t68) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t69) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t69), (uint32_t)(uintptr_t)(t68), 7u, 0u);
    t70 = (*out_ecx);
    ecx = t70;
E_1000b9ec:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xeu));
    t71 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t71));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t71) + (0));
    t72 = xi_ld32(XI_PTR(unsigned char *, t71) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t72) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t71), 0xeu, 0u);
    t73 = (*out_edx);
    edx = t73;
E_1000b9fb:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x89u));
    t74 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t74));
    t75 = xi_ld32(XI_PTR(unsigned char *, t74) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t75) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t75), (uint32_t)(uintptr_t)(t74), 0x89u, 0u);
    t76 = (*out_ecx);
    ecx = t76;
E_1000ba0d:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1cu));
    t77 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t77));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t77) + (0));
    t78 = xi_ld32(XI_PTR(unsigned char *, t77) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t78) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t77), 0x1cu, 0u);
    t79 = (*out_edx);
    edx = t79;
E_1000ba1c:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1bu));
    t80 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t80));
    t81 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t81) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t81), (uint32_t)(uintptr_t)(t80), 0x1bu, 1u);
    t82 = (*out_ecx);
    ecx = t82;
E_1000ba2c:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t83 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t83));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
    t84 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t84) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t83), 0u, 1u, 2u);
    t85 = (*out_edx);
    edx = t85;
E_1000ba3d:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t86 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t86));
    t87 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t87) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t87), (uint32_t)(uintptr_t)(t86), 0u, 2u, 1u);
    t88 = (*out_ecx);
    ecx = t88;
E_1000ba4e:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t89 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t89));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
    t90 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t90) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t89), 0u, 4u, 2u);
    t91 = (*out_edx);
    edx = t91;
E_1000ba5f:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t92 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t92));
    t93 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t93) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t93), (uint32_t)(uintptr_t)(t92), 0u, 5u, 1u);
    t94 = (*out_ecx);
    ecx = t94;
E_1000ba70:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    t95 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t95));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
    t96 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t96) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t95), 1u, 1u, 1u);
    t97 = (*out_edx);
    edx = t97;
E_1000ba82:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    t98 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t98));
    t99 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t99) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t99), (uint32_t)(uintptr_t)(t98), 1u, 4u, 1u);
    t100 = (*out_ecx);
    ecx = t100;
E_1000ba94:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x44u));
    t101 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t101));
    *out_eax = t101;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t101) + (0));
    t102 = xi_ld32(XI_PTR(unsigned char *, t101) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t103 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t102) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t101), 0x44u);
    t104 = (*out_edx);
    eax = t103;
    edx = t104;
E_1000baa2:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1034ff50u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
    *out_ebx = ebx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    KO_MapLocation_fn_1000cd00((struct KO_MapLocation *)(uintptr_t)(uintptr_t)(self), 0x14u, 5u, 2u, 0x1034ff50u, 0u, ebx, 0u, edx, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t105 = (*out_edx);
    edx = t105;
E_1000bab4:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(7u));
    t106 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t106));
    t107 = xi_ld32(XI_PTR(unsigned char *, t106) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t107) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t107), (uint32_t)(uintptr_t)(t106), 7u, 1u);
    t108 = (*out_ecx);
    ecx = t108;
E_1000bac4:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xeu));
    t109 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t109));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t109) + (0));
    t110 = xi_ld32(XI_PTR(unsigned char *, t109) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t110) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t109), 0xeu, 1u);
    t111 = (*out_edx);
    edx = t111;
E_1000bad4:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x89u));
    t112 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t112));
    t113 = xi_ld32(XI_PTR(unsigned char *, t112) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t113) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t113), (uint32_t)(uintptr_t)(t112), 0x89u, 1u);
    t114 = (*out_ecx);
    ecx = t114;
E_1000bae7:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1cu));
    t115 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t115));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t115) + (0));
    t116 = xi_ld32(XI_PTR(unsigned char *, t115) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t116) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t115), 0x1cu, 0u);
    t117 = (*out_ecx);
    t118 = (*out_edx);
    ecx = t117;
    edx = t118;
E_1000baf6:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1bu));
    t119 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t119));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
    *out_edx = edx;
    t120 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12))) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t121 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t120) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t119), 0x1bu, 0u);
    t122 = (*out_edx);
    eax = t121;
    edx = t122;
E_1000bb05:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return eax;
}
