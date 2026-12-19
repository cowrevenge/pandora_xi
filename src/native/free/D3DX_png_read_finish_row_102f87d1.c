/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f87d1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_read_finish_row_102f87d1.h"
#include "D3DX_inflateReset_102f6fbf.h"
#include "D3DX_png_error_102ef234.h"
#include "D3DX_png_get_uint_32_102f76da.h"
#include "D3DX_png_memset_check_102f76a9.h"
#include "D3DX_png_reset_crc_102f20e1.h"

void D3DX_png_read_finish_row(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102f87edu: ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f87ed;
    case 0x102f87ffu: ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102f87ff;
    case 0x102f8819u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; goto E_102f8819;
    case 0x102f882au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; goto E_102f882a;
    case 0x102f886du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; goto E_102f886d;
    case 0x102f8895u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; goto E_102f8895;
    case 0x102f889eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f889e;
    case 0x102f88a8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f88a8;
    case 0x102f88b9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f88b9;
    case 0x102f88c2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f88c2;
    case 0x102f88cau: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f88ca;
    case 0x102f88d0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f88d0;
    case 0x102f8911u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102f8911;
    case 0x102f891eu: ecx = in_ecx; edx = machine_edx; goto E_102f891e;
    case 0x102f8926u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f8926;
    case 0x102f8941u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f8941;
    case 0x102f8944u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f8944;
    case 0x102f895au: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f895a;
    case 0x102f8969u: eax = in_eax; edx = machine_edx; edi = machine_edi; goto E_102f8969;
    case 0x102f896du: eax = in_eax; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; goto E_102f896d;
    case 0x102f8974u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102f8974;
    case 0x102f8979u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102f8979;
    case 0x102f8982u: eax = in_eax; edx = machine_edx; edi = machine_edi; goto E_102f8982;
    case 0x102f898bu: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102f898b;
    case 0x102f899du: eax = in_eax; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; goto E_102f899d;
    case 0x102f89a2u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; goto E_102f89a2;
    case 0x102f89a7u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; goto E_102f89a7;
    case 0x102f89afu: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102f89af;
    case 0x102f89bcu: eax = in_eax; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; goto E_102f89bc;
    case 0x102f89c7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f89c7;
    case 0x102f89cfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f89cf;
    case 0x102f89d4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f89d4;
    case 0x102f89e1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f89e1;
    case 0x102f89efu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102f89ef;
    case 0x102f89f2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f89f2;
    default: break;
    }
E_102f87d1:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(XI_PTR(unsigned char *, arg1) + (212), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (212)) + 1u));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (212)) < xi_ld32(XI_PTR(unsigned char *, arg1) + (192)))
    {
        edx = in_edx;
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_esi;
        goto L_102f89f2;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (212));
E_102f87ed:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (275)) == 0u)
    {
        eax = arg1 + 0xd4u;
        edx = in_edx;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_esi;
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_edi;
        goto L_102f889e;
    }
E_102f87ff:
    xi_st32(XI_PTR(unsigned char *, arg1) + (212), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (200)) + 1u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (216));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-4)));
    t3 = (D3DX_png_memset_check(arg1, t2, 0u, t1, &pnx_callee_eax), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    eax = t3;
    ecx = t4;
    edx = t5;
    ebx = in_ebx;
L_102f8819: ;
E_102f8819:
    xi_st8(XI_PTR(unsigned char *, arg1) + (276), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (276)) + 1u)));
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (276)) >= 7u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_102f889e;
    }
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (276));
E_102f882a:
    t6 = xi_divu(xi_ld32(XI_PTR(unsigned char *, arg1) + (184)) + xi_ld32(XI_PTR(unsigned char *, 0x10348928u + (uint8_t)ebx * 4u)) - xi_ld32(XI_PTR(unsigned char *, 0x1034890cu + (uint8_t)ebx * 4u)) - 1u, xi_ld32(XI_PTR(unsigned char *, 0x10348928u + (uint8_t)ebx * 4u)));
    t7 = xi_modu(xi_ld32(XI_PTR(unsigned char *, arg1) + (184)) + xi_ld32(XI_PTR(unsigned char *, 0x10348928u + (uint8_t)ebx * 4u)) - xi_ld32(XI_PTR(unsigned char *, 0x1034890cu + (uint8_t)ebx * 4u)) - 1u, xi_ld32(XI_PTR(unsigned char *, 0x10348928u + (uint8_t)ebx * 4u)));
    t8 = xi_ld8(XI_PTR(unsigned char *, arg1) + (281));
    t9 = xi_ld8(XI_PTR(unsigned char *, arg1) + (96));
    xi_st32(XI_PTR(unsigned char *, arg1) + (208), (uint32_t)(t6));
    t10 = ((t8 * t6 + 7u) >> 3u) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (204), (uint32_t)(t10));
    if ((t9 & 2u) != 0u)
    {
        eax = t6;
        ecx = (uint32_t)(uint8_t)ebx << 2u;
        edx = t10;
        goto L_102f8895;
    }
    ecx = (uint32_t)(uint8_t)ebx << 2u;
