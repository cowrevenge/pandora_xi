/* construct_do_SetInvalid_10075c40: written from the vendor text */
#include "xi_native.h"
#include "construct_do_SetInvalid_10075c40.h"
#include "fn_103134c6_103134c6.h"
#include "TexRef_SetTexture_10075960.h"
#include "StateBlockHolder_ApplyRenderStates_1006af00.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "Gfx_InitCubeMapTextures_shared_step_1006a070.h"
#include "Gfx_CalcFVFStride_1006a560.h"
#include "CMoDistMorphElem_do_Insert_1006ae30.h"
#include "CMoD3mLightmapElem_do_PopRenderTargetDefault_1006a0e0.h"

uint32_t construct_do_SetInvalid_10075c40(uint32_t in_eax, uint32_t self, uint32_t in_edx, uint32_t in_ebx, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_ebx, uint32_t *out_esi, uint32_t *out_edi, uint32_t *out_ebp)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t cf;
    double d32;
    double d33;
    double d34;
    double d35;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, self)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = in_ebx;
        ebp = in_ebp;
        esi = in_esi;
        loc_c = in_edi;
        goto L_10075f73;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, self));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1047d14cu)) <= 0)
    {
        edx = (XI_GLOBAL(uint32_t, 0x1047d14cu));
        cf = 0u;
        pf = PARITY((uint8_t)(XI_GLOBAL(uint32_t, 0x1047d14cu)));
        zf = (XI_GLOBAL(uint32_t, 0x1047d14cu)) == 0u;
        sf = (int32_t)(XI_GLOBAL(uint32_t, 0x1047d14cu)) < 0;
        of = 0u;
        goto L_10075c7c;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, ecx + 0x24u));
    edx = (XI_GLOBAL(uint32_t, 0x1047d14cu));
    esi = 0u;
    cf = 0u;
    pf = PARITY((uint8_t)(XI_GLOBAL(uint32_t, 0x1047d14cu)));
    zf = (XI_GLOBAL(uint32_t, 0x1047d14cu)) == 0u;
    sf = (int32_t)(XI_GLOBAL(uint32_t, 0x1047d14cu)) < 0;
    of = 0u;
L_10075c64: ;
    if ((int32_t)eax < (int32_t)(0x20u << (esi & 0x1fu))) goto L_10075c78;
    if ((int32_t)(esi + 1u) < (int32_t)edx)
    {
        cf = esi + 1u < edx;
        pf = PARITY((uint8_t)(esi + 1u - edx));
        zf = esi + 1u == edx;
        sf = (int32_t)(esi + 1u - edx) < 0;
        of = ((esi + 1u ^ edx) & (esi + 1u ^ esi + 1u - edx)) >> 0x1fu;
        esi = esi + 1u;
        goto L_10075c64;
    }
    cf = esi + 1u < edx;
    pf = PARITY((uint8_t)(esi + 1u - edx));
    zf = esi + 1u == edx;
    sf = (int32_t)(esi + 1u - edx) < 0;
    of = ((esi + 1u ^ edx) & (esi + 1u ^ esi + 1u - edx)) >> 0x1fu;
L_10075c7c: ;
    esi = edx - 1u;
L_10075c7f: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t1 = 0x20u << (esi & 0x1fu);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(5u));
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x1047d15cu + esi * 4u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t2));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2)) + 0x3cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t2)), 0u, 5u, t2, 5u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), in_ebp);
    t3 = (*out_edx);
    edx = t3;
    ebx = 0x1047d15cu + esi * 4u;
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x1047d168u + esi * 4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t5 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
    *out_ebx = ebx;
    reg_eax = t4;
    t6 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    { *out_edx = edx; t7 = Gfx_InitCubeMapTextures_shared_step(XI_CAST(unsigned char *, t6), t5, 0u, t4, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx); }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    ebp = 0x1047d168u + esi * 4u;
    if ((XI_GLOBAL(uint8_t, 0x1047d148u)) & 1u)
    {
        eax = (eax & 0xffffff00u) | 1u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | 1u;
        ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d148u));
        XI_GLOBAL(uint8_t, 0x1047d148u) = (uint8_t)((uint8_t)(ecx | eax));
        reg_eax = eax;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(ecx | eax);
        t10 = MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047d1f0u));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10075fa0u));
        reg_eax = eax;
        *out_edx = edx;
        t13 = fn_103134c6(0x10075fa0u, reg_eax, (*out_edx), reg_eax, (*out_ecx), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103548a8u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10354944u));
    { pnx_callee_eax = reg_eax; (CMoDistMorphElem_do_Insert(0u, XI_CAST(unsigned char *, 0x1047d1f0u), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), 0x10354944u, 0x103548a8u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t15 = arg_0xc;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3cu));
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t16));
    reg_eax = t16;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, t16));
    t18 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t17 + 0xc8u)), 0x12u, 0u, t15, 0u, 3u, t16, 0x3cu, t15);
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    TexRef_SetTexture(XI_CAST(unsigned char *, self), 0u, (pnx_sp0_src - 0x1cu));
    t20 = (*out_ecx);
    ecx = t20;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x144u));
    t21 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    t22 = xi_ld32(pnx_sp0 + (0));
    arg_0xc = xi_as_u32((float)((float)(double)(int32_t)t22));
    XI_GLOBAL(float, 0x103549c4u) = (float)((float)(double)(int32_t)t22);
    XI_GLOBAL(float, 0x1035498cu) = (float)((float)(double)(int32_t)t22);
    XI_GLOBAL(float, 0x103549c8u) = (float)((float)(double)(int32_t)t22);
    XI_GLOBAL(float, 0x103549acu) = (float)((float)(double)(int32_t)t22);
    t23 = xi_ld32(XI_PTR(unsigned char *, t21 + 0xebcu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t23));
    reg_eax = t23;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t23));
    t24 = xi_ld32(XI_PTR(unsigned char *, t23));
    t25 = pnx_gcall_at((pnx_sp0_src - 0x18u), xi_ld32(XI_PTR(unsigned char *, t24 + 0x130u)), 0x12u, 0u, ecx, 0u, 1u, t23);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
    esi = t21;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x144u));
    reg_eax = eax;
    *out_edx = edx;
    t28 = xi_ld32(XI_PTR(unsigned char *, esi + 0xdc8u));
    { pnx_callee_eax = reg_eax; t29 = (Gfx_CalcFVFStride(0x144u, &pnx_callee_eax), pnx_callee_eax); }
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
    esi = t28;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10354970u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(5u));
    *out_ebx = ebx;
    KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, esi), eax, 5u, 2u, 0x10354970u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    esi = 0u;
