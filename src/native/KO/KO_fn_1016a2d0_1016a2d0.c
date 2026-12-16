/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1016a2d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_fn_1016a2d0_1016a2d0.h"
#include "ZoneMap_IsPointInTriangle_1016c390.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t KO_fn_1016a2d0(uint32_t pnx_entry, struct KO *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[280];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 240;
double d10;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d3;
    double d30;
    double d35;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d57;
    double d6;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_28_f;
    double loc_2c_f;
    double loc_30_f;
    uint32_t loc_58;
    uint32_t loc_5c;
    double loc_5c_f;
    uint32_t loc_60;
    uint32_t loc_64;
    double loc_68_f;
    double loc_6c_f;
    double loc_70_f;
    uint32_t loc_74;
    uint32_t loc_78;
    uint32_t loc_7c;
    uint32_t loc_80;
    uint32_t loc_84;
    double loc_88_f;
    double loc_8c_f;
    double loc_90_f;
    uint32_t loc_a0;
    uint32_t loc_a4;
    uint32_t loc_a8;
    uint32_t loc_b0;
    double loc_b4_f;
    uint32_t loc_bc;
    uint32_t loc_c0;
    uint32_t loc_c4;
    uint32_t loc_c8;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t36;
    uint32_t t37;
    uint32_t t4;
    uint32_t t45;
    uint32_t t5;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t58;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1016a2f9u: ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(struct KO *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-200)); in_esi = xi_ld32(pnx_sp0 + (-196)); in_ebp = xi_ld32(pnx_sp0 + (-192)); in_ebx = xi_ld32(pnx_sp0 + (-188)); *out_ebp = xi_ld32(pnx_sp0 + (-192)); *out_ebx = xi_ld32(pnx_sp0 + (-188)); *out_edi = xi_ld32(pnx_sp0 + (-200)); *out_esi = xi_ld32(pnx_sp0 + (-196)); goto E_1016a2f9;
    case 0x1016a317u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(struct KO *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-200)); in_esi = xi_ld32(pnx_sp0 + (-196)); in_ebp = xi_ld32(pnx_sp0 + (-192)); in_ebx = xi_ld32(pnx_sp0 + (-188)); *out_ebp = xi_ld32(pnx_sp0 + (-192)); *out_ebx = xi_ld32(pnx_sp0 + (-188)); *out_edi = xi_ld32(pnx_sp0 + (-200)); *out_esi = xi_ld32(pnx_sp0 + (-196)); goto E_1016a317;
    case 0x1016a324u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct KO *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-200)); in_esi = xi_ld32(pnx_sp0 + (-196)); in_ebp = xi_ld32(pnx_sp0 + (-192)); in_ebx = xi_ld32(pnx_sp0 + (-188)); *out_ebp = xi_ld32(pnx_sp0 + (-192)); *out_ebx = xi_ld32(pnx_sp0 + (-188)); *out_edi = xi_ld32(pnx_sp0 + (-200)); *out_esi = xi_ld32(pnx_sp0 + (-196)); goto E_1016a324;
    case 0x1016a32fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct KO *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-200)); in_esi = xi_ld32(pnx_sp0 + (-196)); in_ebp = xi_ld32(pnx_sp0 + (-192)); in_ebx = xi_ld32(pnx_sp0 + (-188)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_64 = xi_ld32(pnx_sp0 + (-100)); *out_ebp = xi_ld32(pnx_sp0 + (-192)); *out_ebx = xi_ld32(pnx_sp0 + (-188)); *out_edi = xi_ld32(pnx_sp0 + (-200)); *out_esi = xi_ld32(pnx_sp0 + (-196)); goto E_1016a32f;
    case 0x1016a33fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct KO *, machine_ebp); edi = machine_edi; goto E_1016a33f;
    case 0x1016a349u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct KO *, machine_ebp); edi = machine_edi; goto E_1016a349;
    case 0x1016a354u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_1016a354;
    case 0x1016a369u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1016a369;
    case 0x1016a373u: eax = in_eax; ecx = in_ecx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1016a373;
    case 0x1016a380u: eax = in_eax; ecx = in_ecx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1016a380;
    case 0x1016a38au: eax = in_eax; ecx = in_ecx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1016a38a;
    case 0x1016a391u: eax = in_eax; ecx = in_ecx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1016a391;
    case 0x1016a397u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1016a397;
    case 0x1016a3a2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a3a2;
    case 0x1016a3a6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a3a6;
    case 0x1016a3adu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a3ad;
    case 0x1016a3b7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a3b7;
    case 0x1016a3c2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a3c2;
    case 0x1016a3c6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a3c6;
    case 0x1016a3cdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a3cd;
    case 0x1016a3d4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a3d4;
    case 0x1016a3dcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a3dc;
    case 0x1016a3deu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a3de;
    case 0x1016a3e3u: eax = in_eax; ecx = in_ecx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1016a3e3;
    case 0x1016a3eau: eax = in_eax; ecx = in_ecx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1016a3ea;
    case 0x1016a3f0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1016a3f0;
    case 0x1016a3fbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a3fb;
    case 0x1016a3ffu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a3ff;
    case 0x1016a406u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a406;
    case 0x1016a410u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a410;
    case 0x1016a41bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a41b;
    case 0x1016a41fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a41f;
    case 0x1016a426u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a426;
    case 0x1016a42au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a42a;
    case 0x1016a432u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a432;
    case 0x1016a434u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a434;
    case 0x1016a435u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a435;
    case 0x1016a439u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a439;
    case 0x1016a443u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a443;
    case 0x1016a44fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a44f;
    case 0x1016a453u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_1016a453;
    case 0x1016a475u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_7c = xi_ld32(pnx_sp0 + (-124)); goto E_1016a475;
    case 0x1016a479u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a479;
    case 0x1016a48bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a48b;
    case 0x1016a4a1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a4a1;
    case 0x1016a4c3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a4c3;
    case 0x1016a4d1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a4d1;
    case 0x1016a4d9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a4d9;
    case 0x1016a4ddu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a4dd;
    case 0x1016a4e8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a4e8;
    case 0x1016a504u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a504;
    case 0x1016a519u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a519;
    case 0x1016a52eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a52e;
    case 0x1016a60cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a60c;
    case 0x1016a6f1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016a6f1;
    case 0x1016a75eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a75e;
    case 0x1016a775u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a775;
    case 0x1016a7b8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1016a7b8;
    case 0x1016a7c0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1016a7c0;
    case 0x1016a867u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016a867;
    case 0x1016a8b7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016a8b7;
    case 0x1016a8bfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016a8bf;
    case 0x1016a8ceu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016a8ce;
    case 0x1016a8ecu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016a8ec;
    case 0x1016a8eeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); goto E_1016a8ee;
    case 0x1016a8f7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1016a8f7;
    case 0x1016a8f9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a8f9;
    case 0x1016a911u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a911;
    case 0x1016a915u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a915;
    case 0x1016a92bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a92b;
    case 0x1016a935u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a935;
    case 0x1016a941u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a941;
    case 0x1016a952u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a952;
    case 0x1016a956u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a956;
    case 0x1016a967u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4_f = xi_ldf32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c_f = xi_ldf32(pnx_sp0 + (-140)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_70_f = xi_ldf32(pnx_sp0 + (-112)); loc_6c_f = xi_ldf32(pnx_sp0 + (-108)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1016a967;
    case 0x1016a978u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); goto E_1016a978;
    default: break;
    }
