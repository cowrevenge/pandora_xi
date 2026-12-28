/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10319646.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_read_lk_10319646_10319646.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_dosmaperr_10319c16_10319c16.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_lseek_lk_1031f155_1031f155.h"

uint32_t free_read_lk_10319646(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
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
    case 0x10319662u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10319662;
    case 0x1031968fu: eax = (*out_eax); ecx = (*out_ecx); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031968f;
    case 0x10319694u: eax = (*out_eax); ecx = (*out_ecx); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_10319694;
    case 0x1031969bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1031969b;
    case 0x103196b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_103196b1;
    case 0x103196cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_103196ca;
    case 0x103196d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_103196d7;
    case 0x103196ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_103196eb;
    case 0x103196f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_103196f4;
    case 0x103196fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_103196fb;
    case 0x10319703u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10319703;
    case 0x1031971bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1031971b;
    case 0x1031971fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1031971f;
    case 0x10319724u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10319724;
    case 0x10319728u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10319728;
    case 0x1031972au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1031972a;
    case 0x10319742u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10319742;
    case 0x1031974fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1031974f;
    case 0x10319753u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10319753;
    case 0x1031975eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1031975e;
    case 0x10319764u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10319764;
    case 0x1031976du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1031976d;
    case 0x10319773u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10319773;
    case 0x1031977cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1031977c;
    case 0x1031979au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_1031979a;
    case 0x103197a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_103197a4;
    case 0x103197aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_103197aa;
    case 0x103197b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_103197b3;
    case 0x103197bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_103197ba;
    case 0x103197c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_103197c6;
    case 0x103197cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_103197cb;
    case 0x103197d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103197d1;
    case 0x103197d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_103197d6;
    case 0x103197ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; goto E_103197eb;
    case 0x103197eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103197ee;
    case 0x103197efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103197ef;
    case 0x103197fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103197fb;
    case 0x103197fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103197fd;
    case 0x10319809u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10319809;
    case 0x1031980du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1031980d;
    case 0x10319813u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10319813;
    case 0x10319818u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319818;
    case 0x1031981au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031981a;
    default: break;
    }
E_10319646:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (arg_0xc == 0u)
    {
        edx = arg2;
        loc_4 = in_ebp;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_10319818;
    }
E_10319662:
    if ((xi_ld8(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 4u)) & 2u) != 0u)
    {
        edx = arg2;
        loc_4 = in_ebp;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_10319818;
    }
    eax = (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
    ecx = ((uint32_t)((int32_t)arg1 >> 5u) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 4u));
E_1031968f:
    if ((ecx & 0x48u) == 0u)
    {
        edx = arg2;
        loc_c = 0u;
    }
    else
    {
E_10319694:
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (5)) == 0xau)
        {
            edx = arg2;
            loc_c = 0u;
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (5));
E_1031969b:
            arg_0xc = (uint32_t)(arg_0xc - 1u);
            xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)((uint8_t)eax));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
            xi_st8(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 5u), (uint8_t)(0xau));
            edx = arg2 + 1u;
            loc_c = 1u;
        }
    }
E_103196b1:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t1 = arg_0xc;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edx));
    t2 = xi_ld32(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t2));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
    *out_ecx = ecx;
    *out_edx = edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329214u)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))), 0u);   /* kernel32.dll!ReadFile */
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u) goto L_10319703;
    eax = t4;
    ecx = t5;
    edx = t6;
E_103196ca:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329168u)), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!GetLastError */
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
    if (t7 != 5u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        goto L_103196eb;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
E_103196d7:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t10 = (free_errno_10319c89((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t10) + (0), (uint32_t)(9u));
    t13 = (free_doserrno_10319c92((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t14 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t13) + (0), (uint32_t)(5u));
    eax = t13;
    edx = t14;
L_103196fb: ;
E_103196fb:
    eax = 0xffffffffu;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_1031981a: ;
E_1031981a:
    *out_ebx = loc_14;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_103196eb: ;
E_103196eb:
    if (eax == 0x6du)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        goto L_10319818;
    }
E_103196f4:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t15 = (free_dosmaperr_10319c16(eax, (*out_eax), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    goto L_103196fb;
L_10319703: ;
E_10319703:
    t17 = xi_ld32(pnx_sp0 + (-12)) + xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t17));
    if ((xi_ld8(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 4u)) & 0x80u) == 0u)
    {
        edx = xi_ld32(pnx_sp0 + (-16));
        loc_c = t17;
    }
    else
    {
        eax = (xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 4u));
        ecx = (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 4u;
        edx = xi_ld32(pnx_sp0 + (-16));
        loc_c = t17;
E_1031971b:
        if (edx == 0u) goto L_10319728;
E_1031971f:
        if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) != 0xau) goto L_10319728;
