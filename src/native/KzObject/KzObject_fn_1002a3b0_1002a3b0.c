/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002a3b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_fn_1002a3b0_1002a3b0.h"
#include "CYyTexMng_FindByNameInResource_1003af10.h"
#include "CYyVbMng_AcquireVertexBuffer_1003b210.h"
#include "CYyVbMng_ReleaseVertexBuffer_1003b3c0.h"
#include "KO_MapLocation_fn_1000bf30_1000bf30.h"
#include "KzObject_GetOsmResFile_10029e70.h"

void KzObject_fn_1002a3b0(uint32_t pnx_entry, struct KzObject *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_4;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1002a3c8u: eax = (*out_eax); self = XI_CAST(struct KzObject *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1002a3c8;
    case 0x1002a3d7u: eax = (*out_eax); self = XI_CAST(struct KzObject *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1002a3d7;
    case 0x1002a3dbu: eax = (*out_eax); self = XI_CAST(struct KzObject *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1002a3db;
    case 0x1002a3ddu: eax = (*out_eax); self = XI_CAST(struct KzObject *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1002a3dd;
    case 0x1002a3f0u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KzObject *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002a3f0;
    case 0x1002a3f6u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KzObject *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1002a3f6;
    case 0x1002a414u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KzObject *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002a414;
    case 0x1002a41bu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KzObject *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002a41b;
    case 0x1002a420u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KzObject *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002a420;
    case 0x1002a42du: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KzObject *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002a42d;
    case 0x1002a439u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KzObject *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002a439;
    case 0x1002a444u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KzObject *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1002a444;
    case 0x1002a44eu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KzObject *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002a44e;
    case 0x1002a45au: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KzObject *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002a45a;
    case 0x1002a473u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct KzObject *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1002a473;
    case 0x1002a47au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002a47a;
    case 0x1002a48cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1002a48c;
    case 0x1002a494u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002a494;
    case 0x1002a49eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002a49e;
    case 0x1002a4a9u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002a4a9;
    case 0x1002a4b4u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002a4b4;
    case 0x1002a4beu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002a4be;
    case 0x1002a4e4u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1002a4e4;
    case 0x1002a4ecu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1002a4ec;
    case 0x1002a4f6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1002a4f6;
    case 0x1002a51cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1002a51c;
    case 0x1002a524u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1002a524;
    case 0x1002a52bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1002a52b;
    case 0x1002a52fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1002a52f;
    case 0x1002a531u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1002a531;
    case 0x1002a53bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1002a53b;
    case 0x1002a545u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1002a545;
    case 0x1002a56bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1002a56b;
    case 0x1002a56fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1002a56f;
    case 0x1002a57du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1002a57d;
    case 0x1002a5a3u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1002a5a3;
    case 0x1002a5abu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1002a5ab;
    case 0x1002a5b6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1002a5b6;
    case 0x1002a5c0u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1002a5c0;
    case 0x1002a5ccu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002a5cc;
    case 0x1002a5d2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1002a5d2;
    case 0x1002a5d7u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1002a5d7;
    case 0x1002a5e3u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002a5e3;
    case 0x1002a5e9u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1002a5e9;
    case 0x1002a5f3u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1002a5f3;
    case 0x1002a5ffu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002a5ff;
    case 0x1002a605u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1002a605;
    case 0x1002a60fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1002a60f;
    case 0x1002a61bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002a61b;
    case 0x1002a621u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1002a621;
    case 0x1002a62fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1002a62f;
    case 0x1002a632u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1002a632;
    case 0x1002a649u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002a649;
    case 0x1002a64du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1002a64d;
    case 0x1002a665u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1002a665;
    case 0x1002a66du: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1002a66d;
    case 0x1002a674u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1002a674;
    case 0x1002a67bu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1002a67b;
    case 0x1002a67fu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1002a67f;
    case 0x1002a6a7u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1002a6a7;
    case 0x1002a6c4u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1002a6c4;
    case 0x1002a6cfu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1002a6cf;
    case 0x1002a6d1u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1002a6d1;
    case 0x1002a6e5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1002a6e5;
    case 0x1002a6ebu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1002a6eb;
    default: break;
    }
E_1002a3b0:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    if ((self->field_0xc4) != 0xffffffffu)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
        loc_4 = (uint32_t)(uintptr_t)(self);
    }
    else
    {
E_1002a3c8:
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))) + (262152)) == 0u)
        {
E_1002a3db:
            eax = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))) + (262152));
E_1002a3d7:
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
E_1002a3dd:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-40), (uint32_t)((XI_GLOBAL(uint32_t, 0x10351514u))));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        t1 = CYyTexMng_FindByNameInResource(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b970u))), (XI_GLOBAL(uint32_t, 0x10351514u)), eax, ebp, ebx, edi, esi, ebp, ebx, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        eax = t1;
E_1002a3f0:
        self->field_0xc4 = (uint32_t)(eax);
