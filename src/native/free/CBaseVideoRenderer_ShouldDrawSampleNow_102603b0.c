/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102603b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_ShouldDrawSampleNow_102603b0.h"
#include "CBaseVideoRenderer_PreparePerformanceData_1025ff70.h"

uint32_t CBaseVideoRenderer_ShouldDrawSampleNow(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t of;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x102603cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102603ca;
    case 0x102603ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102603cc;
    case 0x102603d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102603d4;
    case 0x102603f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102603f5;
    case 0x1026043eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026043e;
    case 0x10260440u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10260440;
    case 0x10260448u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10260448;
    case 0x10260452u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10260452;
    case 0x10260456u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10260456;
    case 0x10260458u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10260458;
    case 0x10260460u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10260460;
    case 0x1026046au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026046a;
    case 0x1026046eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1026046e;
    case 0x102604bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_102604bc;
    case 0x102604c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_102604c4;
    case 0x102604c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_102604c6;
    case 0x102604cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_102604ca;
    case 0x102604d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_102604d6;
    case 0x102604dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_102604dc;
    case 0x102604eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_102604ea;
    case 0x102604f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_102604f3;
    case 0x102604f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_102604f7;
    case 0x102604fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_102604fc;
    case 0x10260508u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10260508;
    case 0x10260510u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10260510;
    case 0x1026051au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1026051a;
    case 0x1026051eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1026051e;
    case 0x10260533u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10260533;
    case 0x10260539u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10260539;
    case 0x1026053du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1026053d;
    case 0x10260541u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10260541;
    case 0x10260543u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10260543;
    case 0x10260583u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10260583;
    case 0x10260585u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10260585;
    case 0x1026058du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026058d;
    case 0x1026059au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026059a;
    case 0x102605b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102605b1;
    case 0x102605bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102605bd;
    case 0x102605cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102605cf;
    case 0x102605e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102605e2;
    case 0x102605e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102605e8;
    case 0x102605f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102605f4;
    case 0x102605f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102605f8;
    case 0x102605fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102605fa;
    case 0x10260602u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10260602;
    case 0x10260625u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10260625;
    case 0x1026062bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026062b;
    case 0x1026062fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026062f;
    case 0x10260639u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10260639;
    case 0x10260656u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10260656;
    case 0x10260669u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10260669;
    case 0x1026066eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026066e;
    case 0x10260676u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10260676;
    case 0x1026067au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026067a;
    case 0x102606dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_102606dc;
    case 0x102606e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; goto E_102606e2;
    case 0x102606eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102606ee;
    case 0x10260711u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10260711;
    case 0x10260713u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10260713;
    case 0x1026073cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026073c;
    case 0x10260758u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10260758;
    case 0x1026075au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026075a;
    case 0x10260762u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10260762;
    case 0x1026076cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026076c;
    case 0x10260770u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10260770;
    case 0x10260772u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10260772;
    case 0x1026077au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026077a;
    case 0x10260784u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10260784;
    case 0x10260788u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10260788;
    case 0x1026079au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026079a;
    case 0x102607aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102607ae;
    case 0x102607b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102607b2;
    case 0x102607ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102607cc;
    case 0x102607ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102607ce;
    case 0x102607d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102607d5;
    case 0x102607dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102607dc;
    case 0x102607e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102607e0;
    case 0x102607e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102607e2;
    case 0x102607e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102607e9;
    case 0x102607f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102607f0;
    case 0x102607f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102607f2;
    default: break;
    }

    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u)) < 0)
    {
        ebx = arg_0xc;
        edi = arg_0x8;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x8));
        ebx = arg_0xc;
        edi = arg_0x8;
        zf = xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u)) == 0u;
        sf = (int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x8 + 4u)) < 0;
    E_102603ca: ;
        if (!zf && !sf) goto L_102603d4;
    E_102603cc: ;
        if (ecx < 0x13880u) goto L_102603f5;
L_102603d4: ;
    E_102603d4: ;
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(ecx - 0x13880u));
        t1 = eax - (ecx < 0x13880u);
        xi_st32(XI_PTR(unsigned char *, edi + 4u), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, ebx)) - 0x13880u;
        t3 = xi_ld32(XI_PTR(unsigned char *, ebx + 4u));
        t4 = xi_ld32(XI_PTR(unsigned char *, ebx));
        xi_st32(XI_PTR(unsigned char *, ebx), (uint32_t)(t2));
        t5 = t3 + (t4 - 0x13880u < t4) - 1u;
        xi_st32(XI_PTR(unsigned char *, ebx + 4u), (uint32_t)(t5));
    }
