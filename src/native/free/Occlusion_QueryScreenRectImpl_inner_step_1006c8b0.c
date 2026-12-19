/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006c8b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Occlusion_QueryScreenRectImpl_inner_step_1006c8b0.h"

uint32_t Occlusion_QueryScreenRectImpl_inner_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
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
    case 0x1006c8d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1006c8d8;
    case 0x1006c8dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1006c8dc;
    case 0x1006c923u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_1006c923;
    case 0x1006c93bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); goto E_1006c93b;
    case 0x1006c944u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); goto E_1006c944;
    case 0x1006c955u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); goto E_1006c955;
    case 0x1006c966u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); goto E_1006c966;
    case 0x1006c96du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1006c96d;
    case 0x1006c978u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1006c978;
    case 0x1006c982u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1006c982;
    case 0x1006c988u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1006c988;
    case 0x1006c993u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1006c993;
    case 0x1006c99cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1006c99c;
    default: break;
    }
E_1006c8b0:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047c004u))) + (12));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
    *out_eax = t1;
    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-28)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047c004u))) + (12))) + (0))) + (60))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047c004u))) + (12))) + (0))), (uint32_t)(uintptr_t)(t1), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    if ((uint8_t)arg1 == 0u)
    {
        edi = 0u;
    }
    else
    {
E_1006c8d8:
        edi = (uint32_t)(int16_t)xi_ld16(self + (0));
    }
E_1006c8dc:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t3 = xi_ld32(XI_PTRP(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)(self) + 4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1032c18cu));
    t4 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t5));
    *out_edx = t4;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0))) + (112))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0))), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), 0x1032c18cu, 1u, (uint32_t)(uintptr_t)(t3), 0u);
    t6 = (*out_edx);
    t7 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t7));
    t9 = (*out_ecx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1032c17cu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t10 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t10));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0));
    t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0));
    t12 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (36))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), 0x1032c17cu, 0x10u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 != 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        esi = 0u;
    }
    else
    {
        edi = t10;
E_1006c923:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
        t15 = xi_ld32(pnx_sp0 + (-8)) * 2u;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t15));
        edx = xi_ld32(pnx_sp0 + (-4));
        esi = 0u;
        loc_10 = 8u;
        loc_c = t15;
L_1006c93b: ;
E_1006c93b:
        if (edx >= edx + 0x40u) goto L_1006c955;
        eax = edx;
        ecx = edx + 0x40u;
L_1006c944: ;
E_1006c944:
        if (eax + 8u < ecx)
        {
            esi = esi + (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x80u);
            eax = eax + 8u;
            goto L_1006c944;
        }
        esi = esi + (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) & 0x80u);
L_1006c955: ;
E_1006c955:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 - 1u));
        if (loc_10 != 1u)
        {
            edx = edx + loc_c;
            loc_10 = loc_10 - 1u;
            goto L_1006c93b;
        }
        ecx = loc_c;
        edx = edx + loc_c;
E_1006c966:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        *out_edx = edx;
        t16 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
        t17 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (40))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edi));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
    }
E_1006c96d:
    if ((uint8_t)arg1 == 0u)
    {
        esi = (uint32_t)((int32_t)esi >> 5u);
        goto L_1006c988;
    }
    esi = (uint32_t)((int32_t)esi >> 5u);
E_1006c978:
    xi_st16(self + (0), (uint16_t)(0u));
    if (esi != 0u) goto L_1006c993;
E_1006c982:
    xi_st16(self + (2), (uint16_t)(1u));
L_1006c988: ;
E_1006c988:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return esi;
L_1006c993: ;
E_1006c993:
    if (xi_ld16(self + (2)) == 0u) goto L_1006c988;
    ecx = (ecx & 0xffff0000u) | xi_ld16(self + (2));
E_1006c99c:
    t20 = xi_ld32(pnx_sp0 + (-28));
    xi_st16(self + (2), (uint16_t)((uint16_t)(ecx - 1u)));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = t20;
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return 0u;
    return eax;
}