E_1016a2d0:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(uintptr_t)(self));
    t1 = ((uint32_t)(uintptr_t)self->field_0x60);
    self->field_0x1807c = (uint32_t)(0u);
;
    self->field_0x34150 = (uint32_t)(0u);
;
    if (t1 == 0u)
    {
        eax = 0u;
        loc_bc = in_ebx;
        loc_c0 = in_ebp;
        loc_c4 = in_esi;
        loc_c8 = in_edi;
        goto L_1016a978;
    }
    ecx = t1;
E_1016a2f9:
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
    if (!(d2 < d3))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
E_1016a324:
        xi_st32(pnx_sp0 + (-116), (uint32_t)(eax));
        t5 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t5));
        edx = t5;
        loc_64 = t5;
        loc_74 = eax;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
E_1016a317:
        xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t4));
        ecx = t4;
        edx = in_edx;
        loc_64 = eax;
        loc_74 = t4;
    }
E_1016a32f:
    *out_edx = edx;
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(self->field_0x40) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))) * (double)(XI_GLOBAL(uint32_t, 0x10329ce4u)));
    xi_fpush(pnx_st, pnx_top, d6);
    xi_st32(pnx_sp0 + (-212), xi_ld32(pnx_sp0 + (-200)));
    t7 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t8 = machine_edx;
    eax = t7;
    edx = t8;