E_10319724:
        eax = (eax & 0xffffff00u) | (uint8_t)(eax | 4u);
L_1031972a: ;
E_1031972a:
        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)eax));
        arg_0xc = (uint32_t)(arg2);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2 + loc_c));
        if (arg2 >= arg2 + loc_c)
        {
            ebx = arg2;
            goto L_1031980d;
        }
        ecx = arg2 + loc_c;
        ebx = arg2;
        loc_c = arg2 + loc_c;
L_10319742: ;
E_10319742:
        if (xi_ld8(XI_PTR(unsigned char *, arg_0xc) + (0)) == 0x1au) goto L_103197fd;
        eax = (arg_0xc & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0xc) + (0));
E_1031974f:
        if ((uint8_t)eax == 0xdu)
        {
E_1031975e:
            if (arg_0xc >= ecx - 1u)
            {
                ecx = ecx - 1u;
                goto L_1031977c;
            }
E_10319764:
            if (xi_ld8(XI_PTR(unsigned char *, arg_0xc) + (1)) != 0xau)
            {
                eax = arg_0xc + 1u;
                goto L_10319773;
            }
E_1031976d:
            arg_0xc = (uint32_t)(arg_0xc + 2u);
L_103197d1: ;
E_103197d1:
            xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)(0xau));
L_103197ee: ;
E_103197ee:
            ebx = ebx + 1u;
        }
        else
        {
E_10319753:
            xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)((uint8_t)eax));
            arg_0xc = (uint32_t)(arg_0xc + 1u);
            ebx = ebx + 1u;
        }
L_103197ef: ;
E_103197ef:
        if (arg_0xc < loc_c)
        {
            ecx = loc_c;
            goto L_10319742;
        }
E_103197fb:
L_1031980d: ;
E_1031980d:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(ebx - arg2));
        loc_c = ebx - arg2;
    }
E_10319813:
    eax = loc_c;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_1031981a;
L_10319728: ;
E_10319728:
    eax = (eax & 0xffffff00u) | (eax & 0xfbu);
    goto L_1031972a;
L_10319773: ;
E_10319773:
    xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)(0xdu));
    arg_0xc = (uint32_t)(eax);
    ebx = ebx + 1u;
    goto L_103197ef;
L_1031977c: ;
E_1031977c:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    arg_0xc = (uint32_t)(arg_0xc + 1u);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5))));
    t18 = xi_ld32(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t18));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
    *out_ecx = ecx;
    *out_edx = edx;
    t19 = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t20 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329214u)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-5))), 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))), 0u);   /* kernel32.dll!ReadFile */
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 != 0u)
    {
        ecx = t21;
        edx = t22;
        goto L_103197a4;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
E_1031979a:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t23 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329168u)), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!GetLastError */
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if (t23 != 0u)
    {
        edx = t25;
        goto L_103197eb;
    }
    ecx = t24;
    edx = t25;
L_103197a4: ;
E_103197a4:
    if (xi_ld32(pnx_sp0 + (-16)) == 0u) goto L_103197eb;
E_103197aa:
    if ((xi_ld8(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 4u)) & 0x48u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
        goto L_103197c6;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u));
E_103197b3:
    if (xi_ld8(pnx_sp0 + (-5)) == 0xau)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_103197d1;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-5));
E_103197ba:
    xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)(0xdu));
    xi_st8(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 5u), (uint8_t)((uint8_t)eax));
    ebx = ebx + 1u;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    goto L_103197ef;
L_103197c6: ;
E_103197c6:
    if (ebx != arg2) goto L_103197d6;
E_103197cb:
    if (xi_ld8(pnx_sp0 + (-5)) != 0xau) goto L_103197d6;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    goto L_103197d1;
L_103197d6: ;
E_103197d6:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    free_lseek_lk_1031f155(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0xffffffffu, 1u, in_edi, edx, esi, in_edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t26 = (*out_edx);
    if (xi_ld8(pnx_sp0 + (-5)) == 0xau)
    {
        edx = t26;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_103197ef;
    }
    edx = t26;
L_103197eb: ;
E_103197eb:
    xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)(0xdu));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    goto L_103197ee;
L_103197fd: ;
E_103197fd:
    if ((xi_ld8(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 4u)) & 0x40u) == 0u)
    {
        eax = (xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 4u));
        esi = (arg1 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg1 >> 5u) * 4u)) + 4u;
E_10319809:
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(eax | 2u)));
    }
    goto L_1031980d;
L_10319818: ;
E_10319818:
    eax = 0u;
    goto L_1031981a;
    return eax;
}
