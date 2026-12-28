/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d5710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_snap_furniture_to_grid_101d5710.h"
#include "XiActor_GetHead_10085240.h"
#include "XiActor_GetNext_10085270.h"
#include "YkFurniture_CanHang_101cebe0.h"
#include "YkFurniture_GetY_101cead0.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"
#include "YkFurniture_store_members_indirect_101ce0e0.h"
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"
#include "YkMyroom_wraps_GetXSize_101ceb90.h"
#include "YkMyroom_wraps_GetZSize_101cebb0.h"

uint32_t YkMyroom_YkMyroom_snap_furniture_to_grid(uint32_t pnx_entry, struct YkMyroom *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x5cu;
double d22;
    double d24;
    double d25;
    double d26;
    double d27;
    double d31;
    double d32;
    double d35;
    double d36;
    double d4;
    double d48;
    double d51;
    double d60;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    double d68;
    double d69;
    double d70;
    double d71;
    double d72;
    double d73;
    double d74;
    double d75;
    double d76;
    double d77;
    double d78;
    double d79;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    double d85;
    double d86;
    double d87;
    double d91;
    double d92;
    double d94;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    double loc_34_f;
    double loc_3c_f;
    double loc_40_f;
    double loc_44_f;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t23;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t33;
    uint32_t t34;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t61;
    uint32_t t7;
    uint32_t t8;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t93;
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x101d575eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_101d575e;
    case 0x101d5770u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_101d5770;
    case 0x101d577cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_101d577c;
    case 0x101d5784u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); loc_24 = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_101d5784;
    case 0x101d578fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_101d578f;
    case 0x101d57a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_101d57a9;
    case 0x101d57b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_101d57b5;
    case 0x101d57c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101d57c3;
    case 0x101d57d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101d57d3;
    case 0x101d57e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101d57e2;
    case 0x101d57ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101d57ec;
    case 0x101d57f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101d57f3;
    case 0x101d57feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101d57fe;
    case 0x101d5806u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101d5806;
    case 0x101d5812u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101d5812;
    case 0x101d581cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101d581c;
    case 0x101d5832u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101d5832;
    case 0x101d5839u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101d5839;
    case 0x101d5845u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_40_f = xi_ldf32(pnx_sp0 + (-64)); goto E_101d5845;
    case 0x101d5871u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101d5871;
    case 0x101d58a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101d58a6;
    case 0x101d58b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101d58b4;
    case 0x101d58c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101d58c2;
    case 0x101d58d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101d58d0;
    case 0x101d58e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101d58e1;
    case 0x101d58ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(struct YkMyroom *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_44_f = xi_ldf32(pnx_sp0 + (-68)); goto E_101d58eb;
    case 0x101d5904u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101d5904;
    case 0x101d5916u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101d5916;
    case 0x101d591eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101d591e;
    case 0x101d5928u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101d5928;
    case 0x101d592du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d592d;
    case 0x101d5937u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d5937;
    case 0x101d593cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d593c;
    case 0x101d5944u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d5944;
    case 0x101d5948u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d5948;
    case 0x101d594fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d594f;
    case 0x101d5953u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d5953;
    case 0x101d5958u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d5958;
    case 0x101d5960u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d5960;
    case 0x101d596au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d596a;
    case 0x101d597eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d597e;
    case 0x101d5991u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d5991;
    case 0x101d5997u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d5997;
    case 0x101d599eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d599e;
    case 0x101d59a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d59a2;
    case 0x101d59aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d59ae;
    case 0x101d59b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d59b8;
    case 0x101d59cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d59ca;
    case 0x101d59d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d59d1;
    case 0x101d59dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d59df;
    case 0x101d59edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d59ed;
    case 0x101d59f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d59f7;
    case 0x101d59ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101d59ff;
    case 0x101d5a03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5a03;
    case 0x101d5a0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5a0b;
    case 0x101d5a20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101d5a20;
    case 0x101d5a22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101d5a22;
    case 0x101d5a37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101d5a37;
    case 0x101d5a39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101d5a39;
    case 0x101d5a4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5a4e;
    case 0x101d5a63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5a63;
    case 0x101d5a67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5a67;
    case 0x101d5a7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5a7e;
    case 0x101d5a84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5a84;
    case 0x101d5a99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5a99;
    case 0x101d5aaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5aaa;
    case 0x101d5ab0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5ab0;
    case 0x101d5ab6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5ab6;
    case 0x101d5ac9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5ac9;
    case 0x101d5ad1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101d5ad1;
    case 0x101d5ad9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101d5ad9;
    case 0x101d5ae8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5ae8;
    case 0x101d5afdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101d5afd;
    case 0x101d5affu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101d5aff;
    case 0x101d5b14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101d5b14;
    case 0x101d5b16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101d5b16;
    case 0x101d5b25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5b25;
    case 0x101d5b36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5b36;
    case 0x101d5b3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5b3a;
    case 0x101d5b51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5b51;
    case 0x101d5b53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5b53;
    case 0x101d5b5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5b5f;
    case 0x101d5b72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5b72;
    case 0x101d5b7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101d5b7a;
    case 0x101d5b82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101d5b82;
    case 0x101d5b91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5b91;
    case 0x101d5ba6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101d5ba6;
    case 0x101d5ba8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101d5ba8;
    case 0x101d5bbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101d5bbd;
    case 0x101d5bbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_101d5bbf;
    case 0x101d5bccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5bcc;
    case 0x101d5bedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_101d5bed;
    case 0x101d5bf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101d5bf9;
    case 0x101d5c00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d5c00;
    case 0x101d5c04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d5c04;
    case 0x101d5c13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101d5c13;
    case 0x101d5c1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101d5c1f;
    case 0x101d5c34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101d5c34;
    case 0x101d5c54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101d5c54;
    case 0x101d5c69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101d5c69;
    case 0x101d5c6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101d5c6b;
    case 0x101d5c78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101d5c78;
    case 0x101d5c80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101d5c80;
    case 0x101d5c84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101d5c84;
    case 0x101d5c88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101d5c88;
    case 0x101d5c8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101d5c8f;
    case 0x101d5c9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101d5c9d;
    case 0x101d5ca0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101d5ca0;
    default: break;
    }
