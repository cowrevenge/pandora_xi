/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100635b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSpline_BuildSegmentTables_100635b0.h"

void CMoSpline_BuildSegmentTables(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
double d12;
    double d13;
    double d14;
    double d17;
    double d19;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    double loc_4_f;
    double loc_8_f;
    double loc_c_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x100635c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100635c8;
    case 0x100635ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100635ce;
    case 0x100635d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100635d3;
    case 0x100635f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100635f5;
    case 0x10063613u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10063613;
    case 0x10063621u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10063621;
    case 0x10063664u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10063664;
    case 0x1006366cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1006366c;
    case 0x1006367du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); goto E_1006367d;
    case 0x10063681u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); goto E_10063681;
    case 0x10063692u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_10063692;
    case 0x10063696u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_10063696;
    case 0x100636a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_100636a7;
    case 0x100636acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_100636ac;
    case 0x100636b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_100636b4;
    case 0x100636c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_100636c5;
    case 0x100636d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_100636d6;
    case 0x100636e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_100636e7;
    case 0x100636fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100636fa;
    case 0x10063711u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_10063711;
    case 0x10063717u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10063717;
    case 0x1006372fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1006372f;
    case 0x10063758u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10063758;
    case 0x1006375du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1006375d;
    case 0x1006384fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1006384f;
    case 0x1006385fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1006385f;
    case 0x10063873u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10063873;
    case 0x1006387fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1006387f;
    default: break;
    }
E_100635b0:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu);
    loc_1c = in_ebx;
    loc_20 = in_esi;
    loc_24 = in_edi;
    loc_14 = 3u;
    loc_28 = in_ebp;
L_100635c8: ;
E_100635c8:
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
E_100635ce:
        t1 = xi_ld8(self + (36));
        if ((uint8_t)t1 == 0u)
        {
E_100635f5:
            d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4))));
            xi_stf32(XI_PTR(unsigned char *, eax) + (0), (float)((float)d5));
            d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0)) + xi_ld32(self + (4)) * 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0)) + xi_ld32(self + (4)) * 4u - 4u))) + (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0)) + xi_ld32(self + (4)) * 4u)));
            xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0)) + xi_ld32(self + (4)) * 4u + 4u), (float)((float)d6));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
        }
        else
        {
E_100635d3:
            t2 = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(self + (4)) * 4u - 4u));
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t2));
            t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (4));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0)) + xi_ld32(self + (4)) * 4u), (uint32_t)(t3));
            t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (8));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0)) + xi_ld32(self + (4)) * 4u + 4u), (uint32_t)(t4));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
        }
    }
E_10063613:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 - 1u));
    if (loc_14 != 1u)
    {
        edx = edx + 4u;
        loc_14 = loc_14 - 1u;
        goto L_100635c8;
    }
E_10063621:
    t7 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
    t8 = xi_ld32(self + (16));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t8));
    t9 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    t10 = xi_ld32(self + (24));
    t11 = xi_ld32(self + (4));
    xi_st32(self + (8), (uint32_t)(0u));
    if ((int32_t)(t11 - 1u) <= 0) goto L_1006372f;
    ecx = t9;
    edx = t8;
    ebp = 0u;
    edi = t10 + 4u;
L_10063664: ;
E_10063664:
    if (xi_ld32(pnx_sp0 + (-16)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-16));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_c_f = (double)xi_ldf32(pnx_sp0 + (-12));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-16));
E_1006366c:
        d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(eax + 4u));
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d12));
        loc_10 = eax + 4u;
        eax = eax + 4u;
        loc_c_f = (double)(float)d12;
    }
E_1006367d:
    if (edx == 0u)
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_8_f = (double)xi_ldf32(pnx_sp0 + (-8));
    }
    else
    {
E_10063681:
        d13 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4)));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edx + 4u));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d13));
        loc_14 = edx + 4u;
        edx = edx + 4u;
        loc_8_f = (double)(float)d13;
    }
E_10063692:
    if (ecx == 0u)
    {
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_4_f = (double)xi_ldf32(pnx_sp0 + (-4));
    }
    else
    {
E_10063696:
        d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(ecx + 4u));
        xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d14));
        loc_18 = ecx + 4u;
        ecx = ecx + 4u;
        loc_4_f = (double)(float)d14;
    }
E_100636a7:
    t15 = xi_ld8(self + (37));
    if ((uint8_t)t15 == 0u)
    {
E_100636b4:
        if (loc_c_f != (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_100636e7;
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_c_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100636c5:
        if (loc_8_f != (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_100636e7;
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_8_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100636d6:
        if (loc_4_f == (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_10063711;
L_100636e7: ;
E_100636e7:
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

        t16 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (148))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        d17 = xi_fpop(pnx_st, pnx_top);
        eax = t16;
        x0 = d17;
E_100636fa:
        xi_stf32(XI_PTR(unsigned char *, edi) + (0), (float)((float)x0));
        if (!(x0 < (double)(XI_GLOBAL(float, 0x10329a18u))))
        {
            ecx = xi_ld32(pnx_sp0 + (-24));
            edx = xi_ld32(pnx_sp0 + (-20));
            goto L_10063717;
        }
        ecx = xi_ld32(pnx_sp0 + (-24));
        edx = xi_ld32(pnx_sp0 + (-20));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_c_f = (double)xi_ldf32(pnx_sp0 + (-12));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_8_f = (double)xi_ldf32(pnx_sp0 + (-8));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_4_f = (double)xi_ldf32(pnx_sp0 + (-4));
L_10063711: ;
E_10063711:
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x3c23d70au));
    }
    else
    {
E_100636ac:
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x3f800000u));
    }
L_10063717: ;
E_10063717:
    t18 = xi_ld32(self + (4));
    d19 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)) + (double)xi_ldf32(self + (8)));
    xi_stf32(self + (8), (float)((float)d19));
    if ((int32_t)(ebp + 1u) < (int32_t)(t18 - 1u))
    {
        ebp = ebp + 1u;
        edi = edi + 4u;
        goto L_10063664;
    }