E_1016a33f:
    if ((int32_t)eax < 0)
    {
        loc_bc = xi_ld32(pnx_sp0 + (-188));
        loc_c0 = xi_ld32(pnx_sp0 + (-192));
        loc_c4 = xi_ld32(pnx_sp0 + (-196));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        goto L_1016a978;
    }
    edi = eax;
E_1016a349:
    if ((int32_t)edi >= (int32_t)(uintptr_t)(self->field_0x48))
    {
        loc_bc = xi_ld32(pnx_sp0 + (-188));
        loc_c0 = xi_ld32(pnx_sp0 + (-192));
        loc_c4 = xi_ld32(pnx_sp0 + (-196));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        goto L_1016a978;
    }
    ebp = (self->field_0x48);
E_1016a354:
    *out_ecx = xi_ld32(pnx_sp0 + (-172));
    t9 = xi_ld32(pnx_sp0 + (-172));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-172))) + (68)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))) * (double)(XI_GLOBAL(uint32_t, 0x10329ce4u)));
    xi_fpush(pnx_st, pnx_top, d10);
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t11 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t12 = in_ecx;
    eax = t11;
    ecx = t12;
E_1016a369:
    if ((int32_t)eax < 0)
    {
        loc_bc = xi_ld32(pnx_sp0 + (-188));
        loc_c0 = xi_ld32(pnx_sp0 + (-192));
        loc_c4 = xi_ld32(pnx_sp0 + (-196));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        goto L_1016a978;
    }
E_1016a373:
    if ((int32_t)eax >= (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-172))) + (76)))
    {
        loc_bc = xi_ld32(pnx_sp0 + (-188));
        loc_c0 = xi_ld32(pnx_sp0 + (-192));
        loc_c4 = xi_ld32(pnx_sp0 + (-196));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
        goto L_1016a978;
    }
    esi = xi_ld32(pnx_sp0 + (-172));
E_1016a380:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (213305)) == 0u)
    {
E_1016a3e3:
        if ((int32_t)(edi - 1u) >= 0)
        {
            ecx = edi - 1u;
E_1016a3f0:
            xi_st32(pnx_sp0 + (-164), (uint32_t)(ebp - 1u));
            if ((int32_t)ecx > (int32_t)(ebp - 1u))
            {
                loc_a4 = ebp - 1u;
            }
            else
            {
E_1016a3fb:
                xi_st32(pnx_sp0 + (-164), (uint32_t)(ecx));
                loc_a4 = ecx;
            }
        }
        else
        {
E_1016a3ea:
            xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
            loc_a4 = 0u;
        }
E_1016a3ff:
        if ((int32_t)(edi + 1u) >= 0)
        {
            ecx = edi + 1u;
E_1016a410:
            xi_st32(pnx_sp0 + (-168), (uint32_t)(ebp - 1u));
            if ((int32_t)ecx > (int32_t)(ebp - 1u))
            {
                loc_a8 = ebp - 1u;
            }
            else
            {
E_1016a41b:
                xi_st32(pnx_sp0 + (-168), (uint32_t)(ecx));
                loc_a8 = ecx;
            }
        }
        else
        {
E_1016a406:
            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
            loc_a8 = 0u;
        }
E_1016a41f:
        if ((int32_t)(eax - 1u) >= 0)
        {
            ecx = eax - 1u;
E_1016a42a:
            if ((int32_t)ecx > (int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (76)) - 1u))
            {
                edx = xi_ld32(XI_PTR(unsigned char *, esi) + (76)) - 1u;
E_1016a432:
                ecx = edx;
            }
        }
        else
        {
E_1016a426:
            ecx = 0u;
        }
