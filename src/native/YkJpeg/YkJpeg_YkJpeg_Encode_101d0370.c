/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d0370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkJpeg_YkJpeg_Encode_101d0370.h"
#include "Allocator_Generic_10311bfb.h"
#include "JpegScreenshot_PutFFThenByte_101d0a40.h"
#include "JpegScreenshot_PutWordBE_101d0a20.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YkChangeDebug_101d0a60.h"
#include "YkJpeg_CutColor_101cfa00.h"
#include "YkJpeg_DCTBlock_101cff60.h"
#include "YkJpeg_Encode_shared_step_101d01b0.h"
#include "YkJpeg_Init_101d0860.h"
#include "YkJpeg_MakeHuff_101cf870.h"
#include "YkJpeg_MakeQt_101cf660.h"
#include "YkJpeg_YkJpeg_CopyBlock_101cfdb0.h"
#include "YkJpeg_YkJpeg_Dispose_101d0880.h"
#include "YkJpeg_YkJpeg_EncodeBlock_101d0210.h"
#include "YkJpeg_YkJpeg_PutBytes_101d09e0.h"
#include "YkJpeg_YkJpeg_write_scanlines_101cfeb0.h"
#include "YkJpeg_fn_101d05e0_101d05e0.h"
#include "YkJpgBit_ctor_101d08e0.h"

uint32_t YkJpeg_YkJpeg_Encode(uint32_t pnx_entry, struct YkJpeg *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x430u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_404;
    uint32_t loc_420;
    uint32_t loc_424;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x101d0381u: eax = (*out_eax); self = XI_CAST(struct YkJpeg *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-1040)); in_ebp = xi_ld32(pnx_sp0 + (-1036)); *out_ebp = xi_ld32(pnx_sp0 + (-1036)); *out_esi = xi_ld32(pnx_sp0 + (-1040)); goto E_101d0381;
    case 0x101d0386u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkJpeg *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-1040)); in_ebp = xi_ld32(pnx_sp0 + (-1036)); *out_ebp = xi_ld32(pnx_sp0 + (-1036)); *out_esi = xi_ld32(pnx_sp0 + (-1040)); goto E_101d0386;
    case 0x101d0398u: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkJpeg *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101d0398;
    case 0x101d039fu: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkJpeg *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101d039f;
    case 0x101d03a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkJpeg *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101d03a6;
    case 0x101d03bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101d03bc;
    case 0x101d03ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkJpeg *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101d03cc;
    case 0x101d03dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkJpeg *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101d03da;
    case 0x101d03ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkJpeg *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101d03ec;
    case 0x101d03eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkJpeg *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101d03ee;
    case 0x101d03f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101d03f5;
    case 0x101d0405u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkJpeg *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101d0405;
    case 0x101d04b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkJpeg *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_420 = xi_ld32(pnx_sp0 + (-1056)); loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_101d04b9;
    case 0x101d04cau: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkJpeg *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_420 = xi_ld32(pnx_sp0 + (-1056)); loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_101d04ca;
    case 0x101d04ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkJpeg *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101d04cc;
    case 0x101d04d3u: eax = (*out_eax); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkJpeg *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_420 = xi_ld32(pnx_sp0 + (-1056)); loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_101d04d3;
    case 0x101d04eeu: self = XI_CAST(struct YkJpeg *, (*out_ecx)); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_101d04ee;
    case 0x101d04f5u: self = XI_CAST(struct YkJpeg *, (*out_ecx)); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_101d04f5;
    case 0x101d04fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkJpeg *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101d04fa;
    case 0x101d050eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkJpeg *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101d050e;
    case 0x101d0533u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct YkJpeg *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101d0533;
    case 0x101d0594u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkJpeg *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_420 = xi_ld32(pnx_sp0 + (-1056)); loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_101d0594;
    case 0x101d05a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct YkJpeg *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_420 = xi_ld32(pnx_sp0 + (-1056)); loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_101d05a3;
    default: break;
    }
E_101d0370:
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(in_esi));
    if ((self->m_jpeg) == 0u)
    {
        eax = (self->m_jpeg);
        edx = in_edx;
    }
    else
    {
        eax = (self->m_jpeg);
E_101d0381:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x410u);
        t1 = (YkJpeg_YkJpeg_Dispose((uint32_t)(uintptr_t)(self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_101d0386:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x410u;
    *out_eax = (YkJpeg_Init(XI_PTRP(uint32_t *, self)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((int32_t)arg4 < 0)
    {
        ecx = t3;
        edx = t4;
E_101d039f:
        xi_st8(pnx_sp0 + (-1029), (uint8_t)(1u));
        eax = -arg4;
    }
    else
    {
        ecx = t3;
        edx = t4;
E_101d0398:
        xi_st8(pnx_sp0 + (-1029), (uint8_t)(0u));
        eax = arg4;
    }
E_101d03a6:
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(0xa00000u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x408u;
    t5 = Allocator_Generic(0xa00000u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    self->m_jpeg = (uint32_t)(t5);
;
    if (t5 != 0u)
    {
        ecx = t6;
        edx = t7;
        ebp = eax;
        eax = t5;
        goto L_101d03cc;
    }
E_101d03bc:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-1040));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-1036));
    return 1u;
L_101d03cc: ;
E_101d03cc:
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(0x14u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x410u;
    t8 = Mem_AllocDefault(0x14u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    if (t8 == 0u)
    {
        edx = t9;
E_101d03ec:
        eax = 0u;
    }
    else
    {
        eax = t8;
        edx = t9;
E_101d03da:
        xi_st32(pnx_sp0 + (-1044), (uint32_t)(0xa00000u));
        t10 = (self->m_jpeg);
        xi_st32(pnx_sp0 + (-1048), (uint32_t)(t10));
        *out_eax = eax;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x410u);
        t11 = (YkJpgBit_ctor(XI_CAST(uint32_t *, eax), t10, 0xa00000u), 0u);
        t12 = (*out_edx);
        eax = t11;
        edx = t12;
    }
E_101d03ee:
    self->m_out = (void *)(uintptr_t)(eax);
;
    if (eax != 0u) goto L_101d0405;
E_101d03f5:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-1040));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-1036));
    return 1u;
