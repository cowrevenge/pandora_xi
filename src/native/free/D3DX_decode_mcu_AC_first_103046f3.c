/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103046f3.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_decode_mcu_AC_first_103046f3.h"
#include "D3DX_jdphuff_process_restart_1030449b.h"
#include "D3DX_jpeg_fill_bit_buffer_10303d33.h"
#include "D3DX_jpeg_huff_decode_10303e1d.h"

uint32_t D3DX_decode_mcu_AC_first(uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[180];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 140;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_4;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_8;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (364));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (372));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (252)) == 0u)
    {
        edx = in_edx;
        esi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (404));
        edi = arg_0x4;
        loc_1c = t1;
        loc_20 = t2;
        goto L_10304732;
    }
    eax = t2;
    esi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (404));
    edi = arg_0x4;
    loc_1c = t1;
    loc_20 = t2;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (52)) != 0u)
    {
        edx = in_edx;
        goto L_10304732;
    }
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-112), xi_ld32(pnx_sp0 + (-84)));
    t3 = D3DX_jdphuff_process_restart(edi, (uint32_t *)(uintptr_t)(out_eax));
    t4 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        edx = t4;
        goto L_10304918;
    }
    edx = t4;
L_10304732: ;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t5));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (32)) == 0u)
    {
        loc_c = t5;
        goto L_10304743;
    }
    eax = t5;
    eax = eax - 1u;
L_1030490f: ;
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (52)) - 1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(eax));
    eax = (eax & 0xffffff00u) | 1u;
L_10304917: ;
L_10304918: ;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10304743: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (20))) + (0));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (20))) + (4));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, edi) + (376));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi + 0x18u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, edi) + (360));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t11));
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    ecx = t11;
    ebx = t10;
    loc_4c = t6;
    loc_48 = t7;
    loc_44 = t8;
    loc_24 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    loc_18 = t9;
    loc_10 = t10;
    loc_8 = t11;
L_10304897: ;
    if ((int32_t)ecx <= (int32_t)loc_1c) goto L_10304788;
L_103048ec: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (20))) + (0), (uint32_t)(loc_4c));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (20))) + (4), (uint32_t)(loc_48));
    xi_st32(XI_PTR(unsigned char *, edi) + (376), (uint32_t)(loc_44));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(ebx));
    eax = loc_c;
    edx = loc_48;
    goto L_1030490f;
L_10304788: ;
    if ((int32_t)eax >= 8)
    {
        cf = eax < 8u;
        pf = PARITY((uint8_t)(eax - 8u));
        zf = eax == 8u;
        sf = (int32_t)(eax - 8u) < 0;
        of = ((eax ^ 8u) & (eax ^ eax - 8u)) >> 0x1fu;
        goto L_103047b8;
    }
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-88)));
    t12 = D3DX_jpeg_fill_bit_buffer(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), ebx, eax, 0u, edi, edx, esi, ebx, edi, ebx, eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_edx);
    if ((uint8_t)t12 == 0u)
    {
        eax = t12;
        edx = t13;
        goto L_103048a2;
    }
    edx = t13;
    t14 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t14));
    if ((int32_t)xi_ld32(pnx_sp0 + (-52)) >= 8)
    {
        eax = xi_ld32(pnx_sp0 + (-52));
        ebx = t14;
        cf = xi_ld32(pnx_sp0 + (-52)) < 8u;
        pf = PARITY((uint8_t)(xi_ld32(pnx_sp0 + (-52)) - 8u));
        zf = xi_ld32(pnx_sp0 + (-52)) == 8u;
        sf = (int32_t)(xi_ld32(pnx_sp0 + (-52)) - 8u) < 0;
        of = ((xi_ld32(pnx_sp0 + (-52)) ^ 8u) & (xi_ld32(pnx_sp0 + (-52)) ^ xi_ld32(pnx_sp0 + (-52)) - 8u)) >> 0x1fu;
        loc_10 = t14;
        goto L_103047b8;
    }
    eax = xi_ld32(pnx_sp0 + (-52));
    ebx = t14;
    ecx = 1u;
L_103047e8: ;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(loc_18));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-80)));
    t16 = D3DX_jpeg_huff_decode(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), ebx, eax, loc_18, ecx, edx, esi, ebx, esi, eax, ecx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_edx);
    arg_0x4 = (uint32_t)(t16);
    if ((int32_t)t16 < 0)
    {
        eax = t16;
        edx = t17;
        goto L_103048a2;
    }
    edx = t17;
    t18 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t18));
    eax = xi_ld32(pnx_sp0 + (-52));
    ebx = t18;
    loc_10 = t18;