L_10075d95: ;
    if (esi > 3u) goto L_10075e66;
    switch (esi)
    {
    case 0: goto L_10075da5;
    case 1: goto L_10075dd1;
    case 2: goto L_10075e08;
    case 3: goto L_10075e3e;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10075c78: ;
    if ((int32_t)esi < (int32_t)edx)
    {
        cf = esi < edx;
        pf = PARITY((uint8_t)(esi - edx));
        zf = esi == edx;
        sf = (int32_t)(esi - edx) < 0;
        of = ((esi ^ edx) & (esi ^ esi - edx)) >> 0x1fu;
        goto L_10075c7f;
    }
    cf = esi < edx;
    pf = PARITY((uint8_t)(esi - edx));
    zf = esi == edx;
    sf = (int32_t)(esi - edx) < 0;
    of = ((esi ^ edx) & (esi ^ esi - edx)) >> 0x1fu;
    goto L_10075c7c;
L_10075da5: ;
    d35 = xi_fr(0x27fu, (double)xi_as_f32(arg_0x8) * (double)(XI_GLOBAL(float, 0x1032a378u)));
    XI_GLOBAL(uint32_t, 0x10354a48u) = (uint32_t)(arg_0x8);
    XI_GLOBAL(uint32_t, 0x10354a2cu) = (uint32_t)(arg_0x8);
    XI_GLOBAL(float, 0x10354a44u) = (float)((float)d35);
    XI_GLOBAL(float, 0x10354a0cu) = (float)((float)d35);
L_10075e66: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t36 = xi_ld32(XI_PTR(unsigned char *, 0x103549e0u + esi * 4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t36));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx))));
    *out_edx = t36;
    pnx_gcall_at((pnx_sp0_src - 0x18u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx)))) + 0x3cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx)))), 0u, 4u, xi_ld32(XI_PTR(unsigned char *, ebx)), t36, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
    t37 = (*out_edx);
    edx = t37;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebp))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t38 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t38));
    *out_ebx = ebx;
    t39 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    { *out_edx = edx; Gfx_InitCubeMapTextures_shared_step(XI_CAST(unsigned char *, t39), t38, 0u, xi_ld32(XI_PTR(unsigned char *, ebp)), (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx); }
    t40 = (*out_ecx);
    ecx = t40;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x144u));
    t41 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t41));
    reg_eax = t41;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t41));
    t42 = xi_ld32(XI_PTR(unsigned char *, t41));
    t43 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    t44 = pnx_gcall_at((pnx_sp0_src - 0x18u), xi_ld32(XI_PTR(unsigned char *, t42 + 0x130u)), 0x12u, 0u, ecx, 0u, 2u, t41, 0x144u);
    t45 = (*out_ecx);
    t46 = (*out_edx);
    eax = t44;
    ecx = t45;
    edx = t46;
    edi = t43;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x144u));
    reg_eax = eax;
    *out_edx = edx;
    t47 = xi_ld32(XI_PTR(unsigned char *, edi + 0xdc8u));
    { pnx_callee_eax = reg_eax; t48 = (Gfx_CalcFVFStride(0x144u, &pnx_callee_eax), pnx_callee_eax); }
    t49 = (*out_edx);
    eax = t48;
    edx = t49;
    edi = t47;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    t50 = 0x103549f0u + esi * 0x70u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t50));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(5u));
    *out_ebx = ebx;
    reg_eax = t50;
    *out_edx = edx;
    t51 = KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, edi), eax, 5u, 2u, t50, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    { *out_edx = edx; CMoD3mLightmapElem_do_PopRenderTargetDefault(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))), 0u, 0u, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx); }
    t53 = (*out_edx);
    edx = t53;
    t54 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t54));
    reg_eax = t54;
    *out_edx = edx;
    t55 = pnx_gcall_at((pnx_sp0_src - 0x18u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t54)) + 8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t54)), 0u, 1u, t54);
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
    if ((int32_t)(esi + 1u) < 4)
    {
        esi = esi + 1u;
        goto L_10075d95;
    }
    if (((XI_GLOBAL(uint8_t, 0x1047d148u)) & 2u) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d148u));
        ebp = xi_ld32(pnx_sp0 + (-24));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d148u));
        ebp = xi_ld32(pnx_sp0 + (-24));
        XI_GLOBAL(uint8_t, 0x1047d148u) = (uint8_t)((uint8_t)(eax | 2u));
        reg_eax = eax;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(eax | 2u);
        t57 = MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047d204u));
        t58 = (*out_ecx);
        t59 = (*out_edx);
        eax = t57;
        ecx = t58;
        edx = t59;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10075f90u));
        reg_eax = eax;
        *out_edx = edx;
        t60 = fn_103134c6(0x10075f90u, reg_eax, (*out_edx), reg_eax, (*out_ecx), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx);
        t61 = (*out_edx);
        eax = t60;
        edx = t61;
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10354bb0u));
    reg_eax = eax;
    { pnx_callee_eax = reg_eax; t62 = (StateBlockHolder_ApplyRenderStates(0u, XI_CAST(unsigned char *, 0x1047d204u), 0x10354bb0u, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t64 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    { *out_edx = edx; CMoD3mLightmapElem_do_PopRenderTargetDefault(XI_CAST(unsigned char *, t64), 0u, 0u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    t65 = (*out_ecx);
    ecx = t65;
    t66 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t66));
    pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t66)) + 8u)), 0x12u, 0u, ecx, 0u, 1u, t66);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg_0x4));
    t67 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t67));
    reg_eax = t67;
    *out_edx = arg_0x4;
    t68 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t67)) + 0xf4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t67)), 0u, 3u, t67, arg_0x4, xi_ld32(XI_PTR(unsigned char *, ebx)));
    t69 = (*out_edx);
    eax = t68;
    edx = t69;
    ebx = xi_ld32(pnx_sp0 + (-16));
    esi = xi_ld32(pnx_sp0 + (-20));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_10075f73: ;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = loc_c;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_10075dd1: ;
    d34 = xi_fr(0x27fu, (double)xi_as_f32(arg_0x8) * (double)(XI_GLOBAL(float, 0x1032c9a4u)));
    XI_GLOBAL(uint32_t, 0x10354ab8u) = (uint32_t)(arg_0x8);
    XI_GLOBAL(uint32_t, 0x10354a9cu) = (uint32_t)(arg_0x8);
    XI_GLOBAL(float, 0x10354a98u) = (float)((float)d34);
    XI_GLOBAL(float, 0x10354a60u) = (float)((float)d34);
    XI_GLOBAL(uint32_t, 0x10354ab4u) = (uint32_t)(arg_0x8);
    XI_GLOBAL(uint32_t, 0x10354a7cu) = (uint32_t)(arg_0x8);
    goto L_10075e66;