E_1016a434:
        eax = eax + 1u;
    }
    else
    {
E_1016a38a:
        if ((int32_t)(edi - 2u) >= 0)
        {
            ecx = edi - 2u;
E_1016a397:
            xi_st32(pnx_sp0 + (-164), (uint32_t)(ebp - 1u));
            if ((int32_t)ecx > (int32_t)(ebp - 1u))
            {
                loc_a4 = ebp - 1u;
            }
            else
            {
E_1016a3a2:
                xi_st32(pnx_sp0 + (-164), (uint32_t)(ecx));
                loc_a4 = ecx;
            }
        }
        else
        {
E_1016a391:
            xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
            loc_a4 = 0u;
        }
E_1016a3a6:
        if ((int32_t)(edi + 2u) >= 0)
        {
            ecx = edi + 2u;
E_1016a3b7:
            xi_st32(pnx_sp0 + (-168), (uint32_t)(ebp - 1u));
            if ((int32_t)ecx > (int32_t)(ebp - 1u))
            {
                loc_a8 = ebp - 1u;
            }
            else
            {
E_1016a3c2:
                xi_st32(pnx_sp0 + (-168), (uint32_t)(ecx));
                loc_a8 = ecx;
            }
        }
        else
        {
E_1016a3ad:
            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
            loc_a8 = 0u;
        }
E_1016a3c6:
        if ((int32_t)(eax - 2u) >= 0)
        {
            ecx = eax - 2u;
E_1016a3d4:
            if ((int32_t)ecx > (int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (76)) - 1u))
            {
                edx = xi_ld32(XI_PTR(unsigned char *, esi) + (76)) - 1u;
E_1016a3dc:
                ecx = edx;
            }
E_1016a3de:
            eax = eax + 2u;
        }
        else
        {
E_1016a3cd:
            eax = eax + 2u;
            ecx = 0u;
        }
    }
E_1016a435:
    if ((int32_t)eax >= 0)
    {
E_1016a443:
        t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (76)) - 1u;
        xi_st32(pnx_sp0 + (-176), (uint32_t)(t13));
        if ((int32_t)eax > (int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (76)) - 1u))
        {
            loc_b0 = t13;
        }
        else
        {
E_1016a44f:
            xi_st32(pnx_sp0 + (-176), (uint32_t)(eax));
            loc_b0 = eax;
        }
    }
    else
    {
E_1016a439:
        xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
        loc_b0 = 0u;
    }
E_1016a453:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x49742400u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0x49742400u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(ecx));
    if ((int32_t)ecx > (int32_t)loc_b0)
    {
        eax = loc_b0;
    }
    else
    {
        edx = ecx;
        loc_7c = ecx;
E_1016a475:
        eax = loc_a4;
        loc_5c = 0x49742400u;
        loc_84 = 0x49742400u;
L_1016a479: ;
E_1016a479:
        xi_st32(pnx_sp0 + (-128), (uint32_t)(eax));
        if ((int32_t)eax > (int32_t)loc_a8) goto L_1016a956;
        ecx = eax;
        loc_80 = eax;
L_1016a48b: ;
E_1016a48b:
        if (xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (96)) + xi_ld32(XI_PTR(unsigned char *, esi) + (72)) * edx * 4u)) == 0u) goto L_1016a941;
        eax = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (96)) + xi_ld32(XI_PTR(unsigned char *, esi) + (72)) * edx * 4u));
