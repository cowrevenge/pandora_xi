/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10075c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "construct_do_SetInvalid_10075c40.h"
#include "CMoD3mLightmapElem_do_PopRenderTargetDefault_1006a0e0.h"
#include "CMoDistMorphElem_do_Insert_1006ae30.h"
#include "Gfx_CalcFVFStride_1006a560.h"
#include "Gfx_InitCubeMapTextures_shared_step_1006a070.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "StateBlockHolder_ApplyRenderStates_1006af00.h"
#include "TexRef_SetTexture_10075960.h"
#include "fn_103134c6_103134c6.h"

uint32_t construct_do_SetInvalid(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x0, float arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t cf;
    double d32;
    double d33;
    double d34;
    double d35;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x10075c50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-12)); goto E_10075c50;
    case 0x10075c64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10075c64;
    case 0x10075c71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10075c71;
    case 0x10075c76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10075c76;
    case 0x10075c78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10075c78;
    case 0x10075c7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10075c7c;
    case 0x10075c7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10075c7f;
    case 0x10075cadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075cad;
    case 0x10075cceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075cce;
    case 0x10075cdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075cda;
    case 0x10075ceeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075cee;
    case 0x10075cf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075cf8;
    case 0x10075cfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075cfb;
    case 0x10075d0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075d0f;
    case 0x10075d2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075d2a;
    case 0x10075d33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075d33;
    case 0x10075d6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075d6f;
    case 0x10075d7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075d7f;
    case 0x10075d93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075d93;
    case 0x10075d95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075d95;
    case 0x10075d9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075d9e;
    case 0x10075da5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075da5;
    case 0x10075dd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075dd1;
    case 0x10075e08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075e08;
    case 0x10075e3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075e3e;
    case 0x10075e66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075e66;
    case 0x10075e7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075e7d;
    case 0x10075e93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075e93;
    case 0x10075eadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075ead;
    case 0x10075ebdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075ebd;
    case 0x10075edeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075ede;
    case 0x10075eedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075eed;
    case 0x10075ef7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075ef7;
    case 0x10075f01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075f01;
    case 0x10075f0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075f0b;
    case 0x10075f20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075f20;
    case 0x10075f2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075f2a;
    case 0x10075f2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075f2d;
    case 0x10075f3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075f3c;
    case 0x10075f4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075f4b;
    case 0x10075f55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075f55;
    case 0x10075f71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10075f71;
    case 0x10075f73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10075f73;
    default: break;
    }
E_10075c40:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (xi_ld32(self + (0)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = in_ebx;
        ebp = in_ebp;
        esi = in_esi;
        loc_c = in_edi;
        goto L_10075f73;
    }
    ecx = xi_ld32(self + (0));
E_10075c50:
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
    eax = xi_ld16(XI_PTR(unsigned char *, ecx) + (36));
    edx = (XI_GLOBAL(uint32_t, 0x1047d14cu));
    esi = 0u;
    cf = 0u;
    pf = PARITY((uint8_t)(XI_GLOBAL(uint32_t, 0x1047d14cu)));
    zf = (XI_GLOBAL(uint32_t, 0x1047d14cu)) == 0u;
    sf = (int32_t)(XI_GLOBAL(uint32_t, 0x1047d14cu)) < 0;
    of = 0u;
L_10075c64: ;
E_10075c64:
    if ((int32_t)eax < (int32_t)(0x20u << (esi & 0x1fu))) goto L_10075c78;
E_10075c71:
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
E_10075c76:
L_10075c7c: ;
E_10075c7c:
    esi = edx - 1u;
L_10075c7f: ;
E_10075c7f:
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (60))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), (uint32_t)(uintptr_t)(t2), 5u, 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))), (uint32_t)(uintptr_t)(in_ebp));
    t3 = (*out_edx);
    edx = t3;
    ebx = 0x1047d15cu + esi * 4u;
E_10075cad:
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x1047d168u + esi * 4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t5 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
    *out_ebx = ebx;
    *out_eax = t4;
    t6 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t7 = Gfx_InitCubeMapTextures_shared_step(XI_CAST(unsigned char *, t6), t5, 0u, t4, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    ebp = 0x1047d168u + esi * 4u;
E_10075cce:
    if ((XI_GLOBAL(uint8_t, 0x1047d148u)) & 1u)
    {
        eax = (eax & 0xffffff00u) | 1u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | 1u;
        ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d148u));
E_10075cda:
        XI_GLOBAL(uint8_t, 0x1047d148u) = (uint8_t)((uint8_t)(ecx | eax));
;
        *out_eax = eax;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(ecx | eax);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t10 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047d1f0u)), 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
E_10075cee:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10075fa0u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t13 = fn_103134c6(0x10075fa0u, eax, edx, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
E_10075cf8: ;
    }