L_1030480e: ;
    t19 = arg_0x4;
    arg_0x4 = (uint32_t)(t19 & 0xfu);
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)((int32_t)t19 >> 4u)));
    if ((arg_0x4 & 0xfu) == 0u)
    {
        ecx = (uint32_t)((int32_t)t19 >> 4u);
        loc_14 = (uint32_t)((int32_t)t19 >> 4u);
        goto L_10304889;
    }
    ecx = (uint32_t)((int32_t)t19 >> 4u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx + loc_8));
    if ((int32_t)eax >= (int32_t)arg_0x4)
    {
        loc_8 = ecx + loc_8;
        goto L_10304843;
    }
    loc_8 = ecx + loc_8;
    t20 = arg_0x4;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-88)));
    t21 = D3DX_jpeg_fill_bit_buffer(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), ebx, eax, t20, edi, edx, esi, ebx, edi, ebx, eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t22 = (*out_edx);
    if ((uint8_t)t21 == 0u)
    {
        eax = t21;
        edx = t22;
        goto L_103048a2;
    }
    t23 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t23));
    eax = xi_ld32(pnx_sp0 + (-52));
    ebx = t23;
    loc_10 = t23;
L_10304843: ;
    t24 = eax - arg_0x4;
    if ((int32_t)((1u << (arg_0x4 & 0x1fu)) - 1u & (uint32_t)((int32_t)ebx >> ((t24 & 0x1fu) < 0x20u ? t24 & 0x1fu : 0x1fu))) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, 0x10349310u + arg_0x4 * 4u)))
    {
        eax = t24;
        edx = (1u << (arg_0x4 & 0x1fu)) - 1u & (uint32_t)((int32_t)ebx >> ((t24 & 0x1fu) < 0x20u ? t24 & 0x1fu : 0x1fu));
        cf = ((1u << (arg_0x4 & 0x1fu)) - 1u & (uint32_t)((int32_t)ebx >> ((t24 & 0x1fu) < 0x20u ? t24 & 0x1fu : 0x1fu))) < xi_ld32(XI_PTR(unsigned char *, 0x10349310u + arg_0x4 * 4u));
        pf = PARITY((uint8_t)(((1u << (arg_0x4 & 0x1fu)) - 1u & (uint32_t)((int32_t)ebx >> ((t24 & 0x1fu) < 0x20u ? t24 & 0x1fu : 0x1fu))) - xi_ld32(XI_PTR(unsigned char *, 0x10349310u + arg_0x4 * 4u))));
        zf = ((1u << (arg_0x4 & 0x1fu)) - 1u & (uint32_t)((int32_t)ebx >> ((t24 & 0x1fu) < 0x20u ? t24 & 0x1fu : 0x1fu))) == xi_ld32(XI_PTR(unsigned char *, 0x10349310u + arg_0x4 * 4u));
        sf = (int32_t)(((1u << (arg_0x4 & 0x1fu)) - 1u & (uint32_t)((int32_t)ebx >> ((t24 & 0x1fu) < 0x20u ? t24 & 0x1fu : 0x1fu))) - xi_ld32(XI_PTR(unsigned char *, 0x10349310u + arg_0x4 * 4u))) < 0;
        of = ((((1u << (arg_0x4 & 0x1fu)) - 1u & (uint32_t)((int32_t)ebx >> ((t24 & 0x1fu) < 0x20u ? t24 & 0x1fu : 0x1fu))) ^ xi_ld32(XI_PTR(unsigned char *, 0x10349310u + arg_0x4 * 4u))) & (((1u << (arg_0x4 & 0x1fu)) - 1u & (uint32_t)((int32_t)ebx >> ((t24 & 0x1fu) < 0x20u ? t24 & 0x1fu : 0x1fu))) ^ ((1u << (arg_0x4 & 0x1fu)) - 1u & (uint32_t)((int32_t)ebx >> ((t24 & 0x1fu) < 0x20u ? t24 & 0x1fu : 0x1fu))) - xi_ld32(XI_PTR(unsigned char *, 0x10349310u + arg_0x4 * 4u)))) >> 0x1fu;
        ebx = edx;
    }
    else
    {
        eax = t24;
        ecx = arg_0x4 << 2u;
        edx = (1u << (arg_0x4 & 0x1fu)) - 1u & (uint32_t)((int32_t)ebx >> ((t24 & 0x1fu) < 0x20u ? t24 & 0x1fu : 0x1fu));
        ebx = edx + xi_ld32(XI_PTR(unsigned char *, 0x10349350u + ecx));
        cf = edx + xi_ld32(XI_PTR(unsigned char *, 0x10349350u + ecx)) < xi_ld32(XI_PTR(unsigned char *, 0x10349350u + ecx));
        pf = PARITY((uint8_t)(edx + xi_ld32(XI_PTR(unsigned char *, 0x10349350u + ecx))));
        zf = edx + xi_ld32(XI_PTR(unsigned char *, 0x10349350u + ecx)) == 0u;
        sf = (int32_t)(edx + xi_ld32(XI_PTR(unsigned char *, 0x10349350u + ecx))) < 0;
        of = ((xi_ld32(XI_PTR(unsigned char *, 0x10349350u + ecx)) ^ edx + xi_ld32(XI_PTR(unsigned char *, 0x10349350u + ecx))) & (edx ^ edx + xi_ld32(XI_PTR(unsigned char *, 0x10349350u + ecx)))) >> 0x1fu;
    }
    xi_st16(XI_PTR(unsigned char *, loc_24 + xi_ld32(XI_PTR(unsigned char *, 0x10348738u + loc_8 * 4u)) * 2u), (uint16_t)((uint16_t)(ebx << (loc_20 & 0x1fu))));
    edx = loc_24;
    ebx = loc_10;