L_1016a4a1: ;
E_1016a4a1:
        xi_st32(pnx_sp0 + (-160), (uint32_t)(eax + 4u));
        t14 = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x800u;
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t14));
        if ((xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 8u & 0x20u) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x7ffu;
            esi = eax + 4u;
            loc_a0 = eax + 4u;
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            loc_58 = t14;
E_1016a4d1:
            if ((int32_t)ecx > 0)
            {
E_1016a4d9:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(ecx));
                loc_60 = ecx;
L_1016a4dd: ;
E_1016a4dd:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
                {
                    ebp = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_1016a4e8:
                    d16 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (180));
                    d17 = (double)xi_ldf32(pnx_sp0 + (-116));
                    if ((xi_fsw(d16, d17, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d16, d17, (*pnx_top), 0u, in_fswx) & 0x4100u;
                        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                        edi = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
E_1016a504:
                        d18 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (184));
                        d19 = (double)xi_ldf32(pnx_sp0 + (-100));
                        if (!(d18 < d19))
                        {
E_1016a519:
                            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-172))) + (4)) != xi_ld32(XI_PTR(unsigned char *, esi) + (188)))
                            {
E_1016a52e:
                                d20 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (80)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
                                d21 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (96)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
                                xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
                                d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d21 + d20) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (64)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (112)));
                                xi_stf32(pnx_sp0 + (-144), (float)((float)(double)(float)d22));
                                d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (100)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (84)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (68)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (116)));
                                xi_stf32(pnx_sp0 + (-140), (float)((float)(double)(float)d23));
                                d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (104)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (88)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (120)));
                                xi_stf32(pnx_sp0 + (-136), (float)((float)(double)(float)d24));
                                d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (72)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (88)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (104)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (120)));
                                d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (68)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (84)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (100)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (116)));
                                d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (80)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (96)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (64)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (112)));
                                xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d25));
                                d28 = (double)(float)xi_fr(pnx_fcw, d27 - (double)(float)d22);
                                xi_stf32(pnx_sp0 + (-112), (float)((float)d28));
                                d29 = (double)(float)xi_fr(pnx_fcw, d26 - (double)(float)d23);
                                xi_stf32(pnx_sp0 + (-108), (float)((float)d29));
                                d30 = (double)(float)xi_fr(pnx_fcw, (double)(float)d25 - (double)(float)d24);
                                xi_stf32(pnx_sp0 + (-104), (float)((float)d30));
                                if ((int16_t)xi_ld16(XI_PTR(unsigned char *, ebp) + (12)) <= 0) goto L_1016a911;
                                eax = arg1;
                                loc_78 = 0u;
                                loc_90_f = (double)(float)d22;
                                loc_8c_f = (double)(float)d23;
                                loc_88_f = (double)(float)d24;
                                loc_70_f = d28;
                                loc_6c_f = d29;
                                loc_68_f = d30;