E_10075cfb:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103548a8u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10354944u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    (CMoDistMorphElem_do_Insert(0u, XI_CAST(unsigned char *, 0x1047d1f0u), 0x10354944u, 0x103548a8u, edi, edx, esi, ebp, ebx, edi, esi, (pnx_esp - 0xcu), 0x10354944u, 0x103548a8u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_10075d0f:
    t15 = arg_0xc;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3cu));
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t16));
    *out_eax = t16;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t16) + (0));
    t17 = xi_ld32(XI_PTR(unsigned char *, t16) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t18 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(t16), 0x3cu, (uint32_t)(uintptr_t)(t15));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_10075d2a:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    (TexRef_SetTexture((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u)), 0u);
    t20 = (*out_ecx);
    ecx = t20;
E_10075d33:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x144u));
    t21 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    t22 = arg_0x0;
    arg_0xc = (float)((float)(double)(int32_t)t22);
    XI_GLOBAL(float, 0x103549c4u) = (float)(double)(int32_t)t22;
;
    XI_GLOBAL(float, 0x1035498cu) = (float)(double)(int32_t)t22;
;
    XI_GLOBAL(float, 0x103549c8u) = (float)(double)(int32_t)t22;
;
    XI_GLOBAL(float, 0x103549acu) = (float)(double)(int32_t)t22;
;
    t23 = xi_ld32(XI_PTR(unsigned char *, t21) + (3772));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t23));
    *out_eax = t23;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t23) + (0));
    t24 = xi_ld32(XI_PTR(unsigned char *, t23) + (0));
    pnx_esp = pnx_sp0_src - 0x18u;
    t25 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (304))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t23));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
    esi = t21;
E_10075d6f:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x144u));
    *out_eax = eax;
    *out_edx = edx;
    t28 = xi_ld32(XI_PTR(unsigned char *, esi) + (3528));
    pnx_esp = pnx_sp0_src - 0x18u;
    t29 = (Gfx_CalcFVFStride(0x144u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
    esi = t28;
E_10075d7f:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10354970u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(5u));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x18u;
    KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, esi), eax, 5u, 2u, 0x10354970u, ebp, ebx, edi, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
E_10075d93:
    esi = 0u;
L_10075d95: ;
E_10075d95:
    if (esi > 3u) goto L_10075e66;
E_10075d9e:
    t31 = xi_ld32(XI_PTR(unsigned char *, 0x10075f7cu + esi * 4u));
    switch (t31 - XI_RD)
    {
    case 0x10075da5u: goto L_10075da5;
    case 0x10075dd1u: goto L_10075dd1;
    case 0x10075e08u: goto L_10075e08;
    case 0x10075e3eu: goto L_10075e3e;
    default: XI_TRAP(0x10075d9eu, "switch");
    }
    return 0;
L_10075c78: ;
E_10075c78:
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
E_10075da5:
    d35 = xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(float, 0x1032a378u)));
    XI_GLOBAL(uint32_t, 0x10354a48u) = (uint32_t)(arg2);
;
    XI_GLOBAL(uint32_t, 0x10354a2cu) = (uint32_t)(arg2);
;
    XI_GLOBAL(float, 0x10354a44u) = (float)d35;
;
    XI_GLOBAL(float, 0x10354a0cu) = (float)d35;
;
L_10075e66: ;
E_10075e66:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t36 = xi_ld32(XI_PTR(unsigned char *, 0x103549e0u + esi * 4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t36));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-40), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    *out_edx = t36;
    pnx_esp = pnx_sp0_src - 0x18u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) + (0))) + (60))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) + (0))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))), (uint32_t)(uintptr_t)(t36), 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t37 = (*out_edx);
    edx = t37;
E_10075e7d:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (0))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t38 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t38));
    *out_ebx = ebx;
    t39 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    pnx_esp = pnx_sp0_src - 0x18u;
    Gfx_InitCubeMapTextures_shared_step(XI_CAST(unsigned char *, t39), t38, 0u, xi_ld32(XI_PTR(unsigned char *, ebp) + (0)), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t40 = (*out_ecx);
    ecx = t40;
E_10075e93:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x144u));
    t41 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t41));
    *out_eax = t41;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t41) + (0));
    t42 = xi_ld32(XI_PTR(unsigned char *, t41) + (0));
    t43 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    pnx_esp = pnx_sp0_src - 0x18u;
    t44 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t42) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t41), 0x144u);
    t45 = (*out_ecx);
    t46 = (*out_edx);
    eax = t44;
    ecx = t45;
    edx = t46;
    edi = t43;
