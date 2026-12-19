/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c58bd.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_handle_bKGD_102c58bd.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_get_uint_16_102c4582.h"
#include "png_set_bKGD_102c7b06.h"
#include "png_warning_102bca0a.h"

void png_handle_bKGD(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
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
    case 0x102c58d1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c58d1;
    case 0x102c58dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c58dc;
    case 0x102c58deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c58de;
    case 0x102c58e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c58e8;
    case 0x102c58edu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c58ed;
    case 0x102c58f1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c58f1;
    case 0x102c58f8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c58f8;
    case 0x102c5901u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c5901;
    case 0x102c5905u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c5905;
    case 0x102c590cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c590c;
    case 0x102c5910u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c5910;
    case 0x102c5916u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c5916;
    case 0x102c591du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c591d;
    case 0x102c5927u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c5927;
    case 0x102c592cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c592c;
    case 0x102c5931u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c5931;
    case 0x102c5937u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c5937;
    case 0x102c5940u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c5940;
    case 0x102c5948u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c5948;
    case 0x102c5953u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c5953;
    case 0x102c595bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c595b;
    case 0x102c5966u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c5966;
    case 0x102c5970u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c5970;
    case 0x102c5986u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c5986;
    case 0x102c598fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c598f;
    case 0x102c599au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c599a;
    case 0x102c59a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c59a1;
    case 0x102c59cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c59cd;
    case 0x102c59d5u: ecx = (*out_ecx); edx = (*out_edx); goto E_102c59d5;
    case 0x102c59dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c59da;
    case 0x102c59f2u: ecx = (*out_ecx); edx = (*out_edx); goto E_102c59f2;
    case 0x102c59f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c59f7;
    case 0x102c5a07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c5a07;
    case 0x102c5a17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c5a17;
    case 0x102c5a1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c5a1a;
    case 0x102c5a21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c5a21;
    case 0x102c5a2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102c5a2f;
    case 0x102c5a32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c5a32;
    default: break;
    }
E_102c58bd:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
        goto L_102c58ed;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
E_102c58d1:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c8f70u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-12)));
    t1 = (png_error(0u, arg1, 0x103c8f70u, in_ebp, in_ebx, (*out_ecx), in_edi, in_edx, in_esi, in_ebx, in_edi, in_edx, in_esi, arg1, 0x103c8f70u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_102c58dc:
    ecx = 0x103c8f70u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_102c58de: ;
E_102c58de:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (294)) != 3u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (294));
E_102c591d:
        eax = ((eax & 2u) | 1u) * 2u;
    }
    else
    {
E_102c58e8:
        eax = 1u;
    }
E_102c5927:
    if (arg3 == eax) goto L_102c5948;
E_102c592c:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c8f08u));
    loc_18 = 0x103c8f08u;
L_102c5931: ;
E_102c5931:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t5 = (png_warning(0u, arg1, loc_18, eax, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_102c5937:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, arg3, (*out_eax), in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_102c5940:
L_102c5a32: ;
E_102c5a32:
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102c58ed: ;
E_102c58ed:
    if ((eax & 4u) == 0u) goto L_102c58f8;
E_102c58f1:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c8f58u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    loc_4 = in_ebp;
    loc_10 = in_esi;
    loc_14 = in_edi;
    loc_18 = 0x103c8f58u;
    goto L_102c5931;
L_102c58f8: ;
E_102c58f8:
    t3 = xi_ld8(XI_PTR(unsigned char *, arg1) + (294));
    if ((uint8_t)t3 != 3u) goto L_102c590c;
E_102c5901:
    if ((eax & 2u) != 0u) goto L_102c590c;
E_102c5905:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c8f3cu));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    loc_4 = in_ebp;
    loc_10 = in_esi;
    loc_14 = in_edi;
    loc_18 = 0x103c8f3cu;
    goto L_102c5931;
L_102c590c: ;
E_102c590c:
    if (arg2 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_4 = in_ebp;
    loc_c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102c58de;
    }
