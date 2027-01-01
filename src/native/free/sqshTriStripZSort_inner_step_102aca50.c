/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102aca50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshTriStripZSort_inner_step_102aca50.h"

void sqshTriStripZSort_inner_step(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    double d5;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
    case 0x102aca64u: ecx = in_ecx; edx = in_edx; *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102aca64;
    case 0x102aca6du: eax = in_eax; ecx = in_ecx; edx = in_edx; *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102aca6d;
    case 0x102aca7cu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102aca7c;
    case 0x102acaa9u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102acaa9;
    case 0x102acaabu: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102acaab;
    case 0x102acab7u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102acab7;
    case 0x102acaf2u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102acaf2;
    case 0x102acb36u: eax = in_eax; ecx = in_ecx; edx = in_edx; ebx = in_ebx; ebp = in_ebp; esi = in_esi; edi = in_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102acb36;
    case 0x102acb39u: eax = in_eax; ecx = in_ecx; edx = in_edx; edi = in_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102acb39;
    default: break;
    }

    if ((int32_t)arg1 < (int32_t)arg2)
    {
    E_102aca64: ;
        if ((int32_t)(arg1 + 1u) < (int32_t)arg2)
        {
    E_102aca6d: ;
            t1 = arg1 * 0xcu + 0x14u;
            ebx = t1;
            ebp = t1;
            edi = arg1 + 1u;
L_102aca7c: ;
    E_102aca7c: ;
            t2 = xi_ld32(XI_PTR(unsigned char *, ebx + (XI_GLOBAL(uint32_t, 0x109aaab8u)) - 4u));
            t3 = xi_ld32(XI_PTR(unsigned char *, ebx + (XI_GLOBAL(uint32_t, 0x109aaab8u)) - 8u));
            t4 = xi_ld32(XI_PTR(unsigned char *, ebx + (XI_GLOBAL(uint32_t, 0x109aaab8u))));
            if ((int32_t)ebp < 20)
            {
                edx = edi - 1u;
                esi = (XI_GLOBAL(uint32_t, 0x109aaac4u));
                loc_8 = t2;
                loc_c = t3;
                loc_4 = t4;
                x0 = (double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + (XI_GLOBAL(uint32_t, 0x109aaac4u))));
            }
            else
            {
                eax = t4;
                edx = edi - 1u;
                esi = (XI_GLOBAL(uint32_t, 0x109aaac4u));
                loc_8 = t2;
                loc_c = t3;
                loc_4 = t4;
                x0 = (double)xi_ldf32(XI_PTR(unsigned char *, edi * 4u + (XI_GLOBAL(uint32_t, 0x109aaac4u))));
    E_102acaa9: ;
                ecx = ebp;
L_102acaab: ;
    E_102acaab: ;
                d5 = (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + esi));
                if ((xi_fsw(x0, d5, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u) goto L_102acaf2;
    E_102acab7: ;
                t6 = xi_ld32(XI_PTR(unsigned char *, edx * 4u + esi));
                xi_st32(XI_PTR(unsigned char *, edx * 4u + esi + 4u), (uint32_t)(t6));
                t7 = xi_ld32(XI_PTR(unsigned char *, ecx + (XI_GLOBAL(uint32_t, 0x109aaab8u)) - 0x14u));
                xi_st32(XI_PTR(unsigned char *, ecx + (XI_GLOBAL(uint32_t, 0x109aaab8u)) - 8u), (uint32_t)(t7));
                t8 = xi_ld32(XI_PTR(unsigned char *, ecx + (XI_GLOBAL(uint32_t, 0x109aaab8u)) - 0x10u));
                xi_st32(XI_PTR(unsigned char *, ecx + (XI_GLOBAL(uint32_t, 0x109aaab8u)) - 4u), (uint32_t)(t8));
                t9 = xi_ld32(XI_PTR(unsigned char *, ecx + (XI_GLOBAL(uint32_t, 0x109aaab8u)) - 0xcu));
                t10 = (XI_GLOBAL(uint32_t, 0x109aaab8u));
                xi_st32(XI_PTR(unsigned char *, ecx + t10), (uint32_t)(t9));
                if ((int32_t)(edx - 1u) >= 0)
                {
                    eax = t10;
                    ecx = ecx - 0xcu;
                    edx = edx - 1u;
                    esi = (XI_GLOBAL(uint32_t, 0x109aaac4u));
                    goto L_102acaab;
                }
                edx = edx - 1u;
                esi = (XI_GLOBAL(uint32_t, 0x109aaac4u));
            }
L_102acaf2: ;
    E_102acaf2: ;
            xi_stf32(XI_PTR(unsigned char *, edx * 4u + esi + 4u), (float)((float)x0));
            xi_st32(XI_PTR(unsigned char *, edx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 0xcu), (uint32_t)(loc_c));
            xi_st32(XI_PTR(unsigned char *, edx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 0x10u), (uint32_t)(loc_8));
            xi_st32(XI_PTR(unsigned char *, edx * 0xcu + (XI_GLOBAL(uint32_t, 0x109aaab8u)) + 0x14u), (uint32_t)(loc_4));
            if ((int32_t)(edi + 1u) < (int32_t)arg2)
            {
                ebx = ebx + 0xcu;
                ebp = ebp + 0xcu;
                edi = edi + 1u;
                goto L_102aca7c;
            }
    E_102acb36: ;
        }
    }
    E_102acb39: ;
    return;
}