L_102603f5: ;
    E_102603f5: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x118u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi))));
    t6 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11cu), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t7));
    pnx_gcall_at((pnx_sp0_src - 0x2cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7)) + 0xcu)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), 0u, 2u, t7, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)));
    t8 = xi_ld32(pnx_sp0 + (-16)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    t9 = xi_ld32(pnx_sp0 + (-12)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) - (xi_ld32(pnx_sp0 + (-16)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t9));
    if ((int32_t)(t9 - xi_ld32(XI_PTR(unsigned char *, edi + 4u)) - (t8 < xi_ld32(XI_PTR(unsigned char *, edi)))) > -1)
    {
        eax = t9 - xi_ld32(XI_PTR(unsigned char *, edi + 4u)) - (t8 < xi_ld32(XI_PTR(unsigned char *, edi)));
        ecx = t8 - xi_ld32(XI_PTR(unsigned char *, edi));
        edx = t8;
        ebp = t9;
        loc_10 = t8;
        loc_c = t9;
        goto L_10260452;
    }
    eax = t9 - xi_ld32(XI_PTR(unsigned char *, edi + 4u)) - (t8 < xi_ld32(XI_PTR(unsigned char *, edi)));
    ecx = t8 - xi_ld32(XI_PTR(unsigned char *, edi));
    edx = t8;
    ebp = t9;
    sf = (int32_t)(t9 - xi_ld32(XI_PTR(unsigned char *, edi + 4u)) - (t8 < xi_ld32(XI_PTR(unsigned char *, edi))) + 1u) < 0;
    of = (~(t9 - xi_ld32(XI_PTR(unsigned char *, edi + 4u)) - (t8 < xi_ld32(XI_PTR(unsigned char *, edi)))) & (t9 - xi_ld32(XI_PTR(unsigned char *, edi + 4u)) - (t8 < xi_ld32(XI_PTR(unsigned char *, edi))) ^ t9 - xi_ld32(XI_PTR(unsigned char *, edi + 4u)) - (t8 < xi_ld32(XI_PTR(unsigned char *, edi))) + 1u)) >> 0x1fu;
    loc_10 = t8;
    loc_c = t9;
    E_1026043e: ;
    if (sf != of) goto L_10260448;
    E_10260440: ;
    if (ecx >= 0xe2329b00u) goto L_10260452;
L_10260448: ;
    E_10260448: ;
    arg_0xc = 0xe2329b00u;
L_1026046e: ;
    E_1026046e: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp));
    arg_0x8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edx));
    t10 = (uint32_t)((int32_t)arg_0xc >> 0x1fu);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t10));
    t11 = arg_0xc;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t11));
    *out_eax = arg_0x8;
    t12 = arg_0x8;
    t13 = pnx_gcall_at((pnx_sp0_src - 0x2cu), xi_ld32(XI_PTR(unsigned char *, t12 + 0xc0u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 4u, t11, t10, edx, ebp);
    t14 = -(t13 != 0u) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xecu), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, ebx)) - xi_ld32(XI_PTR(unsigned char *, edi));
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x110u));
    arg_0x8 = t15;
    if ((int32_t)arg_0x8 > (int32_t)(t16 + (uint32_t)((int32_t)(t16 + ((uint32_t)((int32_t)t16 >> 0x1fu) & 0x1fu)) >> 5u)))
    {
        ecx = t14;
        edx = t16 + (uint32_t)((int32_t)(t16 + ((uint32_t)((int32_t)t16 >> 0x1fu) & 0x1fu)) >> 5u);
        goto L_102604c6;
    }
    eax = (uint32_t)((int32_t)(t16 + ((uint32_t)((int32_t)t16 >> 0x1fu) & 0x1fu)) >> 5u);
    ecx = t14;
    edx = t16 + (uint32_t)((int32_t)(t16 + ((uint32_t)((int32_t)t16 >> 0x1fu) & 0x1fu)) >> 5u);
    ebx = t16;
    ebp = arg_0x8;
    E_102604bc: ;
    if ((int32_t)ebp >= (int32_t)(ebx - eax)) goto L_102604d6;
    eax = ebp;
    E_102604c4: ;
L_102604ca: ;
    E_102604ca: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x110u), (uint32_t)(eax));
L_102604d6: ;
    E_102604d6: ;
    if (ecx == 0u) goto L_102604ea;
    E_102604dc: ;
    t17 = arg_0x4;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t17));
    *out_eax = t17;
    t18 = pnx_gcall_at((pnx_sp0_src - 0x2cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t17)) + 0x3cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t17)), 0u, 1u, t17);
    if (t18 == 0u) goto L_102604f7;