L_10075e08: ;
    d33 = xi_fr(0x27fu, (double)xi_as_f32(arg_0x8) * (double)(XI_GLOBAL(float, 0x1032c9a4u)));
    XI_GLOBAL(uint32_t, 0x10354b24u) = (uint32_t)(arg_0x8);
    XI_GLOBAL(uint32_t, 0x10354aecu) = (uint32_t)(arg_0x8);
    XI_GLOBAL(float, 0x10354af0u) = (float)((float)d33);
    XI_GLOBAL(float, 0x10354ad4u) = (float)((float)d33);
    XI_GLOBAL(uint32_t, 0x10354b28u) = (uint32_t)(arg_0x8);
    XI_GLOBAL(uint32_t, 0x10354b0cu) = (uint32_t)(arg_0x8);
    goto L_10075e66;
L_10075e3e: ;
    d32 = xi_fr(0x27fu, (double)xi_as_f32(arg_0x8) * (double)(XI_GLOBAL(float, 0x1032a378u)));
    XI_GLOBAL(uint32_t, 0x10354b94u) = (uint32_t)(arg_0x8);
    XI_GLOBAL(uint32_t, 0x10354b5cu) = (uint32_t)(arg_0x8);
    XI_GLOBAL(float, 0x10354b98u) = (float)((float)d32);
    XI_GLOBAL(float, 0x10354b7cu) = (float)((float)d32);
    goto L_10075e66;
    return 0u;
}