E_101d5710:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebp));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x4e6e6b28u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x4e6e6b28u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t1 * 4u)) == 0u)
    {
        eax = t1;
        loc_4c = in_ebx;
        loc_50 = in_ebp;
        loc_54 = in_esi;
        loc_58 = in_edi;
        goto L_101d5ca0;
    }
    eax = t1;
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t1 * 4u));
E_101d575e:
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (160));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t2));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (160)) == 0u)
    {
        loc_4c = in_ebx;
        loc_50 = in_ebp;
        loc_54 = in_esi;
        loc_58 = in_edi;
        goto L_101d5ca0;
    }
    edi = t2;
    loc_24 = t2;
E_101d5770:
    if (arg_0x8 != 0u)
    {
        ecx = arg_0x8;
        edx = arg_0xc;
        goto L_101d5784;
    }
    ecx = arg_0x8;
    edx = arg_0xc;
E_101d577c:
    if (edx == 0u)
    {
        loc_4c = in_ebx;
        loc_50 = in_ebp;
        loc_54 = in_esi;
        loc_58 = in_edi;
        goto L_101d5ca0;
    }
L_101d5784: ;
E_101d5784:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(edi));
    if ((self->field_0x24) != 2u)
    {
        eax = (eax & 0xffffff00u) | (self->field_0x24);
        loc_8 = edi;
E_101d57a9:
        d4 = (double)(float)(double)(int32_t)arg_0x8;
        xi_stf32(pnx_sp0 + (-52), (float)((float)d4));
        loc_34_f = d4;
        x0 = (double)(int32_t)arg_0xc;
    }
    else
    {
        eax = (eax & 0xffffff00u) | (self->field_0x24);
        loc_8 = edi;
E_101d578f:
        arg_0x8 = (uint32_t)(-ecx);
        t3 = arg_0x8;
        arg_0x8 = (uint32_t)(-edx);
        xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)(double)(int32_t)t3));
        loc_34_f = (double)(float)(double)(int32_t)t3;
        x0 = (double)(int32_t)arg_0x8;
    }