L_1006372f: ;
E_1006372f:
    t20 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (4));
    t21 = xi_ld32(pnx_sp0 + (-40));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (0), (uint32_t)(t20));
    t22 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24)) + xi_ld32(self + (4)) * 4u - 4u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (24)) + xi_ld32(self + (4)) * 4u), (uint32_t)(t22));
    if ((int32_t)(xi_ld32(self + (4)) - 1u) <= 0)
    {
        ebp = t21;
    }
    else
    {
        eax = xi_ld32(self + (28));
        ebp = t21;
E_10063758:
        ecx = 8u;
        edi = 0u;
L_1006375d: ;
E_1006375d:
        d23 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(self + (24)) - 4u));
        xi_stf32(pnx_sp0 + (-20), (float)((float)d23));
        d24 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(self + (24)))) + d23);
        d25 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(self + (24)) - 8u)) / xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(self + (24)) - 4u)) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(self + (24)) - 8u))));
        xi_st32(XI_PTR(unsigned char *, eax) + (44), (uint32_t)(0u));
        d26 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) / d24);
        d27 = (double)(float)xi_fr(pnx_fcw, d26 * d25);
        xi_stf32(pnx_sp0 + (-20), (float)((float)d27));
        d28 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - d25);
        xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d28));
        d29 = (double)(float)xi_fr(pnx_fcw, d28 * (double)(float)d28);
        xi_stf32(pnx_sp0 + (-16), (float)((float)d29));
        d30 = xi_fr(pnx_fcw, -d29 * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / d25));
        d31 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / d25);
        xi_stf32(XI_PTR(unsigned char *, eax) + (0), (float)((float)d30));
        d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) + (double)xi_ldf32(pnx_sp0 + (-20))) * d31);
        xi_stf32(XI_PTR(unsigned char *, eax) + (4), (float)((float)d32));
        d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, -(double)xi_ldf32(pnx_sp0 + (-24)) - (double)xi_ldf32(pnx_sp0 + (-20))) / xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - d26));
        d34 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - d26);
        xi_stf32(XI_PTR(unsigned char *, eax) + (8), (float)((float)d33));
        xi_stf32(XI_PTR(unsigned char *, eax) + (12), (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d26 * d26) / d34)));
        d35 = (double)xi_ldf32(pnx_sp0 + (-16));
        xi_stf32(XI_PTR(unsigned char *, eax) + (16), (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d35 + d35) * d31)));
        d36 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) * (double)(XI_GLOBAL(float, 0x1032c084u))) - (double)xi_ldf32(pnx_sp0 + (-20))) * d31);
        xi_stf32(XI_PTR(unsigned char *, eax) + (20), (float)((float)d36));
        d37 = (double)xi_ldf32(pnx_sp0 + (-24));
        d38 = (double)xi_ldf32(pnx_sp0 + (-20));
        pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d26 - xi_fr(pnx_fcw, d38 + d38));
        xi_stf32(XI_PTR(unsigned char *, eax) + (24), (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d37 + d37) - xi_fr(pnx_fcw, d26 - xi_fr(pnx_fcw, d38 + d38))) / d34)));
        xi_stf32(XI_PTR(unsigned char *, eax) + (28), (float)((float)-xi_fr(pnx_fcw, xi_fr(pnx_fcw, d26 * d26) / d34)));
        xi_stf32(XI_PTR(unsigned char *, eax) + (32), (float)((float)d30));
        d39 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, d25 + d25)) * d31);
        xi_stf32(XI_PTR(unsigned char *, eax) + (36), (float)((float)d39));
        xi_stf32(XI_PTR(unsigned char *, eax) + (40), (float)((float)d25));
        xi_st32(XI_PTR(unsigned char *, eax) + (48), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (52), (uint32_t)(0x3f800000u));
        xi_st32(XI_PTR(unsigned char *, eax) + (56), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (60), (uint32_t)(0u));
        if ((int32_t)(edi + 1u) < (int32_t)(xi_ld32(self + (4)) - 1u))
        {
            eax = eax + 0x40u;
            ecx = ecx + 4u;
            edi = edi + 1u;
            goto L_1006375d;
        }
    }
E_1006384f:
    if ((int32_t)(xi_ld32(self + (4)) - 1u) <= 0)
    {
        edx = xi_ld32(self + (4)) - 1u;
        goto L_1006387f;
    }
    eax = xi_ld32(self + (24)) + 4u;
    ecx = 0u;
L_1006385f: ;
E_1006385f:
    d40 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) / (double)xi_ldf32(self + (8)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (0), (float)((float)d40));
    if ((int32_t)(ecx + 1u) < (int32_t)(xi_ld32(self + (4)) - 1u))
    {
        eax = eax + 4u;
        ecx = ecx + 1u;
        goto L_1006385f;
    }
    edx = xi_ld32(self + (4)) - 1u;
E_10063873:
    t41 = xi_ld32(pnx_sp0 + (-32));
    t42 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (0), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = t41;
    *out_edi = t42;
    *out_ebp = ebp;
    *out_edx = edx;
    return;
L_1006387f: ;
E_1006387f:
    t43 = xi_ld32(pnx_sp0 + (-32));
    t44 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (0), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = t43;
    *out_edi = t44;
    *out_ebp = ebp;
    *out_edx = edx;
    return;
}
