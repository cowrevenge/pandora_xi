/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10307c69.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_create_colorindex_10307c69.h"

void D3DX_create_colorindex(uint32_t pnx_entry, uint32_t arg1, uint32_t ebp, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x3cu;
unsigned cf;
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
    uint32_t loc_8;
    uint32_t loc_c;
    unsigned of;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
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
    case 0x10307c81u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10307c81;
    case 0x10307c8eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10307c8e;
    case 0x10307c96u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10307c96;
    case 0x10307cc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; goto E_10307cc3;
    case 0x10307ccbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10307ccb;
    case 0x10307cceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10307cce;
    case 0x10307cdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10307cdf;
    case 0x10307cebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10307ceb;
    case 0x10307d08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10307d08;
    case 0x10307d0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10307d0d;
    case 0x10307d1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10307d1c;
    case 0x10307d1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10307d1f;
    case 0x10307d3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10307d3b;
    case 0x10307d53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10307d53;
    case 0x10307d59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10307d59;
    case 0x10307d65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10307d65;
    case 0x10307d78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10307d78;
    case 0x10307d8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10307d8f;
    default: break;
    }
E_10307c69:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (76)) != 1u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (420));
E_10307c8e:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, esi) + (28), (uint8_t)(0u));
        loc_10 = 0u;
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (420));
E_10307c81:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1feu));
        xi_st8(XI_PTR(unsigned char *, esi) + (28), (uint8_t)(1u));
        loc_10 = 0x1feu;
    }
E_10307c96:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_10 + 0x100u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_edx = in_edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (8))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(loc_10 + 0x100u), (uint32_t)(uintptr_t)(arg1), 1u, (uint32_t)(uintptr_t)(loc_10 + 0x100u), (uint32_t)(uintptr_t)(t1));
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (100)) <= 0)
    {
        edx = t4;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
E_10307cc3:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(esi + 0x20u));
        ebx = 0u;
        loc_1c = 0u;
        loc_14 = esi + 0x20u;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
L_10307cce: ;
E_10307cce:
        t5 = xi_divs(eax, xi_ld32(XI_PTR(unsigned char *, loc_14) + (0)));
        t6 = xi_mods(eax, xi_ld32(XI_PTR(unsigned char *, loc_14) + (0)));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t5));
        if (xi_ld32(pnx_sp0 + (-16)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, loc_14) + (0));
            loc_18 = t5;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, loc_14) + (0));
            loc_18 = t5;
E_10307cdf:
            xi_st32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (24))), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (24)))) + 0xffu));
        }
E_10307ceb:
        t7 = xi_divs(ecx + 0xfeu, ecx * 2u - 2u);
        t8 = xi_mods(ecx + 0xfeu, ecx * 2u - 2u);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        eax = t7;
        edx = t7;
        edi = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (24))));
        loc_c = 0u;
        loc_8 = 0u;
L_10307d08: ;
E_10307d08:
        if ((int32_t)loc_8 <= (int32_t)edx)
        {
            cf = loc_8 < edx;
            of = ((loc_8 ^ edx) & (loc_8 ^ loc_8 - edx)) >> 0x1fu;
        }
        else
        {
E_10307d0d:
            eax = loc_c * 0x1feu;
            ebx = ecx * 2u - 2u;
L_10307d1f: ;
E_10307d1f:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax + 0x1feu));
            t9 = xi_divs(eax + ecx + 0x2fcu, ebx);
            t10 = xi_mods(eax + ecx + 0x2fcu, ebx);
            xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 1u));
            if ((int32_t)loc_8 > (int32_t)t9)
            {
                loc_c = loc_c + 1u;
                loc_20 = eax + 0x1feu;
                goto L_10307d1c;
            }
            eax = t9;
            edx = t9;
            cf = loc_8 < t9;
            of = ((loc_8 ^ t9) & (loc_8 ^ loc_8 - t9)) >> 0x1fu;
            loc_c = loc_c + 1u;
        }
E_10307d3b:
        eax = (eax & 0xffffff00u) | (uint8_t)loc_c;
        { /* imul byte ptr [ebp - 0x14] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-24)); { int32_t p = (int32_t)(int8_t)eax * (int32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, A) + (0)); eax = (eax & 0xFFFF0000u) | ((uint32_t)p & 0xFFFFu); cf = of = p != (int32_t)(int8_t)p; } }
        xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
        xi_st8(XI_PTR(unsigned char *, edi + loc_8), (uint8_t)((uint8_t)eax));
        if ((int32_t)(loc_8 + 1u) <= 255)
        {
            loc_8 = loc_8 + 1u;
            goto L_10307d08;
        }
        ebx = loc_8;
        loc_8 = loc_8 + 1u;
E_10307d53:
        if (xi_ld32(pnx_sp0 + (-16)) != 0u)
        {
E_10307d59:
            eax = edi + 0xffu;
            ecx = edi - 1u;
            edx = 1u;
L_10307d65: ;
E_10307d65:
            t11 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
            xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t11));
            t12 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t12));
            if ((int32_t)(edx + 1u) <= 255)
            {
                ecx = ecx - 1u;
                edx = edx + 1u;
                ebx = ((ebx | t11) & 0xffffff00u) | t12;
                goto L_10307d65;
            }
            edx = edx + 1u;
        }
E_10307d78:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 4u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c + 1u));
        if ((int32_t)(loc_1c + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (100)))
        {
            ebx = loc_1c + 1u;
            loc_1c = loc_1c + 1u;
            loc_14 = loc_14 + 4u;
            goto L_10307ccb;
        }
    }
E_10307d8f:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
L_10307ccb: ;
E_10307ccb:
    eax = loc_18;
    goto L_10307cce;
L_10307d1c: ;
E_10307d1c:
    eax = loc_20;
    goto L_10307d1f;
}