E_102f886d:
    t11 = xi_divu(xi_ld32(XI_PTR(unsigned char *, arg1) + (188)) + xi_ld32(XI_PTR(unsigned char *, 0x10348960u + ecx)) - xi_ld32(XI_PTR(unsigned char *, 0x10348944u + ecx)) - 1u, xi_ld32(XI_PTR(unsigned char *, 0x10348960u + ecx)));
    t12 = xi_modu(xi_ld32(XI_PTR(unsigned char *, arg1) + (188)) + xi_ld32(XI_PTR(unsigned char *, 0x10348960u + ecx)) - xi_ld32(XI_PTR(unsigned char *, 0x10348944u + ecx)) - 1u, xi_ld32(XI_PTR(unsigned char *, 0x10348960u + ecx)));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (208));
    xi_st32(XI_PTR(unsigned char *, arg1) + (192), (uint32_t)(t11));
    if (t13 == 0u)
    {
        eax = t11;
        edx = t12;
        goto L_102f8819;
    }
    eax = t11;
    edx = t12;
L_102f8895: ;
E_102f8895:
    if ((uint8_t)ebx < 7u) goto L_102f89ef;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_102f889e: ;
E_102f889e:
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (92)) & 0x20u) != 0u) goto L_102f89c7;
E_102f88a8:
    xi_st32(XI_PTR(unsigned char *, arg1) + (112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(XI_PTR(unsigned char *, arg1) + (116), (uint32_t)(1u));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
L_102f88b9: ;
E_102f88b9:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) != 0u) goto L_102f895a;
E_102f88c2:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (252)) != 0u) goto L_102f8926;
E_102f88ca:
L_102f88d0: ;
E_102f88d0:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall(0x102f7fe0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), 0u, (uint32_t)(uintptr_t)(loc_14), (uint32_t)(uintptr_t)(loc_10), (uint32_t)(uintptr_t)(loc_c));
    t14 = in_ecx;
    t15 = machine_edx;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    *out_ecx = t14;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall(0x102f1f8fu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 4u);
    t16 = in_ecx;
    t17 = machine_edx;
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_ecx = t16;
    *out_edx = t17;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-40)));
    t18 = (D3DX_png_get_uint_32(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), &pnx_callee_eax), 0u);
    t19 = in_ecx;
    t20 = machine_edx;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, arg1) + (252), (uint32_t)(t18));
    *out_ecx = t19;
    *out_edx = t20;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-44)));
    t21 = (D3DX_png_reset_crc(XI_CAST(uint32_t *, arg1), eax, ecx, edx), 0u);
    t22 = in_ecx;
    t23 = machine_edx;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1 + 0x10cu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-40)));
    pnx_gcall(0x102f7710u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg1 + 0x10cu), 4u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))));
    t24 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (268)) == (XI_GLOBAL(uint32_t, 0x1034897cu)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
        edx = t24;
        goto L_102f891e;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
    edx = t24;
E_102f8911:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10348040u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_esi = arg1;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-20)));
    (D3DX_png_error(0u, XI_CAST(unsigned char *, ecx), arg1, 0x10348040u, eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102f8917u, "no way on");
L_102f891e: ;
E_102f891e:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (252)) == 0u)
    {
        eax = 0x1034897cu;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_102f88d0;
    }
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_102f8926: ;
E_102f8926:
    t25 = xi_ld32(XI_PTR(unsigned char *, arg1) + (160));
    t26 = xi_ld32(XI_PTR(unsigned char *, arg1) + (156));
    t27 = xi_ld32(XI_PTR(unsigned char *, arg1) + (252));
    t28 = xi_ld32(XI_PTR(unsigned char *, arg1) + (160));
    xi_st32(XI_PTR(unsigned char *, arg1) + (104), (uint32_t)(t25));
    xi_st32(XI_PTR(unsigned char *, arg1) + (100), (uint32_t)(t26));
    if (t28 <= t27)
    {
        eax = t25;
        ecx = t26;
        edx = t27;
    }
    else
    {
        eax = t25;
        ecx = t26;
        edx = t27;
E_102f8941:
        xi_st32(XI_PTR(unsigned char *, arg1) + (104), (uint32_t)(edx));
    }