L_102604ea: ;
    E_102604ea: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe8u)) == 0xffffffffu) goto L_102604f7;
    E_102604f3: ;
    eax = 0u;
L_102604fc: ;
    E_102604fc: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    if ((int32_t)arg_0xc <= 0)
    {
        ecx = arg_0xc;
        loc_18 = eax;
    E_10260510: ;
        if ((int32_t)ecx >= (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x100u))) goto L_10260533;
        ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x100u));
    E_1026051a: ;
        if (eax != 0u) goto L_10260533;
    E_1026051e: ;
        t19 = ebx - (uint32_t)((int32_t)(ebx + ((uint32_t)((int32_t)ebx >> 0x1fu) & 7u)) >> 3u);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x100u), (uint32_t)(t19));
    }
    else
    {
        ecx = arg_0xc;
        loc_18 = eax;
    E_10260508: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x100u), (uint32_t)(0u));
    }
L_10260539: ;
    E_10260539: ;
    if ((int32_t)ecx >= 0)
    {
    E_10260541: ;
        ecx = 0u;
    }
    else
    {
    E_1026053d: ;
        ecx = -ecx;
    }
    E_10260543: ;
    t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u)) * 3u;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t20));
    t21 = ecx + t20 + ((uint32_t)((int32_t)(ecx + t20) >> 0x1fu) & 3u);
    t22 = xi_ld32(pnx_sp0 + (-16)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)((int32_t)t21 >> 2u)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t22));
    if ((int32_t)(xi_ld32(pnx_sp0 + (-12)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) - (xi_ld32(pnx_sp0 + (-16)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u)))) < 0)
    {
        eax = xi_ld32(pnx_sp0 + (-12)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) - (xi_ld32(pnx_sp0 + (-16)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u)));
        ecx = t22;
        edx = t22;
        ebx = (uint32_t)((int32_t)t21 >> 2u);
        loc_14 = t20;
        loc_1c = (uint32_t)((int32_t)t21 >> 2u);
        loc_8 = t22;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-12)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) - (xi_ld32(pnx_sp0 + (-16)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u)));
        ecx = t22;
        edx = t22;
        ebx = (uint32_t)((int32_t)t21 >> 2u);
        zf = xi_ld32(pnx_sp0 + (-12)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) == xi_ld32(pnx_sp0 + (-16)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u));
        sf = (int32_t)(xi_ld32(pnx_sp0 + (-12)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) - (xi_ld32(pnx_sp0 + (-16)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u)))) < 0;
        loc_14 = t20;
        loc_1c = (uint32_t)((int32_t)t21 >> 2u);
        loc_8 = t22;
    E_10260583: ;
        if (!zf && !sf) goto L_1026058d;
    E_10260585: ;
        if (edx <= 0x989680u) goto L_1026059a;
L_1026058d: ;
    E_1026058d: ;
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x989680u));
        edx = 0x989680u;
        loc_8 = 0x989680u;
    }
L_1026059a: ;
    E_1026059a: ;
    t23 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu));
    arg_0x4 = edx;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xf4u)) * 3u) <= (int32_t)t23) goto L_1026062b;
    E_102605b1: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xecu)) == 0u)
    {
    E_102605cf: ;
        ebx = (int32_t)(arg_0xc * 2u) < (int32_t)arg_0x8;
        ebp = arg_0xc;
    }
    else
    {
    E_102605bd: ;
        ebx = (int32_t)arg_0xc <= (int32_t)(arg_0x8 << 2u);
        ebp = arg_0xc;
    }
    E_102605e2: ;
    if (ebx != 0u) goto L_10260625;
    edx = ebx;
    E_102605e8: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u)) > 80000) goto L_10260625;
    E_102605f4: ;
    if ((int32_t)eax > 0) goto L_10260625;
    sf = (int32_t)eax < 0;
    E_102605f8: ;
    if (sf) goto L_10260602;
    E_102605fa: ;
    if (ecx > 0x989680u) goto L_10260625;
L_10260602: ;
    E_10260602: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe8u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u), (uint32_t)(loc_1c));
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    *out_edx = edx;
    return 0x80004005u;
L_10260452: ;
    E_10260452: ;
    if ((int32_t)eax < 0) goto L_1026046a;
    zf = eax == 0u;
    sf = (int32_t)eax < 0;
    E_10260456: ;
    if (!zf && !sf) goto L_10260460;
    E_10260458: ;
    if (ecx <= 0x1dcd6500u) goto L_1026046a;