L_1016a60c: ;
E_1016a60c:
                                t31 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) + (xi_ld16(XI_PTR(unsigned char *, edi) + (6)) & 0x7fffu) * 0xcu));
                                xi_st32(pnx_sp0 + (-48), (uint32_t)(t31));
                                t32 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) + (xi_ld16(XI_PTR(unsigned char *, edi) + (6)) & 0x7fffu) * 0xcu + 4u));
                                xi_st32(pnx_sp0 + (-44), (uint32_t)(t32));
                                t33 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) + (xi_ld16(XI_PTR(unsigned char *, edi) + (6)) & 0x7fffu) * 0xcu + 8u));
                                xi_st32(pnx_sp0 + (-40), (uint32_t)(t33));
                                t34 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x7fffu) * 0xcu;
                                d35 = xi_fr(pnx_fcw, cow_bits2f(t31) * (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)));
                                xi_st32(pnx_sp0 + (-36), (uint32_t)(t34));
                                t36 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) + (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) & 0x3fffu) * 0xcu;
                                xi_st32(pnx_sp0 + (-32), (uint32_t)(t36));
                                xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)d35));
                                t37 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) + (xi_ld16(XI_PTR(unsigned char *, edi) + (4)) & 0x3fffu) * 0xcu;
                                d38 = xi_fr(pnx_fcw, cow_bits2f(t32) * (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)));
                                xi_st32(pnx_sp0 + (-28), (uint32_t)(t37));
                                xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d38));
                                d39 = xi_fr(pnx_fcw, cow_bits2f(t33) * (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)));
                                xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d39));
                                d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d39 * loc_68_f) + xi_fr(pnx_fcw, (double)(float)d38 * loc_6c_f)) + xi_fr(pnx_fcw, (double)(float)d35 * loc_70_f));
                                if (d40 == (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
                                {
                                    x0 = d40;
E_1016a8f7: ;
                                }
                                else
                                {
                                    eax = (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) & 0xffff0000u) | (uint16_t)xi_fsw(d40, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                                    ecx = t34;
                                    edx = t37;
                                    loc_30_f = (double)(float)d35;
                                    loc_2c_f = (double)(float)d38;
                                    loc_28_f = (double)(float)d39;
                                    x0 = d40;
E_1016a6f1:
                                    d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_28_f * loc_88_f) + xi_fr(pnx_fcw, loc_2c_f * loc_8c_f)) + xi_fr(pnx_fcw, loc_30_f * loc_90_f)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_28_f * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8))) + xi_fr(pnx_fcw, loc_2c_f * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)))) + xi_fr(pnx_fcw, loc_30_f * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))))) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)) / x0));
                                    xi_stf32(pnx_sp0 + (-180), (float)((float)(double)(float)d41));
                                    if (!((double)(float)d41 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
                                    {
                                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(float)d41, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                                        loc_b4_f = (double)(float)d41;
E_1016a75e:
                                        if ((xi_fsw(loc_b4_f, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
                                        {
E_1016a775:
                                            xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
                                            xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))));
                                            d42 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_b4_f * loc_70_f) + loc_90_f);
                                            xi_stf32(pnx_sp0 + (-156), (float)((float)d42));
                                            d43 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_b4_f * loc_6c_f) + loc_8c_f);
                                            xi_stf32(pnx_sp0 + (-152), (float)((float)d43));
                                            d44 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_b4_f * loc_68_f) + loc_88_f);
                                            xi_stf32(pnx_sp0 + (-148), (float)((float)d44));
                                            xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
                                            t45 = ZoneMap_IsPointInTriangle((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), machine_edx, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
                                            eax = t45;
E_1016a7b8:
                                            if ((uint8_t)eax == 0u)
                                            {
                                                loc_5c_f = (double)xi_ldf32(pnx_sp0 + (-92));
                                                goto L_1016a8ee;
                                            }
E_1016a7c0:
                                            d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-148)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (40))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-152)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (24)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-156)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (56)));
                                            d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-148)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (36))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-152)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-156)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (52)));
                                            d48 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-148)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (32))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-152)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16)))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-156)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (48)));
                                            xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d46));
                                            d49 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) - d48);
                                            xi_stf32(pnx_sp0 + (-180), (float)((float)(double)(float)d49));
                                            d50 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)) - (double)(float)d46);
                                            d51 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)) - d47);
                                            d52 = (double)xi_ldf32(pnx_sp0 + (-92));
                                            d53 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d50 * d50) + xi_fr(pnx_fcw, d51 * d51)) + xi_fr(pnx_fcw, (double)(float)d49 * (double)(float)d49));
                                            if ((xi_fsw(d52, d53, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
                                            {
                                                ecx = xi_ld32(pnx_sp0 + (-172));
                                                loc_5c_f = (double)xi_ldf32(pnx_sp0 + (-92));
                                                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d50 * d50) + xi_fr(pnx_fcw, d51 * d51)) + xi_fr(pnx_fcw, (double)(float)d49 * (double)(float)d49));
                                            }
                                            else
                                            {
                                                ecx = xi_ld32(pnx_sp0 + (-172));
                                                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d50 * d50) + xi_fr(pnx_fcw, d51 * d51)) + xi_fr(pnx_fcw, (double)(float)d49 * (double)(float)d49));