;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
E_1002a3f6:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)((XI_GLOBAL(uint32_t, 0x104571d8u))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x8bu));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t2));
    *out_eax = t2;
    *out_edx = (XI_GLOBAL(uint32_t, 0x104571d8u));
    t3 = (XI_GLOBAL(uint32_t, 0x104571d8u));
    pnx_esp = pnx_sp0_src - 0x20u;
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t2), 0x8bu, (uint32_t)(uintptr_t)(t3));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_1002a414:
    esi = 0u;
    edi = 0x104572b8u;
L_1002a41b: ;
E_1002a41b:
    t6 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    if (t6 == 0u)
    {
E_1002a439:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        loc_24 = 0u;
    }
    else
    {
E_1002a420:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
        KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), esi, edi, 0u, ebp, ebx, edi, esi, 0u, (pnx_esp - 0xcu), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
        t7 = (*out_edx);
        edx = t7;
E_1002a42d:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        loc_24 = 1u;
    }
E_1002a444:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(loc_24));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_1002a44e:
    if ((int32_t)(edi + 0x68u) < (int32_t)0x10457388u)
    {
        esi = esi + 1u;
        edi = edi + 0x68u;
        goto L_1002a41b;
    }
E_1002a45a:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x89u));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t10));
    *out_eax = t10;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t11 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    pnx_esp = pnx_sp0_src - 0x20u;
    t12 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t10) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))), (uint32_t)(uintptr_t)(t10), 0x89u, 1u);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_1002a473:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t14 = (KzObject_GetOsmResFile((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_1002a47a:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1002a64d;
    ebp = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    loc_8 = eax;
    loc_c = eax;
L_1002a48c: ;
E_1002a48c:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    t16 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    pnx_esp = pnx_sp0_src - 0x20u;
    t17 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (44))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_1002a494:
    if (eax != 0u)
    {
        esi = eax;
E_1002a49e:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (88)) != 0u)
        {
            ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (88));
E_1002a4a9:
            if (xi_ld32(XI_PTR(unsigned char *, ebp) + (20)) == 0u)
            {
E_1002a4b4:
                if (xi_ld32(XI_PTR(unsigned char *, ebp) + (28)) != 0u) goto L_1002a4ec;
                eax = ebp + 0x1cu;
E_1002a4be:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x10457540u))));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0x208u));
                t19 = ebx * 0xcu + 4u;
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t19));
                *out_eax = (XI_GLOBAL(uint32_t, 0x10457540u));
                *out_edx = t19;
                t20 = (XI_GLOBAL(uint32_t, 0x10457540u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                t21 = CYyVbMng_AcquireVertexBuffer(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b974u))), t20, eax, 0u, t19, 0x208u, 0u, in_cf, ebp, ebx, edi, esi, ebp, ebx, edi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t22 = (*out_edx);
                eax = t21;
                edx = t22;
E_1002a4e4:
                if ((int32_t)eax < 0) goto L_1002a5ab;
L_1002a4ec: ;
E_1002a4ec:
                if (xi_ld32(XI_PTR(unsigned char *, ebp) + (36)) != 0u) goto L_1002a524;
                eax = ebp + 0x24u;
E_1002a4f6:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x10457540u))));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0x208u));
                t23 = ebx * 0xcu + 4u;
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t23));
                *out_eax = (XI_GLOBAL(uint32_t, 0x10457540u));
                *out_edx = t23;
                t24 = (XI_GLOBAL(uint32_t, 0x10457540u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                t25 = CYyVbMng_AcquireVertexBuffer(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b974u))), t24, eax, 0u, t23, 0x208u, 0u, in_cf, ebp, ebx, edi, esi, ebp, ebx, edi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t26 = (*out_edx);
                eax = t25;
                edx = t26;
E_1002a51c:
                if ((int32_t)eax < 0) goto L_1002a5ab;
L_1002a524: ;
E_1002a524:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (52)) == 0u)
                {
E_1002a52f:
                    eax = 0u;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
E_1002a52b:
                    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                }
E_1002a531:
                t27 = xi_ld8(XI_PTR(unsigned char *, eax) + (52));
                if (!(t27 & 1u)) goto L_1002a62f;
E_1002a53b:
                if (xi_ld32(XI_PTR(unsigned char *, ebp) + (44)) != 0u) goto L_1002a56f;
                eax = ebp + 0x2cu;
E_1002a545:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x10457540u))));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0x208u));
                t28 = ebx * 0xcu + 4u;
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t28));
                *out_eax = (XI_GLOBAL(uint32_t, 0x10457540u));
                *out_edx = t28;
                t29 = (XI_GLOBAL(uint32_t, 0x10457540u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                t30 = CYyVbMng_AcquireVertexBuffer(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b974u))), t29, eax, 0u, t28, 0x208u, 0u, in_cf, ebp, ebx, edi, esi, ebp, ebx, edi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t31 = (*out_edx);
                eax = t30;
                edx = t31;
E_1002a56b:
                if ((int32_t)eax < 0) goto L_1002a5ab;