L_10260460: ;
    E_10260460: ;
    arg_0xc = 0x1dcd6500u;
    goto L_1026046e;
L_1026046a: ;
    E_1026046a: ;
    arg_0xc = ecx;
    goto L_1026046e;
L_102604c6: ;
    E_102604c6: ;
    eax = arg_0x8;
    goto L_102604ca;
L_102604f7: ;
    E_102604f7: ;
    eax = 1u;
    goto L_102604fc;
L_10260533: ;
    E_10260533: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x100u), (uint32_t)(ecx));
    goto L_10260539;
L_10260625: ;
    E_10260625: ;
    ebx = loc_1c;
L_1026062f: ;
    E_1026062f: ;
    if (loc_18 != 0u) goto L_10260669;
    E_10260639: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu)) <= (int32_t)(arg_0x8 + (uint32_t)((int32_t)(arg_0x8 + ((uint32_t)((int32_t)arg_0x8 >> 0x1fu) & 0xfu)) >> 4u)))
    {
        ecx = 0u;
        goto L_1026066e;
    }
    E_10260656: ;
    t24 = arg_0x8;
    if ((int32_t)ebp <= (int32_t)-(t24 * 0xau))
    {
        ecx = 0u;
        goto L_1026066e;
    }
L_10260669: ;
    E_10260669: ;
    ecx = 1u;
L_1026066e: ;
    E_1026066e: ;
    if ((int32_t)ebp < -9000000) goto L_102606ee;
    E_10260676: ;
    if (ecx == 0u) goto L_102606ee;
    E_1026067a: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_8));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebp));
    t25 = (uint32_t)((int32_t)(loc_14 + ((uint32_t)((int32_t)loc_14 >> 0x1fu) & 3u)) >> 2u);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u), (uint32_t)(t25));
    t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe8u), (uint32_t)(0u));
    t27 = (uint32_t)((int32_t)(loc_8 + t26 * 3u + ((uint32_t)((int32_t)(loc_8 + t26 * 3u) >> 0x1fu) & 3u)) >> 2u);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu), (uint32_t)(t27));
    *out_edx = (uint32_t)((int32_t)(loc_8 + t26 * 3u) >> 0x1fu) & 3u;
    CBaseVideoRenderer_PreparePerformanceData(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), ebp, loc_8);
    t28 = (*out_edx);
    t29 = xi_ld32(pnx_sp0 + (-16));
    t30 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u), (uint32_t)(t29));
    t31 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x100u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu), (uint32_t)(t30));
    if ((int32_t)t31 <= (int32_t)ebp)
    {
        edx = t28;
    }
    else
    {
        edx = t28;
    E_102606dc: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x100u), (uint32_t)(ebp));
    }
    E_102606e2: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    *out_edx = edx;
    return 0u;
L_1026062b: ;
    E_1026062b: ;
    ebp = arg_0xc;
    goto L_1026062f;
L_102606ee: ;
    E_102606ee: ;
    t32 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe8u)) + 1u;
    t33 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x100u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe8u), (uint32_t)(t32));
    t34 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu), (uint32_t)(t34));
    if ((int32_t)t33 >= (int32_t)-t34)
    {
        eax = t33;
    }
    else
    {
        edx = -t34;
    E_10260711: ;
        eax = edx;
    }
    E_10260713: ;
    t35 = eax + xi_ld32(XI_PTR(unsigned char *, edi));
    t36 = xi_ld32(XI_PTR(unsigned char *, edi));
    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(t35));
    t37 = (uint32_t)((int32_t)eax >> 0x1fu) + xi_ld32(XI_PTR(unsigned char *, edi + 4u)) + (eax + t36 < t36);
    xi_st32(XI_PTR(unsigned char *, edi + 4u), (uint32_t)(t37));
    t38 = (int32_t)-ebp > 0;
    arg_0x8 = t38;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x108u), (uint32_t)(ebx));
    if ((int32_t)-ebp > 0 != 1u)
    {
        edx = -ebp;
    E_1026079a: ;
        t41 = xi_ld32(pnx_sp0 + (-16));
        t42 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u), (uint32_t)(t41));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu), (uint32_t)(t42));
    }
    else
    {
        edx = -ebp;
    E_1026073c: ;
        t39 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
        if ((int32_t)(t39 - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) - (xi_ld32(XI_PTR(unsigned char *, edi)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u)))) > -1)
        {
            eax = t39 - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) - (xi_ld32(XI_PTR(unsigned char *, edi)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u)));
            ecx = xi_ld32(XI_PTR(unsigned char *, edi)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u));
            ebx = xi_ld32(XI_PTR(unsigned char *, edi));
            ebp = t39;
            goto L_1026076c;
        }
        eax = t39 - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) - (xi_ld32(XI_PTR(unsigned char *, edi)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u)));
        ecx = xi_ld32(XI_PTR(unsigned char *, edi)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u));
        ebx = xi_ld32(XI_PTR(unsigned char *, edi));
        ebp = t39;
        sf = (int32_t)(t39 - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) - (xi_ld32(XI_PTR(unsigned char *, edi)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u))) + 1u) < 0;
        of = (~(t39 - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) - (xi_ld32(XI_PTR(unsigned char *, edi)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u)))) & (t39 - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) - (xi_ld32(XI_PTR(unsigned char *, edi)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u))) ^ t39 - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)) - (xi_ld32(XI_PTR(unsigned char *, edi)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u))) + 1u)) >> 0x1fu;
    E_10260758: ;
        if (sf != of) goto L_10260762;
    E_1026075a: ;
        if (ecx >= 0xe2329b00u) goto L_1026076c;