L_101d0405: ;
E_101d0405:
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(0x19u));
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(0x1037e2f4u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x418u;
    t13 = (YkJpeg_YkJpeg_PutBytes(eax, 0x1037e2f4u, 0x19u), 0u);
    xi_st32(pnx_sp0 + (-1052), (uint32_t)((uint16_t)arg2));
    *out_ebx = arg2;
    *out_edx = (uint16_t)arg2;
    *out_eax = (JpegScreenshot_PutWordBE((uint32_t)((uint16_t)arg2), (*out_esi), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-1052), (uint32_t)((uint16_t)arg1));
    *out_ebx = arg2;
    *out_eax = (uint16_t)arg1;
    *out_edx = t14;
    t15 = (JpegScreenshot_PutWordBE((uint32_t)((uint16_t)arg1), (*out_esi), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(0x1037e310u));
    *out_ebx = arg2;
    *out_edx = t16;
    t17 = (YkJpeg_YkJpeg_PutBytes((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->m_out)), 0x1037e310u, 0xau), 0u);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(0xfeu));
    *out_ebx = arg2;
    *out_edx = t18;
    t19 = ((uint32_t)(uintptr_t)self->m_out);
    t20 = (JpegScreenshot_PutFFThenByte(t19, 0xfeu, 0xfeu, (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    *out_ebx = arg2;
    *out_edx = t22;
    t23 = (YkJpeg_fn_101d05e0(0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    edi = t23;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t26 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(t26 + 3u));
    *out_ebx = arg2;
    *out_eax = eax;
    *out_edx = t25;
    t27 = ((uint32_t)(uintptr_t)self->m_out);
    t28 = (JpegScreenshot_PutWordBE((uint32_t)(t26 + 3u), (*out_esi), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(t26 + 1u));
    *out_ebx = arg2;
    *out_edx = t30;
    t31 = (YkJpeg_fn_101d05e0(0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t32 = (*out_edx);
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(t31));
    *out_ebx = arg2;
    *out_edx = t32;
    t33 = (YkJpeg_YkJpeg_PutBytes((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->m_out)), t31, xi_ld32(pnx_sp0 + (-1052))), 0u);
    t34 = (*out_edx);
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(ebp));
    *out_edx = t34;
    t35 = (YkJpeg_MakeQt(XI_PTRP(unsigned char *, self), ebp, (pnx_esp - 0x8u), ebp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t36 = (*out_edx);
    *out_ebx = arg2;
    *out_edx = t36;
    t37 = (YkJpeg_MakeHuff(XI_PTRP(unsigned char *, self), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t38 = (*out_edx);
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(0x1037e31cu));
    *out_ebx = arg2;
    *out_edx = t38;
    *out_eax = (YkJpeg_YkJpeg_PutBytes((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->m_out)), 0x1037e31cu, 0xeu), 0u);
    t39 = (*out_edx);
    xi_st32(pnx_sp0 + (-1028), (uint32_t)(0u));
    if ((int32_t)arg2 <= 0)
    {
        eax = 0u;
        edx = t39;
        goto L_101d05a3;
    }
    eax = 0u;
    edx = t39;
    loc_404 = 0u;
L_101d04b9: ;
E_101d04b9:
    if ((int32_t)arg1 > 0)
    {
E_101d04ca:
        ebp = 0u;
L_101d04d3: ;
E_101d04d3:
        xi_st32(pnx_sp0 + (-1052), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
        xi_st32(pnx_sp0 + (-1056), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-1060), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-1064), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-1068), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-1072), (uint32_t)(arg1));
        if (xi_ld8(pnx_sp0 + (-1029)) == 0u)
        {
            loc_420 = eax;
            loc_424 = ebp;
E_101d04f5:
            *out_eax = arg3;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
            pnx_esp = pnx_sp0_src - 0x418u;
            t42 = (YkJpeg_YkJpeg_CopyBlock(arg1, arg2, arg3, loc_424, loc_420, (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), ebx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t43 = (*out_edx);
            eax = t42;
            edx = t43;
        }
        else
        {
            loc_420 = eax;
            loc_424 = ebp;
E_101d04ee:
            *out_eax = arg3;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1024));
            pnx_esp = pnx_sp0_src - 0x418u;
            t40 = (YkJpeg_YkJpeg_write_scanlines(loc_424, (uint32_t)(pnx_sp0_src - 0x400u), arg1, arg2, arg3, loc_420, loc_420), 0u);
            t41 = (*out_edx);
            eax = t40;
            edx = t41;
        }
E_101d04fa:
        xi_st32(pnx_sp0 + (-1052), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1024))));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x418u;
        t44 = (YkJpeg_CutColor(XI_PTRP(unsigned char *, self), (uint32_t)(pnx_sp0_src + (uint32_t)(-1024)), (pnx_sp0_src - 0x420u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t45 = (*out_edx);
        eax = t44;
        edx = t45;
        ebx = 4u;
        edi = (uint32_t)(uintptr_t)(self) + 0x1cu;
L_101d050e: ;
E_101d050e:
        xi_st32(pnx_sp0 + (-1052), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x418u;
        t46 = (YkJpeg_DCTBlock(edi), 0u);
        t47 = (*out_edx);
        xi_st32(pnx_sp0 + (-1052), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-1056), (uint32_t)(edi));
        *out_edx = t47;
        t48 = (YkJpeg_Encode_shared_step(XI_PTRP(unsigned char *, self), edi, 0u), 0u);
        t49 = (*out_edx);
        xi_st32(pnx_sp0 + (-1052), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-1056), (uint32_t)(edi));
        *out_edx = t49;
        t50 = (YkJpeg_YkJpeg_EncodeBlock(XI_PTRP(struct YkJpeg *, self), edi, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t51 = (*out_edx);
        if (ebx != 1u)
        {
            eax = t50;
            edx = t51;
            ebx = ebx - 1u;
            edi = edi + 0x100u;
            goto L_101d050e;
        }
        eax = t50;
        edx = t51;
E_101d0533:
        xi_st32(pnx_sp0 + (-1052), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x41cu));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x418u;
        t52 = (YkJpeg_DCTBlock((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x41cu)), 0u);
        t53 = (*out_edx);
        xi_st32(pnx_sp0 + (-1052), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-1056), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x41cu));
        *out_edx = t53;
        t54 = (YkJpeg_Encode_shared_step(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x41cu), 1u), 0u);
        t55 = (*out_edx);
        xi_st32(pnx_sp0 + (-1052), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-1056), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x41cu));
        *out_edx = t55;
        t56 = (YkJpeg_YkJpeg_EncodeBlock(XI_PTRP(struct YkJpeg *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x41cu), 1u, 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t57 = (*out_edx);
        xi_st32(pnx_sp0 + (-1052), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x51cu));
        *out_edx = t57;
        t58 = (YkJpeg_DCTBlock((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x51cu)), 0u);
        t59 = (*out_edx);
        xi_st32(pnx_sp0 + (-1052), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-1056), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x51cu));
        *out_edx = t59;
        t60 = (YkJpeg_Encode_shared_step(XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x51cu), 2u), 0u);
        t61 = (*out_edx);
        xi_st32(pnx_sp0 + (-1052), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-1056), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x51cu));
        *out_edx = t61;
        *out_eax = (YkJpeg_YkJpeg_EncodeBlock(XI_PTRP(struct YkJpeg *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x51cu), 2u, 2u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t62 = (*out_edx);
        if ((int32_t)(ebp + 0x10u) < (int32_t)arg1)
        {
            eax = xi_ld32(pnx_sp0 + (-1028));
            edx = t62;
            ebp = ebp + 0x10u;
            goto L_101d04cc;
        }
        eax = xi_ld32(pnx_sp0 + (-1028));
        edx = t62;
    }
E_101d0594:
    xi_st32(pnx_sp0 + (-1028), (uint32_t)(eax + 0x10u));
    if ((int32_t)(eax + 0x10u) < (int32_t)arg2)
    {
        loc_404 = eax + 0x10u;
        eax = eax + 0x10u;
        goto L_101d04b9;
    }
    eax = eax + 0x10u;
L_101d05a3: ;
E_101d05a3:
    *out_ebx = arg2;
    pnx_esp = pnx_sp0_src - 0x418u;
    t63 = (YkChangeDebug((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->m_out))), 0u);
    t64 = (*out_edx);
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(0x1037e32au));
    *out_ebx = arg2;
    *out_eax = (YkJpeg_YkJpeg_PutBytes((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->m_out)), 0x1037e32au, 2u), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-1044));
    *out_esi = xi_ld32(pnx_sp0 + (-1040));
    *out_edi = xi_ld32(pnx_sp0 + (-1048));
    *out_ebp = xi_ld32(pnx_sp0 + (-1036));
    return (int32_t)xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->m_out)) + (12)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->m_out)) + (16));
L_101d04cc: ;
E_101d04cc:
    loc_404 = xi_ld32(pnx_sp0 + (-1028));
    goto L_101d04d3;
    return eax;
}
