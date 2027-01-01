/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10049570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_fn_10049570_10049570.h"
#include "SqsSePlay_10072290.h"
#include "VCalibrate2_fn_10183420_10183420.h"

uint32_t YmGenerater_fn_10049570(uint32_t pnx_entry, struct YmGenerater *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10049586u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YmGenerater *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10049586;
    case 0x10049592u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YmGenerater *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10049592;
    case 0x100495a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YmGenerater *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100495a1;
    case 0x100495a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YmGenerater *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100495a8;
    case 0x100495afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YmGenerater *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100495af;
    case 0x100495b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YmGenerater *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100495b4;
    case 0x100495c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YmGenerater *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100495c1;
    case 0x100495cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YmGenerater *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100495ca;
    case 0x100495d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YmGenerater *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100495d3;
    case 0x100495dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YmGenerater *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100495dc;
    case 0x100495e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YmGenerater *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100495e5;
    case 0x10049607u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YmGenerater *, machine_esi); edi = machine_edi; goto E_10049607;
    case 0x1004960cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YmGenerater *, machine_esi); edi = machine_edi; goto E_1004960c;
    case 0x10049618u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YmGenerater *, machine_esi); edi = machine_edi; goto E_10049618;
    case 0x1004961cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YmGenerater *, machine_esi); edi = machine_edi; goto E_1004961c;
    case 0x10049622u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YmGenerater *, machine_esi); edi = machine_edi; goto E_10049622;
    case 0x1004963eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YmGenerater *, machine_esi); edi = machine_edi; goto E_1004963e;
    case 0x10049643u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YmGenerater *, machine_esi); edi = machine_edi; goto E_10049643;
    case 0x1004964cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YmGenerater *, machine_esi); edi = machine_edi; goto E_1004964c;
    case 0x10049650u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YmGenerater *, machine_esi); edi = machine_edi; goto E_10049650;
    case 0x10049674u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YmGenerater *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10049674;
    case 0x10049682u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10049682;
    case 0x10049688u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10049688;
    case 0x1004968eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(struct YmGenerater *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1004968e;
    case 0x1004969bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1004969b;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u)) + 8u)) != 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_10049674;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u));
    E_10049586: ;
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0x21u)) - 0xbu > 0x2eu)
    {
        edx = in_edx;
        edi = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0x21u));
        goto L_100495b4;
    }
    ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0x21u)) - 0xbu;
    edi = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + 0x21u));
    E_10049592: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100496a4u + xi_ld8(XI_PTR(unsigned char *, 0x100496b4u + ecx)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x100496b4u + ecx));
    switch (t1 - XI_RD)
    {
    case 0x100495a1u: goto L_100495a1;
    case 0x100495a8u: goto L_100495a8;
    case 0x100495afu: goto L_100495af;
    case 0x100495b4u: goto L_100495b4;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_100495a1: ;
    E_100495a1: ;
    edi = 0x1fu;
L_100495b4: ;
    E_100495b4: ;
    xi_st8(XI_PTR(unsigned char *, eax + 0x28u), (uint8_t)(0u));
    if (edi == 0x57u) goto L_1004968e;
    E_100495c1: ;
    if (edi == 0x47u) goto L_1004968e;
    E_100495ca: ;
    if (edi == 0x22u) goto L_1004968e;
    E_100495d3: ;
    if (edi == 0x24u) goto L_1004968e;
    E_100495dc: ;
    if (edi == 0x5cu) goto L_1004968e;
    E_100495e5: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u)) + 0xcu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u));
    t4 = SqsSePlay(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edi, t2, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), out_edx);
    t5 = xi_ld32(XI_PTR(unsigned char *, t4));
    xi_st32(XI_PTR(unsigned char *, t3 + 8u), (uint32_t)(t5));
    if (t5 != 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_esi;
        loc_c = in_edi;
    }
    else
    {
        eax = t5;
    E_10049607: ;
        if (edi != 0x1fu)
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
        else
        {
    E_1004960c: ;
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u)) + 8u), (uint32_t)(eax));
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
L_10049618: ;
    E_10049618: ;
            if (edi == 0u)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                goto L_10049674;
            }
    E_1004961c: ;
            if (xi_ld32(XI_PTR(unsigned char *, edi)) == 0u)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                goto L_10049674;
            }
            ecx = xi_ld32(XI_PTR(unsigned char *, edi));
    E_10049622: ;
            t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u)) + 0xcu));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0x2eu));
            xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
            *out_eax = t6;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
            t7 = SqsSePlay(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 0x2eu, t6, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), out_edx);
            t8 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, t7)) == 0u) goto L_10049643;
            eax = xi_ld32(XI_PTR(unsigned char *, t7));
            edx = t8;
    E_1004963e: ;
            if (xi_ld32(XI_PTR(unsigned char *, eax)) != 0u) goto L_10049650;
L_10049643: ;
    E_10049643: ;
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi)) + 0x28u)) == edi)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                goto L_10049674;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi)) + 0x28u));
    E_1004964c: ;
            edi = eax;
            goto L_10049618;
        }
    }
L_10049674: ;
    E_10049674: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u)) + 8u)) <= 1u) goto L_1004969b;
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u)) + 8u));
    E_10049682: ;
    if (eax == 0u) goto L_1004969b;
    esi = eax;
    E_10049688: ;
    *out_esi = loc_8;
    *out_edi = loc_c;
    *out_ebp = in_ebp;
    return xi_ld32(XI_PTR(unsigned char *, esi));
L_100495a8: ;
    E_100495a8: ;
    edi = 0x25u;
    goto L_100495b4;
L_100495af: ;
    E_100495af: ;
    edi = 0x21u;
    goto L_100495b4;
L_10049650: ;
    E_10049650: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, eax)) + 0x30u;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t9));
    *out_eax = t9;
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u));
    t11 = VCalibrate2_fn_10183420(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), t9, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
    xi_st32(XI_PTR(unsigned char *, t10 + 8u), (uint32_t)(t11));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u)) + 0x28u), (uint8_t)(1u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    goto L_10049674;
L_1004968e: ;
    E_1004968e: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe4u)) + 8u), (uint32_t)(1u));
    loc_4 = (uint32_t)(uintptr_t)(self);
    loc_8 = in_esi;
    loc_c = in_edi;
L_1004969b: ;
    E_1004969b: ;
    *out_esi = loc_8;
    *out_edi = loc_c;
    *out_ebp = in_ebp;
    return 0u;
}