L_10260762: ;
    E_10260762: ;
        arg_0x4 = 0xe2329b00u;
L_10260788: ;
    E_10260788: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu), (uint32_t)(ebp));
        t40 = arg_0xc;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u), (uint32_t)(ebx));
        ebp = t40;
    }
    E_102607ae: ;
    if ((int32_t)edx <= 0)
    {
    E_102607f0: ;
        eax = ebp;
    }
    else
    {
    E_102607b2: ;
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, edi + 4u)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11cu)) - (xi_ld32(XI_PTR(unsigned char *, edi)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x118u)))) > -1)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x118u));
            edi = xi_ld32(XI_PTR(unsigned char *, edi + 4u)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11cu)) - (xi_ld32(XI_PTR(unsigned char *, edi)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x118u)));
            goto L_102607dc;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, edi)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x118u));
        sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, edi + 4u)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11cu)) - (xi_ld32(XI_PTR(unsigned char *, edi)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x118u))) + 1u) < 0;
        of = (~(xi_ld32(XI_PTR(unsigned char *, edi + 4u)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11cu)) - (xi_ld32(XI_PTR(unsigned char *, edi)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x118u)))) & (xi_ld32(XI_PTR(unsigned char *, edi + 4u)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11cu)) - (xi_ld32(XI_PTR(unsigned char *, edi)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x118u))) ^ xi_ld32(XI_PTR(unsigned char *, edi + 4u)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11cu)) - (xi_ld32(XI_PTR(unsigned char *, edi)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x118u))) + 1u)) >> 0x1fu;
        edi = xi_ld32(XI_PTR(unsigned char *, edi + 4u)) - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x11cu)) - (xi_ld32(XI_PTR(unsigned char *, edi)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x118u)));
    E_102607cc: ;
        if (sf != of) goto L_102607d5;
    E_102607ce: ;
        if (eax >= 0xe2329b00u) goto L_102607dc;
L_102607d5: ;
    E_102607d5: ;
        eax = 0xe2329b00u;
    }
L_102607f2: ;
    E_102607f2: ;
    t43 = arg_0x4;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t43));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    *out_edx = t43;
    CBaseVideoRenderer_PreparePerformanceData(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), eax, t43);
    t44 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    *out_edx = t44;
    return arg_0x8;
L_1026076c: ;
    E_1026076c: ;
    if ((int32_t)eax < 0) goto L_10260784;
    zf = eax == 0u;
    sf = (int32_t)eax < 0;
    E_10260770: ;
    if (!zf && !sf) goto L_1026077a;
    E_10260772: ;
    if (ecx <= 0x1dcd6500u) goto L_10260784;
L_1026077a: ;
    E_1026077a: ;
    arg_0x4 = 0x1dcd6500u;
    goto L_10260788;
L_10260784: ;
    E_10260784: ;
    arg_0x4 = ecx;
    goto L_10260788;
L_102607dc: ;
    E_102607dc: ;
    if ((int32_t)edi >= 0)
    {
        zf = edi == 0u;
        sf = (int32_t)edi < 0;
    E_102607e0: ;
        if (!zf && !sf) goto L_102607e9;
    E_102607e2: ;
        if (eax <= 0x1dcd6500u) goto L_102607f2;
L_102607e9: ;
    E_102607e9: ;
        eax = 0x1dcd6500u;
    }
    goto L_102607f2;
    return 0u;
}