E_101d57b5:
    xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)x0));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    eax = t5;
E_101d57c3:
    t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t7 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    arg_0x4 = (uint32_t)(t6);
    *out_eax = t6;
    *out_edx = t7;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_101d57d3:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(edi));
    t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t10));
    *out_eax = t10;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t11 = YkMyroom_YkMyroom_find_furniture_by_actor(XI_PTRP(struct YkMyroom *, self), edi, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_101d57e2:
    if (eax == 0u)
    {
        loc_44_f = (double)xi_ldf32(pnx_sp0 + (-68));
        goto L_101d58eb;
    }
    esi = eax;
E_101d57ec:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t13 = (YkFurniture_GetY(XI_CAST(uint32_t *, esi), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_101d57f3:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t15 = YkFurniture_CanHang(XI_CAST(unsigned char *, esi));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_101d57fe:
    if ((uint8_t)eax == 0u) goto L_101d58c2;
E_101d5806:
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t17 = (YkFurniture_store_members_indirect(XI_CAST(uint32_t *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(12)), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    eax = t17;
E_101d5812:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t18 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t19 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_101d581c:
    t21 = arg_0xc;
    d22 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4));
    arg_0x8 = xi_as_u32((float)((float)-d22));
    if (t21 > 3u)
    {
        eax = t21;
        loc_44_f = (double)xi_ldf32(pnx_sp0 + (-68));
        goto L_101d58eb;
    }
    eax = t21;
E_101d5832:
    t23 = xi_ld32(XI_PTR(unsigned char *, 0x101d5cacu + eax * 4u));
    switch (t23 - XI_RD)
    {
    case 0x101d5839u: goto L_101d5839;
    case 0x101d5871u: goto L_101d5871;
    case 0x101d58a6u: goto L_101d58a6;
    case 0x101d58b4u: goto L_101d58b4;
    default: XI_TRAP(0x101d5832u, "switch");
    }
    return 0;
L_101d5839: ;
E_101d5839:
    d27 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) + (double)xi_ldf32(pnx_sp0 + (-64)));
    xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d27));
    loc_40_f = (double)(float)d27;
L_101d5845: ;
E_101d5845:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x4cu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    ebx = (uint32_t)(uintptr_t)(self) + 0x4cu;
    ebp = (uint32_t)(uintptr_t)(self);
    loc_48 = 0u;
    loc_14 = 0u;
    loc_10 = (uint32_t)(uintptr_t)(self) + 0x4cu;
    loc_18 = 0u;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
L_101d591e: ;
E_101d591e:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) == 0u) goto L_101d5c1f;
    ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
E_101d5928:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t37 = (YkFurniture_YkFurniture_get_third_actor_model(ecx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    eax = t37;
    ecx = t38;
    edx = t39;
E_101d592d:
    if (eax == 0u)
    {
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_40_f = (double)xi_ldf32(pnx_sp0 + (-64));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_101d5c1f;
    }
    esi = eax;
E_101d5937:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t40 = (XiActor_GetHead((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
E_101d593c:
    if (eax == 0u)
    {
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_40_f = (double)xi_ldf32(pnx_sp0 + (-64));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_101d5c1f;
    }
L_101d5944: ;
E_101d5944:
    if (eax == esi) goto L_101d5958;
E_101d5948:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t42 = (XiActor_GetNext(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t43 = (*out_edx);
    eax = t42;
    edx = t43;
E_101d594f:
    if (eax != 0u) goto L_101d5944;
E_101d5953:
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_40_f = (double)xi_ldf32(pnx_sp0 + (-64));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
L_101d5c1f: ;
E_101d5c1f:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18 + 1u));
    if ((int32_t)(loc_18 + 1u) < 81)
    {
        eax = loc_18 + 1u;
        ebx = ebx + 4u;
        loc_18 = loc_18 + 1u;
        goto L_101d5916;
    }
E_101d5c34:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 + 0x144u));
    if ((int32_t)(loc_14 + 1u) < 2)
    {
        eax = loc_14 + 1u;
        ebx = loc_10 + 0x144u;
        loc_14 = loc_14 + 1u;
        loc_10 = loc_10 + 0x144u;
        goto L_101d5904;
    }
    eax = loc_14 + 1u;
E_101d5c54:
    d94 = xi_fr(pnx_fcw, cow_bits2f(loc_2c) - (double)xi_ldf32(pnx_sp0 + (-40)));
    if (!(d94 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d94, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d94;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d94, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d94;
E_101d5c69:
        x0 = -x0;
    }
E_101d5c6b:
    if (!(x0 < (double)(XI_GLOBAL(float, 0x1032a378u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a378u)), (*pnx_top), 0u, in_fswx);
        goto L_101d5c80;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a378u)), (*pnx_top), 0u, in_fswx);
E_101d5c78:
    if (loc_c != 0u)
    {
        esi = loc_c;
        goto L_101d5c88;
    }
L_101d5c80: ;
E_101d5c80:
    esi = xi_ld32(pnx_sp0 + (-8));
L_101d5c84: ;
E_101d5c84:
    if (esi == 0u) goto L_101d5c9d;
L_101d5c88: ;
E_101d5c88:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (112)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (112));
        goto L_101d5c9d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (112));