E_102c5910:
    t4 = xi_ld8(XI_PTR(unsigned char *, arg2) + (8));
    if ((t4 & 0x20u) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_4 = in_ebp;
    loc_c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_102c58de;
    }
E_102c5916:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c8f24u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    loc_4 = in_ebp;
    loc_10 = in_esi;
    loc_14 = in_edi;
    loc_18 = 0x103c8f24u;
    goto L_102c5931;
L_102c5948: ;
E_102c5948:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t8 = (png_crc_read(arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), eax, (*out_eax), (*out_ecx), edx), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_102c5953:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t11 = png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0u, (*out_eax), in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_102c595b:
    if (eax == 0u)
    {
E_102c5966:
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (294)) != 3u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (294));
            goto L_102c59cd;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (294));
E_102c5970:
        t14 = xi_ld8(pnx_sp0 + (-12));
        xi_st8(XI_PTR(unsigned char *, arg1) + (312), (uint8_t)((uint8_t)t14));
        if (xi_ld16(XI_PTR(unsigned char *, arg2) + (20)) == 0u)
        {
            ecx = (ecx & 0xffffff00u) | t14;
            goto L_102c5a21;
        }
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (20));
        ecx = (ecx & 0xffffff00u) | t14;
E_102c5986:
        if ((uint8_t)ecx <= (uint16_t)eax)
        {
            edx = (edx & 0xffff0000u) | (uint8_t)ecx;
            goto L_102c59a1;
        }
        edx = (edx & 0xffff0000u) | (uint8_t)ecx;
E_102c598f:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c8ee4u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        (png_warning(0u, arg1, 0x103c8ee4u, eax, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_102c599a: ;
    }
    goto L_102c5a32;
L_102c59a1: ;
E_102c59a1:
    t15 = xi_ld32(XI_PTR(unsigned char *, arg1) + (276));
    t16 = xi_ld8(XI_PTR(unsigned char *, ecx * 3u + xi_ld32(XI_PTR(unsigned char *, arg1) + (276))));
    xi_st16(XI_PTR(unsigned char *, arg1) + (314), (uint16_t)((uint16_t)t16));
    t17 = xi_ld8(XI_PTR(unsigned char *, ecx * 3u + t15 + 1u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (316), (uint16_t)((uint16_t)t17));
    eax = ((uint8_t)ecx * 3u + t15 & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, ecx * 3u + t15 + 2u));
    ecx = ((t15 | t16) & 0xffff0000u) | t17;
L_102c5a1a: ;
E_102c5a1a:
    xi_st16(XI_PTR(unsigned char *, arg1) + (318), (uint16_t)((uint16_t)eax));
L_102c5a21: ;
E_102c5a21:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1 + 0x138u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    (png_set_bKGD(arg1, arg2, arg1 + 0x138u, eax, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_102c5a2f:
    goto L_102c5a32;
L_102c59cd: ;
E_102c59cd:
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    if ((eax & 2u) != 0u)
    {
E_102c59f2:
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t20 = png_get_uint_16((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (*out_edx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
E_102c59f7:
        xi_st16(XI_PTR(unsigned char *, arg1) + (314), (uint16_t)((uint16_t)eax));
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10))));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
        t23 = png_get_uint_16((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10)), (*out_edx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10)));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
E_102c5a07:
        xi_st16(XI_PTR(unsigned char *, arg1) + (316), (uint16_t)((uint16_t)eax));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
        t26 = png_get_uint_16((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (*out_edx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
E_102c5a17: ;
    }
    else
    {
E_102c59d5:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
        t18 = png_get_uint_16((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (*out_edx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)));
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
E_102c59da:
        xi_st16(XI_PTR(unsigned char *, arg1) + (320), (uint16_t)((uint16_t)eax));
        xi_st16(XI_PTR(unsigned char *, arg1) + (316), (uint16_t)((uint16_t)eax));
        xi_st16(XI_PTR(unsigned char *, arg1) + (314), (uint16_t)((uint16_t)eax));
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    }
    goto L_102c5a1a;
}