E_10075ead:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x144u));
    *out_eax = eax;
    *out_edx = edx;
    t47 = xi_ld32(XI_PTR(unsigned char *, edi) + (3528));
    pnx_esp = pnx_sp0_src - 0x18u;
    t48 = (Gfx_CalcFVFStride(0x144u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t49 = (*out_edx);
    eax = t48;
    edx = t49;
    edi = t47;
E_10075ebd:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    t50 = 0x103549f0u + esi * 0x70u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t50));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(5u));
    *out_ebx = ebx;
    *out_eax = t50;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t51 = KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, edi), eax, 5u, 2u, t50, ebp, ebx, edi, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
E_10075ede:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0x18u;
    CMoD3mLightmapElem_do_PopRenderTargetDefault(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))), 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t53 = (*out_edx);
    edx = t53;
E_10075eed:
    t54 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t54));
    *out_eax = t54;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t55 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t54) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t54) + (0))), (uint32_t)(uintptr_t)(t54));
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
E_10075ef7:
    if ((int32_t)(esi + 1u) < 4)
    {
        esi = esi + 1u;
        goto L_10075d95;
    }
E_10075f01:
    if (((XI_GLOBAL(uint8_t, 0x1047d148u)) & 2u) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d148u));
        ebp = xi_ld32(pnx_sp0 + (-24));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d148u));
        ebp = xi_ld32(pnx_sp0 + (-24));
E_10075f0b:
        XI_GLOBAL(uint8_t, 0x1047d148u) = (uint8_t)((uint8_t)(eax | 2u));
;
        *out_eax = eax;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(eax | 2u);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t57 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047d204u)), 0u);
        t58 = (*out_ecx);
        t59 = (*out_edx);
        eax = t57;
        ecx = t58;
        edx = t59;
E_10075f20:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10075f90u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t60 = fn_103134c6(0x10075f90u, eax, edx, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t61 = (*out_edx);
        eax = t60;
        edx = t61;
E_10075f2a: ;
    }
E_10075f2d:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10354bb0u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t62 = (StateBlockHolder_ApplyRenderStates(0u, XI_CAST(unsigned char *, 0x1047d204u), 0x10354bb0u, ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
E_10075f3c:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t64 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    CMoD3mLightmapElem_do_PopRenderTargetDefault(XI_CAST(unsigned char *, t64), 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t65 = (*out_ecx);
    ecx = t65;
E_10075f4b:
    t66 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t66));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t66) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t66));
E_10075f55:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    t67 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t67));
    *out_eax = t67;
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t68 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t67) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t67) + (0))), (uint32_t)(uintptr_t)(t67), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    t69 = (*out_edx);
    eax = t68;
    edx = t69;
E_10075f71:
    ebx = xi_ld32(pnx_sp0 + (-16));
    esi = xi_ld32(pnx_sp0 + (-20));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_10075f73: ;
E_10075f73:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = loc_c;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
L_10075dd1: ;
E_10075dd1:
    d34 = xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(float, 0x1032c9a4u)));
    XI_GLOBAL(uint32_t, 0x10354ab8u) = (uint32_t)(arg2);
;
    XI_GLOBAL(uint32_t, 0x10354a9cu) = (uint32_t)(arg2);
;
    XI_GLOBAL(float, 0x10354a98u) = (float)d34;
;
    XI_GLOBAL(float, 0x10354a60u) = (float)d34;
;
    XI_GLOBAL(uint32_t, 0x10354ab4u) = (uint32_t)(arg2);
;
    XI_GLOBAL(uint32_t, 0x10354a7cu) = (uint32_t)(arg2);
;
    goto L_10075e66;
L_10075e08: ;
E_10075e08:
    d33 = xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(float, 0x1032c9a4u)));
    XI_GLOBAL(uint32_t, 0x10354b24u) = (uint32_t)(arg2);
;
    XI_GLOBAL(uint32_t, 0x10354aecu) = (uint32_t)(arg2);
;
    XI_GLOBAL(float, 0x10354af0u) = (float)d33;
;
    XI_GLOBAL(float, 0x10354ad4u) = (float)d33;
;
    XI_GLOBAL(uint32_t, 0x10354b28u) = (uint32_t)(arg2);
;
    XI_GLOBAL(uint32_t, 0x10354b0cu) = (uint32_t)(arg2);
;
    goto L_10075e66;
L_10075e3e: ;
E_10075e3e:
    d32 = xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(float, 0x1032a378u)));
    XI_GLOBAL(uint32_t, 0x10354b94u) = (uint32_t)(arg2);
;
    XI_GLOBAL(uint32_t, 0x10354b5cu) = (uint32_t)(arg2);
;
    XI_GLOBAL(float, 0x10354b98u) = (float)d32;
;
    XI_GLOBAL(float, 0x10354b7cu) = (float)d32;
;
    goto L_10075e66;
}