E_101d5c8f:
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    *out_ebp = xi_ld32(pnx_sp0 + (-80));
    return (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (116));
L_101d5871: ;
E_101d5871:
    d26 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-64)) - (double)xi_as_f32(arg_0x8));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x4cu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d26));
    ebx = (uint32_t)(uintptr_t)(self) + 0x4cu;
    ebp = (uint32_t)(uintptr_t)(self);
    loc_48 = 0u;
    loc_14 = 0u;
    loc_10 = (uint32_t)(uintptr_t)(self) + 0x4cu;
    loc_18 = 0u;
    loc_40_f = (double)(float)d26;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    goto L_101d591e;
L_101d58a6: ;
E_101d58a6:
    d25 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) + (double)arg_0x4);
    arg_0x4 = (float)((float)d25);
    loc_40_f = (double)xi_ldf32(pnx_sp0 + (-64));
    goto L_101d5845;
L_101d58b4: ;
E_101d58b4:
    d24 = xi_fr(pnx_fcw, (double)arg_0x4 - (double)xi_as_f32(arg_0x8));
    arg_0x4 = (float)((float)d24);
    loc_40_f = (double)xi_ldf32(pnx_sp0 + (-64));
    goto L_101d5845;
L_101d58c2: ;
E_101d58c2:
    t28 = xi_ld32(XI_PTR(unsigned char *, esi) + (108));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t28));
    *out_eax = t28;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t29 = YkMyroom_wraps_GetXSize(XI_CAST(unsigned char *, esi), (pnx_esp - 0x4u), pnx_st, pnx_top, 0u);
    t30 = (*out_edx);
    d31 = xi_fpop(pnx_st, pnx_top);
    eax = t29;
    edx = t30;
    x0 = d31;
E_101d58d0:
    d32 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d32));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t33 = YkMyroom_wraps_GetZSize(XI_CAST(unsigned char *, esi), (pnx_esp - 0x4u), pnx_st, pnx_top, 0u);
    t34 = (*out_edx);
    d35 = xi_fpop(pnx_st, pnx_top);
    eax = t33;
    edx = t34;
    x0 = d35;
E_101d58e1:
    d36 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)d36));
    loc_44_f = (double)(float)d36;
L_101d58eb: ;
E_101d58eb:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x4cu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    ebx = (uint32_t)(uintptr_t)(self) + 0x4cu;
    ebp = (uint32_t)(uintptr_t)(self);
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_14 = 0u;
    loc_10 = (uint32_t)(uintptr_t)(self) + 0x4cu;
    loc_18 = 0u;
    loc_40_f = (double)xi_ldf32(pnx_sp0 + (-64));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    goto L_101d591e;
L_101d5904: ;
E_101d5904:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    ebp = xi_ld32(pnx_sp0 + (-32));
    edi = xi_ld32(pnx_sp0 + (-36));
    loc_18 = 0u;
    goto L_101d591e;