L_1002a56f: ;
E_1002a56f:
                if (xi_ld32(XI_PTR(unsigned char *, ebp) + (52)) != 0u) goto L_1002a62f;
                eax = ebp + 0x34u;
E_1002a57d:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint32_t)((XI_GLOBAL(uint32_t, 0x10457540u))));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0x208u));
                t32 = ebx * 0xcu + 4u;
                xi_st32(pnx_sp0 + (-56), (uint32_t)(t32));
                *out_eax = (XI_GLOBAL(uint32_t, 0x10457540u));
                *out_edx = t32;
                t33 = (XI_GLOBAL(uint32_t, 0x10457540u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                t34 = CYyVbMng_AcquireVertexBuffer(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b974u))), t33, eax, 0u, t32, 0x208u, 0u, in_cf, ebp, ebx, edi, esi, ebp, ebx, edi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t35 = (*out_edx);
                eax = t34;
                edx = t35;
E_1002a5a3:
                if ((int32_t)eax >= 0) goto L_1002a62f;
L_1002a5ab: ;
E_1002a5ab:
                xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
                esi = ebp + 0x24u;
                loc_10 = 2u;
L_1002a5b6: ;
E_1002a5b6:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (-8)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (-8));
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (-8));
                    edi = esi - 8u;
E_1002a5c0:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
                    *out_eax = eax;
                    *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                    t36 = CYyVbMng_ReleaseVertexBuffer(edi);
                    t37 = (*out_edx);
                    eax = t36;
                    edx = t37;
E_1002a5cc:
                    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                }
E_1002a5d2:
                t38 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                if (t38 != 0u)
                {
E_1002a5d7:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
                    *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                    CYyVbMng_ReleaseVertexBuffer(esi);
                    t39 = (*out_edx);
                    edx = t39;
E_1002a5e3:
                    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                }
E_1002a5e9:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                    edi = esi + 8u;
E_1002a5f3:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
                    *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                    CYyVbMng_ReleaseVertexBuffer(edi);
                    t40 = (*out_edx);
                    edx = t40;
E_1002a5ff:
                    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                }
E_1002a605:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
                    edi = esi + 0x10u;
E_1002a60f:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
                    *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
                    CYyVbMng_ReleaseVertexBuffer(edi);
                    t41 = (*out_edx);
                    edx = t41;
E_1002a61b:
                    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                }
E_1002a621:
                xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 - 1u));
                if (loc_10 != 1u)
                {
                    esi = esi + 4u;
                    loc_10 = loc_10 - 1u;
                    goto L_1002a5b6;
                }
L_1002a62f: ;
E_1002a62f:
                xi_st32(XI_PTR(unsigned char *, ebp) + (20), (uint32_t)(ebx));
            }
        }
    }
E_1002a632:
    t42 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12))) + (0)) + 4u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t42));
    if (xi_ld32(XI_PTR(unsigned char *, t42) + (0)) != 0u)
    {
        eax = t42;
        ebp = xi_ld32(XI_PTR(unsigned char *, t42) + (0));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = t42;
        goto L_1002a48c;
    }
E_1002a649:
    eax = xi_ld32(pnx_sp0 + (-8));
L_1002a64d: ;
E_1002a64d:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        edi = eax;
E_1002a665:
L_1002a66d: ;
E_1002a66d:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (12)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
E_1002a674:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            t43 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
            eax = t43;
E_1002a67b:
            if (eax != 0u)
            {
E_1002a67f:
                t44 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, esi) + (24)) * 4u + 0x1cu));
                xi_st32(XI_PTR(unsigned char *, eax) + (68), (uint32_t)(t44));
                t45 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, esi) + (24)) * 4u + 0x24u));
                xi_st32(XI_PTR(unsigned char *, eax) + (72), (uint32_t)(t45));
                t46 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, esi) + (24)) * 4u + 0x2cu));
                xi_st32(XI_PTR(unsigned char *, eax) + (80), (uint32_t)(t46));
                t47 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, esi) + (24)) * 4u + 0x34u));
                xi_st32(XI_PTR(unsigned char *, eax) + (84), (uint32_t)(t47));
            }
E_1002a6a7:
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3));
            t48 = xi_ld32(pnx_sp0 + (-4));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t48));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
            *out_edx = arg1;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (0))) + (28))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(t48), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
            t49 = (*out_edx);
            edx = t49;
        }
E_1002a6c4:
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (4)) != 0u)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (4));
            edi = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) + 4u;
            goto L_1002a66d;
        }
    }
E_1002a6cf:
    esi = 0u;
L_1002a6d1: ;
E_1002a6d1:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    t50 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t50));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x20u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t50) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t50) + (0))), (uint32_t)(uintptr_t)(t50), (uint32_t)(uintptr_t)(esi), 0u);
    t51 = (*out_edx);
    edx = t51;
E_1002a6e5:
    if ((int32_t)(esi + 1u) < 4)
    {
        esi = esi + 1u;
        goto L_1002a6d1;
    }
E_1002a6eb:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return;
}