E_1016a867:
                                                t54 = xi_ld32(XI_PTR(unsigned char *, esi) + (164));
                                                xi_st8(pnx_sp0 + (-181), (uint8_t)(1u));
                                                t55 = t54 >> 2u & 1u;
                                                xi_st32(XI_PTR(unsigned char *, ecx) + (213328), (uint32_t)(t55));
                                                xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)x0));
                                                t56 = (((xi_ld16(XI_PTR(unsigned char *, edi) + (6)) >> 0xfu) * 2u | xi_ld16(XI_PTR(unsigned char *, edi) + (4)) >> 0xfu) * 2u | xi_ld16(XI_PTR(unsigned char *, edi) + (2)) >> 0xfu) * 2u | xi_ld16(XI_PTR(unsigned char *, edi) + (0)) >> 0xfu;
                                                xi_st32(XI_PTR(unsigned char *, ecx) + (213320), (uint32_t)(t56));
                                                loc_5c_f = (double)(float)x0;
                                            }
E_1016a8b7:
                                            if (xi_ld32(pnx_sp0 + (-88)) != 0u) goto L_1016a8ec;
                                            eax = xi_ld32(pnx_sp0 + (-88));
E_1016a8bf:
                                            d57 = (double)xi_ldf32(pnx_sp0 + (-132));
                                            if ((xi_fsw(d57, x0, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u) goto L_1016a8ec;
E_1016a8ce:
                                            xi_stf32(pnx_sp0 + (-132), (float)((float)(double)(float)x0));
                                            t58 = xi_ld32(XI_PTR(unsigned char *, esi) + (168));
                                            xi_st32(XI_PTR(unsigned char *, ecx) + (98428), (uint32_t)(t58));
                                            xi_st8(pnx_sp0 + (-181), (uint8_t)(1u));
                                            loc_a4 = xi_ld32(pnx_sp0 + (-164));
                                            loc_a8 = xi_ld32(pnx_sp0 + (-168));
                                            loc_b0 = xi_ld32(pnx_sp0 + (-176));
                                            loc_7c = xi_ld32(pnx_sp0 + (-124));
                                            loc_80 = xi_ld32(pnx_sp0 + (-128));
                                            loc_a0 = xi_ld32(pnx_sp0 + (-160));
                                            loc_58 = xi_ld32(pnx_sp0 + (-88));
                                            loc_60 = xi_ld32(pnx_sp0 + (-96));
                                            loc_78 = xi_ld32(pnx_sp0 + (-120));
                                            loc_90_f = (double)xi_ldf32(pnx_sp0 + (-144));
                                            loc_8c_f = (double)xi_ldf32(pnx_sp0 + (-140));
                                            loc_88_f = (double)xi_ldf32(pnx_sp0 + (-136));
                                            loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
                                            loc_6c_f = (double)xi_ldf32(pnx_sp0 + (-108));
                                            loc_68_f = (double)xi_ldf32(pnx_sp0 + (-104));
                                        }
                                    }
                                }