L_101d5916: ;
E_101d5916:
    ebp = xi_ld32(pnx_sp0 + (-32));
    edi = xi_ld32(pnx_sp0 + (-36));
    goto L_101d591e;
L_101d5958: ;
E_101d5958:
    if (esi == edi)
    {
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_40_f = (double)xi_ldf32(pnx_sp0 + (-64));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_101d5c1f;
    }
E_101d5960:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t44 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t45 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t44) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_101d596a:
    t47 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    d48 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) - (double)arg_0x4);
    arg_0xc = (float)((float)d48);
    *out_eax = t47;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t49 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t47) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_101d597e:
    d51 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)) - (double)xi_ldf32(pnx_sp0 + (-64)));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(esi));
    arg_0x8 = xi_as_u32((float)((float)d51));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t52 = YkMyroom_YkMyroom_find_furniture_by_actor(XI_CAST(struct YkMyroom *, ebp), esi, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t53 = (*out_edx);
    eax = t52;
    edx = t53;
E_101d5991:
    if (eax == 0u) goto L_101d5a03;
    edi = eax;
E_101d5997:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t54 = YkFurniture_CanHang(XI_CAST(unsigned char *, edi));
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
E_101d599e:
    if ((uint8_t)eax == 0u) goto L_101d5a03;
E_101d59a2:
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t56 = (YkFurniture_store_members_indirect(XI_CAST(uint32_t *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    eax = t56;
E_101d59ae:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t57 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t58 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t57) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_101d59b8:
    d60 = (double)(float)-(double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4));
    xi_stf32(pnx_sp0 + (-60), (float)((float)d60));
    if (xi_ld32(pnx_sp0 + (-4)) > 3u) goto L_101d5a03;
    eax = xi_ld32(pnx_sp0 + (-4));
    loc_3c_f = d60;
E_101d59ca:
    t61 = xi_ld32(XI_PTR(unsigned char *, 0x101d5cbcu + eax * 4u));
    switch (t61 - XI_RD)
    {
    case 0x101d59d1u: goto L_101d59d1;
    case 0x101d59dfu: goto L_101d59df;
    case 0x101d59edu: goto L_101d59ed;
    case 0x101d59f7u: goto L_101d59f7;
    default: XI_TRAP(0x101d59cau, "switch");
    }
    return 0;
L_101d59d1: ;
E_101d59d1:
    d63 = xi_fr(pnx_fcw, loc_3c_f + (double)xi_as_f32(arg_0x8));
    arg_0x8 = xi_as_u32((float)((float)d63));
L_101d5a03: ;
E_101d5a03:
    if (xi_ld32(pnx_sp0 + (-28)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-28));
        goto L_101d5a4e;
    }
    eax = xi_ld32(pnx_sp0 + (-28));
E_101d5a0b:
    d64 = (double)arg_0xc;
    if (!(d64 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d64, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)arg_0xc;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d64, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)arg_0xc;
E_101d5a20:
        x0 = -x0;
    }
