/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f5655.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXStringBuffer_AddString_102f5655.h"
#include "Allocator_Generic_10311bfb.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXStringBuffer_AddString(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d2;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    eax = arg1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_102f5666: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        eax = eax + 1u;
        goto L_102f5666;
    }
    eax = eax + 1u;
    t1 = eax - (arg1 + 1u);
    if (xi_ld32(self + (16)) + 4u <= xi_ld32(self + (20)) - t1 - 1u)
    {
        eax = xi_ld32(self + (20)) - t1 - 1u;
        loc_14 = t1;
        goto L_102f5732;
    }
    eax = xi_ld32(self + (20)) - t1 - 1u;
    ecx = xi_ld32(self + (16)) + 4u;
    edi = t1;
    loc_14 = t1;
    if ((int32_t)xi_ld32(self + (8)) >= 0)
    {
        esi = xi_ld32(self + (8));
        x0 = (double)(int32_t)xi_ld32(self + (8));
    }
    else
    {
        esi = xi_ld32(self + (8));
        x0 = (double)(int32_t)xi_ld32(self + (8));
        x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x10345da4u)));
    }
    *out_edx = in_edx;
    d2 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x1032a404u)));
    xi_fpush(pnx_st, pnx_top, d2);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-32)));
    t3 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t4 = machine_edx;
    if (edi + esi > t3)
    {
        ecx = edi + esi;
        edx = t4;
        loc_8 = edi + esi;
    }
    else
    {
        eax = t3;
        ecx = edi + esi;
        edx = t4;
        loc_8 = eax;
    }
    t5 = (loc_8 + 3u) >> 2u << 2u;
    *out_eax = t5;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-24)));
    t6 = Allocator_Generic(t5, in_eax, edx, &pnx_callee_edx);
    if (t6 != 0u)
    {
        edx = t6;
        edi = loc_8;
        loc_c = t6;
        goto L_102f56d6;
    }
    edx = t6;
    eax = 0x8007000eu;
L_102f575b: ;
    *out_edx = edx;
    return eax;
L_102f56d6: ;
    t7 = xi_ld32(self + (12)) + xi_ld32(self + (8)) - xi_ld32(self + (20));
    t8 = edx - (xi_ld32(self + (12)) + xi_ld32(self + (8)) - xi_ld32(self + (20))) + edi;
    t9 = xi_ld32(self + (20));
    esi = t9;
    edi = t8;
    ecx = t7 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t7 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    eax = xi_ld32(self + (12));
    edx = t8 - xi_ld32(self + (20));
    esi = loc_c;
    loc_10 = t8;
L_102f570f: ;
    if (eax < xi_ld32(self + (16))) goto L_102f5703;
    t10 = xi_ld32(self + (12));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    operator_delete(t10, eax);
    xi_st32(self + (12), (uint32_t)(loc_c));
    xi_st32(self + (8), (uint32_t)(loc_8));
    xi_st32(self + (16), (uint32_t)(esi));
    xi_st32(self + (20), (uint32_t)(loc_10));
    eax = loc_10;
L_102f5732: ;
    xi_st32(self + (20), (uint32_t)(xi_ld32(self + (20)) - loc_14 - 1u));
    t12 = xi_ld32(self + (20));
    eax = t12;
    ecx = arg1;
    edx = t12;
L_102f5743: ;
    t13 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t13));
    if ((uint8_t)t13 != 0u)
    {
        eax = (eax & 0xffffff00u) | t13;
        ecx = ecx + 1u;
        edx = edx + 1u;
        goto L_102f5743;
    }
    edx = edx + 1u;
    t14 = xi_ld32(self + (20));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (16))) + (0), (uint32_t)(t14));
    xi_st32(self + (16), (uint32_t)(xi_ld32(self + (16)) + 4u));
    eax = 0u;
    goto L_102f575b;
L_102f5703: ;
    t11 = edx + xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t11));
    eax = eax + 4u;
    ecx = t11;
    esi = esi + 4u;
    goto L_102f570f;
    return eax;
}