E_102f8944:
    t29 = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t29));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall(0x102f7710u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(loc_14), (uint32_t)(uintptr_t)(loc_10));
    t30 = in_ecx;
    t31 = machine_edx;
    t32 = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
    xi_st32(XI_PTR(unsigned char *, arg1) + (252), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (252)) - t32));
    eax = t32;
    ecx = t30;
    edx = t31;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_102f895a: ;
E_102f895a:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1 + 0x64u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    t33 = pnx_gcall(0x102f7138u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1 + 0x64u), 1u, (uint32_t)(uintptr_t)(loc_14), (uint32_t)(uintptr_t)(loc_10), (uint32_t)(uintptr_t)(loc_c), (uint32_t)(uintptr_t)(loc_8), (uint32_t)(uintptr_t)(loc_4));
    t34 = machine_edx;
    if (t33 == 1u)
    {
        eax = t33;
        edx = t34;
        goto L_102f899d;
    }
    eax = t33;
    edx = t34;
E_102f8969:
    if (eax == 0u) goto L_102f8982;
E_102f896d:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (124)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (124));
    }
    else
    {
E_102f8974:
        eax = 0x10348df8u;
    }
E_102f8979:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_esi = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    (D3DX_png_error(0u, XI_CAST(unsigned char *, 1u), arg1, eax, eax, 1u, edx, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102f897bu, "no way on");
L_102f8982: ;
E_102f8982:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (116)) != 0u)
    {
        ecx = 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_102f88b9;
    }
E_102f898b:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10348014u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_esi = arg1;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (D3DX_png_error(0u, XI_CAST(unsigned char *, 1u), arg1, 0x10348014u, eax, 1u, edx, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102f8991u, "no way on");
L_102f899d: ;
E_102f899d:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (116)) == 0u) goto L_102f89af;
E_102f89a2:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) != 0u) goto L_102f89af;
E_102f89a7:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (252)) == 0u) goto L_102f89bc;
L_102f89af: ;
E_102f89af:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10348014u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_esi = arg1;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (D3DX_png_error(0u, XI_CAST(unsigned char *, 1u), arg1, 0x10348014u, eax, 1u, edx, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102f89b5u, "no way on");
L_102f89bc: ;
E_102f89bc:
    xi_st32(XI_PTR(unsigned char *, arg1) + (88), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) | 8u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (92), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (92)) | 0x20u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (116), (uint32_t)(0u));
    ecx = 1u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_102f89c7: ;
E_102f89c7:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (252)) != 0u) goto L_102f89d4;
E_102f89cf:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) == 0u) goto L_102f89e1;
L_102f89d4: ;
E_102f89d4:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10348de0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_esi = arg1;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (D3DX_png_error(0u, XI_CAST(unsigned char *, ecx), arg1, 0x10348de0u, eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102f89dau, "no way on");
L_102f89e1: ;
E_102f89e1:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1 + 0x64u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    D3DX_inflateReset(arg1 + 0x64u, eax, edx, &pnx_callee_edx);
    t35 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (88), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (88)) | 8u));
    edx = t35;
L_102f89ef: ;
E_102f89ef:
    ebx = xi_ld32(pnx_sp0 + (-12));
    ebp = xi_ld32(pnx_sp0 + (-16));
    edi = xi_ld32(pnx_sp0 + (-20));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102f89f2: ;
E_102f89f2:
    *out_ebx = ebx;
    *out_esi = loc_8;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return;
}