E_101d5a22:
    d65 = (double)xi_as_f32(arg_0x8);
    if (!(d65 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d65, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        x1 = (double)xi_as_f32(arg_0x8);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d65, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        x1 = (double)xi_as_f32(arg_0x8);
E_101d5a37:
        x1 = -x1;
    }
E_101d5a39:
    d66 = xi_fr(pnx_fcw, x1 + x0);
    if (d66 < (double)(XI_GLOBAL(float, 0x1032a378u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d66, (double)(XI_GLOBAL(float, 0x1032a378u)), (*pnx_top), 1u, in_fswx);
        goto L_101d5c84;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d66, (double)(XI_GLOBAL(float, 0x1032a378u)), (*pnx_top), 1u, in_fswx);
L_101d5a4e: ;
E_101d5a4e:
    d67 = (double)xi_ldf32(pnx_sp0 + (-52));
    if (!(d67 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d67, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        ecx = xi_ld32(pnx_sp0 + (-56));
        goto L_101d5ab6;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d67, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    ecx = xi_ld32(pnx_sp0 + (-56));
E_101d5a63:
    if (ecx == 0u) goto L_101d5a84;
E_101d5a67:
    d68 = (double)arg_0xc;
    if ((xi_fsw(d68, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
    {
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_40_f = (double)xi_ldf32(pnx_sp0 + (-64));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_101d5c1f;
    }
    eax = xi_fsw(d68, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_101d5a7e:
    x0 = (double)arg_0xc;
L_101d5afd: ;
E_101d5afd:
    x0 = -x0;
L_101d5aff: ;
E_101d5aff:
    d75 = (double)xi_as_f32(arg_0x8);
    if (!(d75 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d75, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        x1 = (double)xi_as_f32(arg_0x8);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d75, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        x1 = (double)xi_as_f32(arg_0x8);
E_101d5b14:
        x1 = -x1;
    }
E_101d5b16:
    if (x0 < x1)
    {
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_40_f = (double)xi_ldf32(pnx_sp0 + (-64));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_101d5c1f;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, x1, (*pnx_top), 0u, in_fswx);
L_101d5b25: ;
E_101d5b25:
    d76 = (double)xi_ldf32(pnx_sp0 + (-48));
    if (!(d76 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d76, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_101d5b5f;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d76, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_101d5b36:
    if (ecx == 0u) goto L_101d5b53;
E_101d5b3a:
    d77 = (double)xi_as_f32(arg_0x8);
    if ((xi_fsw(d77, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
    {
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_40_f = (double)xi_ldf32(pnx_sp0 + (-64));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_101d5c1f;
    }
    eax = xi_fsw(d77, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_101d5b51:
L_101d5b91: ;
E_101d5b91:
    d82 = (double)arg_0xc;
    if (!(d82 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d82, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)arg_0xc;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d82, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)arg_0xc;
E_101d5ba6:
        x0 = -x0;
    }
E_101d5ba8:
    d83 = (double)xi_as_f32(arg_0x8);
    if (!(d83 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d83, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        x1 = (double)xi_as_f32(arg_0x8);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d83, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 2u, in_fswx);
        x1 = (double)xi_as_f32(arg_0x8);
E_101d5bbd:
        x1 = -x1;
    }
E_101d5bbf:
    if ((xi_fsw(x0, x1, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_40_f = (double)xi_ldf32(pnx_sp0 + (-64));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_101d5c1f;
    }
    eax = xi_fsw(x0, x1, (*pnx_top), 0u, in_fswx) & 0x4100u;
L_101d5bcc: ;
E_101d5bcc:
    d84 = (double)xi_as_f32(arg_0x8);
    d85 = (double)arg_0xc;
    arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d84 * d84) + xi_fr(pnx_fcw, d85 * d85))));
    d86 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d84 * d84) + xi_fr(pnx_fcw, d85 * d85));
    d87 = (double)xi_ldf32(pnx_sp0 + (-40));
    if (!(d86 < d87))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d86, d87, (*pnx_top), 0u, in_fswx);
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
    }
    else
    {
E_101d5bed:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(esi));
        t88 = arg_0x8;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t88));
        eax = t88;
        loc_8 = esi;
        loc_28 = t88;
    }
E_101d5bf9:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t89 = (YkFurniture_GetY(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t90 = (*out_edx);
    eax = t89;
    edx = t90;
E_101d5c00:
    if (eax != 0u)
    {
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_40_f = (double)xi_ldf32(pnx_sp0 + (-64));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
    }
    else
    {
E_101d5c04:
        d91 = (double)xi_as_f32(arg_0x8);
        d92 = (double)xi_ldf32(pnx_sp0 + (-44));
        if (!(d91 < d92))
        {
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_40_f = (double)xi_ldf32(pnx_sp0 + (-64));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
        }
        else
        {
E_101d5c13:
            xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
            t93 = arg_0x8;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t93));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_40_f = (double)xi_ldf32(pnx_sp0 + (-64));
            loc_c = esi;
            loc_2c = t93;
        }
    }
    goto L_101d5c1f;
L_101d59df: ;
E_101d59df:
    d62 = xi_fr(pnx_fcw, (double)arg_0x8 - loc_3c_f);
    arg_0x8 = (float)((float)d62);
    goto L_101d5a03;
L_101d59ed: ;
E_101d59ed:
    x0 = xi_fr(pnx_fcw, loc_3c_f + (double)arg_0xc);
L_101d59ff: ;
E_101d59ff:
    arg_0xc = (float)((float)x0);
    goto L_101d5a03;
L_101d59f7: ;
E_101d59f7:
    x0 = xi_fr(pnx_fcw, (double)arg_0xc - loc_3c_f);
    goto L_101d59ff;
L_101d5a84: ;
E_101d5a84:
    d69 = -(double)xi_ldf32(pnx_sp0 + (-72));
    d70 = (double)arg_0xc;
    if (d69 <= d70)
    {
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_40_f = (double)xi_ldf32(pnx_sp0 + (-64));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_101d5c1f;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d69, d70, (*pnx_top), 0u, in_fswx);
E_101d5a99:
    d71 = (double)arg_0xc;
    if (!(d71 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d71, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_101d5ab0;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d71, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_101d5aaa:
    x0 = (double)arg_0xc;
    goto L_101d5afd;
L_101d5ab0: ;
E_101d5ab0:
    x0 = (double)arg_0xc;
    goto L_101d5aff;
L_101d5ab6: ;
E_101d5ab6:
    d72 = (double)xi_ldf32(pnx_sp0 + (-52));
    if ((xi_fsw(d72, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d72, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_101d5b25;
    }
    eax = xi_fsw(d72, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_101d5ac9:
    if (ecx == 0u)
    {
        x0 = (double)arg_0xc;
        goto L_101d5ad9;
    }
    x0 = (double)arg_0xc;
E_101d5ad1:
    if (x0 <= (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_40_f = (double)xi_ldf32(pnx_sp0 + (-64));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_101d5c1f;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
L_101d5ae8: ;
E_101d5ae8:
    d74 = (double)arg_0xc;
    if (!(d74 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d74, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)arg_0xc;
        goto L_101d5aff;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d74, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
    x0 = (double)arg_0xc;
    goto L_101d5afd;
L_101d5ad9: ;
E_101d5ad9:
    d73 = (double)xi_ldf32(pnx_sp0 + (-72));
    if (x0 <= d73)
    {
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_40_f = (double)xi_ldf32(pnx_sp0 + (-64));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_101d5c1f;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d73, (*pnx_top), 0u, in_fswx);
    goto L_101d5ae8;
L_101d5b53: ;
E_101d5b53:
    d78 = -(double)xi_ldf32(pnx_sp0 + (-68));
    d79 = (double)arg_0x8;
    if (d78 <= d79)
    {
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_40_f = (double)xi_ldf32(pnx_sp0 + (-64));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_101d5c1f;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d78, d79, (*pnx_top), 0u, in_fswx);
    goto L_101d5b91;
L_101d5b5f: ;
E_101d5b5f:
    d80 = (double)xi_ldf32(pnx_sp0 + (-48));
    if ((xi_fsw(d80, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d80, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_101d5bcc;
    }
    eax = xi_fsw(d80, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_101d5b72:
    if (ecx == 0u)
    {
        x0 = (double)arg_0x8;
        goto L_101d5b82;
    }
    x0 = (double)arg_0x8;
E_101d5b7a:
    if (x0 <= (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_40_f = (double)xi_ldf32(pnx_sp0 + (-64));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_101d5c1f;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    goto L_101d5b91;
L_101d5b82: ;
E_101d5b82:
    d81 = (double)xi_ldf32(pnx_sp0 + (-68));
    if (x0 <= d81)
    {
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_40_f = (double)xi_ldf32(pnx_sp0 + (-64));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_101d5c1f;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d81, (*pnx_top), 0u, in_fswx);
    goto L_101d5b91;
L_101d5c9d: ;
E_101d5c9d:
    eax = eax & 0xffff0000u;
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
L_101d5ca0: ;
E_101d5ca0:
    *out_ebx = loc_4c;
    *out_esi = loc_54;
    *out_edi = loc_58;
    *out_ebp = loc_50;
    return eax;
    return eax;
}