L_1016a8f9: ;
E_1016a8f9:
                                xi_st32(pnx_sp0 + (-120), (uint32_t)(loc_78 + 1u));
                                if ((int32_t)(loc_78 + 1u) < (int16_t)xi_ld16(XI_PTR(unsigned char *, ebp) + (12)))
                                {
                                    eax = loc_78 + 1u;
                                    edi = edi + 8u;
                                    loc_5c = xi_ld32(pnx_sp0 + (-92));
                                    loc_84 = xi_ld32(pnx_sp0 + (-132));
                                    loc_78 = loc_78 + 1u;
                                    goto L_1016a60c;
                                }
                                loc_5c = xi_ld32(pnx_sp0 + (-92));
                                loc_84 = xi_ld32(pnx_sp0 + (-132));
                            }
                        }
                    }
L_1016a911: ;
E_1016a911:
                    esi = loc_a0;
                }
E_1016a915:
                xi_st32(pnx_sp0 + (-160), (uint32_t)(esi + 8u));
                xi_st32(pnx_sp0 + (-96), (uint32_t)(loc_60 - 1u));
                if (loc_60 != 1u)
                {
                    eax = loc_60 - 1u;
                    loc_a0 = esi + 8u;
                    esi = esi + 8u;
                    loc_60 = loc_60 - 1u;
                    goto L_1016a4dd;
                }
                esi = esi + 8u;
            }
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x7ffu;
            esi = eax + 4u;
E_1016a4c3:
            t15 = ecx * 8u + esi;
            xi_st32(pnx_sp0 + (-160), (uint32_t)(t15));
            esi = t15;
        }
E_1016a92b:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            goto L_1016a4a1;
        }
E_1016a935:
        ecx = loc_80;
        edx = loc_7c;
        esi = xi_ld32(pnx_sp0 + (-172));
L_1016a941: ;
E_1016a941:
        xi_st32(pnx_sp0 + (-128), (uint32_t)(ecx + 1u));
        if ((int32_t)(ecx + 1u) <= (int32_t)loc_a8)
        {
            loc_80 = ecx + 1u;
            ecx = ecx + 1u;
            goto L_1016a48b;
        }
E_1016a952:
        eax = loc_a4;
L_1016a956: ;
E_1016a956:
        xi_st32(pnx_sp0 + (-124), (uint32_t)(edx + 1u));
        if ((int32_t)(edx + 1u) <= (int32_t)loc_b0)
        {
            loc_7c = edx + 1u;
            edx = edx + 1u;
            goto L_1016a479;
        }
    }
E_1016a967:
    *out_ebx = xi_ld32(pnx_sp0 + (-188));
    *out_esi = xi_ld32(pnx_sp0 + (-196));
    *out_edi = xi_ld32(pnx_sp0 + (-200));
    *out_ebp = xi_ld32(pnx_sp0 + (-192));
    return (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-181));
L_1016a8ec: ;
E_1016a8ec:
L_1016a8ee: ;
E_1016a8ee:
    loc_a4 = xi_ld32(pnx_sp0 + (-164));
    loc_a8 = xi_ld32(pnx_sp0 + (-168));
    loc_b0 = xi_ld32(pnx_sp0 + (-176));
    loc_7c = xi_ld32(pnx_sp0 + (-124));
    loc_80 = xi_ld32(pnx_sp0 + (-128));
    loc_a0 = xi_ld32(pnx_sp0 + (-160));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_78 = xi_ld32(pnx_sp0 + (-120));
    loc_90_f = (double)xi_ldf32(pnx_sp0 + (-144));
    loc_8c_f = (double)xi_ldf32(pnx_sp0 + (-140));
    loc_88_f = (double)xi_ldf32(pnx_sp0 + (-136));
    loc_70_f = (double)xi_ldf32(pnx_sp0 + (-112));
    loc_6c_f = (double)xi_ldf32(pnx_sp0 + (-108));
    loc_68_f = (double)xi_ldf32(pnx_sp0 + (-104));
    goto L_1016a8f9;
L_1016a978: ;
E_1016a978:
    *out_ebx = loc_bc;
    *out_esi = loc_c4;
    *out_edi = loc_c8;
    *out_ebp = loc_c0;
    return eax & 0xffffff00u;
    return eax;
}