L_10304891: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
    ecx = loc_8 + 1u;
    loc_8 = loc_8 + 1u;
    goto L_10304897;
L_103047b8: ;
    if (xi_ld32(XI_PTR(unsigned char *, loc_18 + (uint8_t)(uint32_t)((int32_t)ebx >> ((eax - 8u & 0x1fu) < 0x20u ? eax - 8u & 0x1fu : 0x1fu)) * 4u + 0xd4u)) == 0u)
    {
        edx = (uint8_t)(uint32_t)((int32_t)ebx >> ((eax - 8u & 0x1fu) < 0x20u ? eax - 8u & 0x1fu : 0x1fu));
        goto L_103047e5;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, loc_18 + (uint8_t)(uint32_t)((int32_t)ebx >> ((eax - 8u & 0x1fu) < 0x20u ? eax - 8u & 0x1fu : 0x1fu)) * 4u + 0xd4u));
    edx = (uint8_t)(uint32_t)((int32_t)ebx >> ((eax - 8u & 0x1fu) < 0x20u ? eax - 8u & 0x1fu : 0x1fu));
    t15 = xi_ld8(XI_PTR(unsigned char *, edx + loc_18 + 0x4d4u));
    arg_0x4 = (uint32_t)(t15);
    eax = eax - ecx;
    goto L_1030480e;
L_103047e5: ;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(9u));
    ecx = 9u;
    loc_4 = in_ebp;
    loc_50 = in_esi;
    loc_54 = in_edi;
    loc_58 = in_ebx;
    goto L_103047e8;
L_10304889: ;
    if (ecx != 0xfu) goto L_103048a6;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx + loc_8));
    loc_8 = ecx + loc_8;
    goto L_10304891;
L_103048a2: ;
    eax = eax & 0xffffff00u;
    goto L_10304917;
L_103048a6: ;
    t25 = 1u << (ecx & 0x1fu);
    arg_0x4 = (uint32_t)(t25);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t25));
    if (loc_14 == 0u)
    {
        loc_c = t25;
        goto L_103048e9;
    }
    edx = t25;
    loc_c = t25;
    if ((int32_t)eax >= (int32_t)loc_14) goto L_103048d7;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(loc_14));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
    t26 = D3DX_jpeg_fill_bit_buffer(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), ebx, eax, loc_14, edi, edx, esi, ebx, edi, ebx, eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t27 = (*out_edx);
    if ((uint8_t)t26 == 0u)
    {
        eax = t26;
        edx = t27;
        goto L_103048a2;
    }
    eax = xi_ld32(pnx_sp0 + (-52));
    ebx = xi_ld32(pnx_sp0 + (-64));
L_103048d7: ;
    t28 = loc_c + ((uint32_t)((int32_t)ebx >> ((eax - loc_14 & 0x1fu) < 0x20u ? eax - loc_14 & 0x1fu : 0x1fu)) & arg_0x4 - 1u);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t28));
    eax = eax - loc_14;
    loc_c = t28;
L_103048e9: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c - 1u));
    loc_c = loc_c - 1u;
    goto L_103048ec;
    return eax;
}
