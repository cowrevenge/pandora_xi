/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c49bf.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_handle_IHDR_102c49bf.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_get_uint_32_102c453c.h"
#include "png_set_IHDR_102c80a9.h"

void png_handle_IHDR(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[144];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 104;
unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_4;
    uint32_t loc_8;
    unsigned of;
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
    uint32_t t3;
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
    case 0x102c49d1u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102c49d1;
    case 0x102c49dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; goto E_102c49dc;
    case 0x102c49deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c49de;
    case 0x102c49e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c49e4;
    case 0x102c49efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; goto E_102c49ef;
    case 0x102c49f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c49f1;
    case 0x102c4a01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; goto E_102c4a01;
    case 0x102c4a09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; goto E_102c4a09;
    case 0x102c4a12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; goto E_102c4a12;
    case 0x102c4a20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; goto E_102c4a20;
    case 0x102c4a68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c4a68;
    case 0x102c4a6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c4a6c;
    case 0x102c4a6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c4a6f;
    case 0x102c4a72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c4a72;
    case 0x102c4a76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c4a76;
    case 0x102c4a7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c4a7f;
    case 0x102c4a88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c4a88;
    case 0x102c4a91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c4a91;
    case 0x102c4a98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102c4a98;
    case 0x102c4ad3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; goto E_102c4ad3;
    default: break;
    }
E_102c49bf:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    if (!(xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (104)) & 1u))
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = arg_0x4;
        loc_4 = in_ebp;
        loc_1c = in_ebx;
        loc_20 = in_esi;
        loc_24 = in_edi;
    }
    else
    {
        esi = arg_0x4;
E_102c49d1:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103c8810u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
        *out_eax = in_eax;
        xi_st32(pnx_sp0 + (-76), xi_ld32(pnx_sp0 + (-28)));
        t1 = (png_error(0u, esi, 0x103c8810u, in_ebp, ebx, (*out_ecx), edi, in_edx, esi, ebx, edi, in_edx, esi, esi, 0x103c8810u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
E_102c49dc:
        ecx = 0x103c8810u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
    }
E_102c49de:
    if (arg_0xc != 0xdu)
    {
E_102c49e4:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103c87fcu));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        (png_error(0u, esi, 0x103c87fcu, in_ebp, ebx, (*out_ecx), edi, edx, esi, ebx, edi, edx, esi, esi, 0x103c87fcu, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_edx);
        edx = t3;
E_102c49ef:
        ecx = 0x103c87fcu;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
    }
E_102c49f1:
    xi_st32(XI_PTR(unsigned char *, esi) + (104), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (104)) | 1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(esi));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t4 = (png_crc_read(esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), 0xdu, (*out_eax), (*out_ecx), edx), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102c4a01:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
    png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, 0u, (*out_eax), ebx, edi, edx, esi, ebx, edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ecx = t7;
    edx = t8;
E_102c4a09:
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-56)));
    t9 = (png_get_uint_32(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_102c4a12:
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    arg_0xc = (uint32_t)(eax);
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-60)));
    t12 = (png_get_uint_32(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    edi = eax;
    eax = t12;
E_102c4a20:
    t13 = xi_ld8(pnx_sp0 + (-15));
    t14 = xi_ld8(pnx_sp0 + (-16));
    t15 = xi_ld8(pnx_sp0 + (-13));
    arg_0x4 = (uint32_t)(eax);
    xi_st32(XI_PTR(unsigned char *, esi) + (200), (uint32_t)(edi));
    t16 = xi_ld8(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t16));
    t17 = arg_0x4;
    xi_st8(XI_PTR(unsigned char *, esi) + (291), (uint8_t)((uint8_t)t16));
    xi_st32(XI_PTR(unsigned char *, esi) + (204), (uint32_t)(t17));
    xi_st8(XI_PTR(unsigned char *, esi) + (295), (uint8_t)((uint8_t)t14));
    xi_st8(XI_PTR(unsigned char *, esi) + (294), (uint8_t)((uint8_t)t13));
    xi_st8(XI_PTR(unsigned char *, esi) + (568), (uint8_t)((uint8_t)t15));
    if ((uint8_t)t13 == 0u)
    {
        eax = (uint8_t)t13;
        ecx = t13;
        edx = t14;
        ebx = t15;
        of = 0u;
        loc_8 = t16;
        goto L_102c4a91;
    }
    eax = (uint8_t)t13;
    ecx = t13;
    edx = t14;
    ebx = t15;
    loc_8 = t16;
E_102c4a68:
    if (eax == 2u)
    {
        of = eax - 1u == 0x80000000u;
        eax = eax - 2u;
        goto L_102c4a88;
    }
    eax = eax - 2u;
E_102c4a6c:
    if (eax == 1u)
    {
        of = eax == 0x80000000u;
        eax = eax - 1u;
        goto L_102c4a91;
    }
    eax = eax - 1u;
E_102c4a6f:
    if (eax == 1u)
    {
        of = eax == 0x80000000u;
        eax = eax - 1u;
E_102c4a7f:
        xi_st8(XI_PTR(unsigned char *, esi) + (298), (uint8_t)(2u));
    }
    else
    {
        eax = eax - 1u;
E_102c4a72:
        if (eax != 2u)
        {
            of = eax - 1u == 0x80000000u;
            eax = eax - 2u;
        }
        else
        {
            of = eax - 1u == 0x80000000u;
            eax = eax - 2u;
E_102c4a76:
            xi_st8(XI_PTR(unsigned char *, esi) + (298), (uint8_t)(4u));
        }
    }
L_102c4a98: ;
E_102c4a98:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    t18 = xi_ld8(XI_PTR(unsigned char *, esi) + (298));
    eax = (eax & 0xffffff00u) | t18;
    cf = 0u;
    { /* imul dl */ { int32_t p = (int32_t)(int8_t)eax * (int32_t)(int8_t)(uint8_t)edx; eax = (eax & 0xFFFF0000u) | ((uint32_t)p & 0xFFFFu); cf = of = p != (int32_t)(int8_t)p; } }
    xi_st8(XI_PTR(unsigned char *, esi) + (297), (uint8_t)((uint8_t)eax));
    t19 = ((uint8_t)eax * arg_0xc + 7u) >> 3u;
    xi_st32(XI_PTR(unsigned char *, esi) + (216), (uint32_t)(t19));
    t20 = xi_ld8(pnx_sp0 + (-14));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_8));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edx));
    t21 = arg_0x4;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t21));
    t22 = arg_0xc;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-36)));
    (png_set_IHDR(0u, XI_CAST(unsigned char *, ecx), esi, arg2, t22, t21, edx, ecx, loc_8, t20, ebx, cf, in_ebp, ebx, edi, edx, esi, of, ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_102c4ad3:
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102c4a88: ;
E_102c4a88:
    xi_st8(XI_PTR(unsigned char *, esi) + (298), (uint8_t)(3u));
    goto L_102c4a98;
L_102c4a91: ;
E_102c4a91:
    xi_st8(XI_PTR(unsigned char *, esi) + (298), (uint8_t)(1u));
    goto L_102c4a98;
}
