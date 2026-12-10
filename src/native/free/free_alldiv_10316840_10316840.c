/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10316840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_alldiv_10316840_10316840.h"

uint32_t free_alldiv_10316840(uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    int64_t q11;
    int64_t q12;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((int32_t)arg_0x8 >= 0)
    {
        edi = 0u;
    }
    else
    {
        eax = arg_0x8;
        t1 = -eax - (arg_0x4 != 0u);
        t2 = arg_0x4;
        arg_0x8 = (uint32_t)(t1);
        arg_0x4 = (uint32_t)(-t2);
        edi = 1u;
    }
    if ((int32_t)arg_0x10 >= 0)
    {
        eax = arg_0x10;
    }
    else
    {
        eax = arg_0x10;
        t3 = -eax - (arg_0xc != 0u);
        t4 = arg_0xc;
        arg_0x10 = (uint32_t)(t3);
        arg_0xc = (uint32_t)(-t4);
        eax = t3;
        edi = edi + 1u;
    }
    if (eax != 0u)
    {
        ecx = arg_0xc;
        edx = arg_0x8;
        ebx = eax;
        eax = arg_0x4;
L_103168a7: ;
        cf = ebx & 1u;
        of = ebx >> 0x1fu;
        { /* rcr ecx, 1 */ { unsigned c = ((unsigned)(0x1u) & 31u) % 33u; uint32_t r = ecx; unsigned i; for (i = 0; i < c; i++) { unsigned o = r & 1u; r = (uint32_t)((r >> 1) | ((uint32_t)cf << 31)); cf = o; } if (c) { of = ((r >> 31) ^ (r >> 30)) & 1u; } ecx = (uint32_t)(r); } }
        cf = edx & 1u;
        of = edx >> 0x1fu;
        { /* rcr eax, 1 */ { unsigned c = ((unsigned)(0x1u) & 31u) % 33u; uint32_t r = eax; unsigned i; for (i = 0; i < c; i++) { unsigned o = r & 1u; r = (uint32_t)((r >> 1) | ((uint32_t)cf << 31)); cf = o; } if (c) { of = ((r >> 31) ^ (r >> 30)) & 1u; } eax = (uint32_t)(r); } }
        if (ebx >> 1u != 0u)
        {
            edx = edx >> 1u;
            ebx = ebx >> 1u;
            goto L_103168a7;
        }
        edx = edx >> 1u;
        t9 = xi_divu64(edx, eax, ecx);
        t10 = xi_modu64(edx, eax, ecx);
        q11 = (uint64_t)cow_mulu(t9, arg_0x10);
        q12 = (uint64_t)cow_mulu(arg_0xc, t9);
        if ((uint32_t)(q11) + cow_qhi(q12) < cow_qhi(q12))
        {
            esi = t9;
            goto L_103168d5;
        }
        eax = (uint32_t)(q12);
        edx = (uint32_t)(q11) + cow_qhi(q12);
        esi = t9;
        if (edx > arg_0x8) goto L_103168d5;
        cf = edx < arg_0x8;
        if (cf) goto L_103168d6;
        if (eax <= arg_0x4) goto L_103168d6;
L_103168d5: ;
        esi = esi - 1u;
L_103168d6: ;
        eax = esi;
        edx = 0u;
    }
    else
    {
        t5 = xi_divu(arg_0x8, arg_0xc);
        t6 = xi_modu(arg_0x8, arg_0xc);
        t7 = xi_divu64(t6, arg_0x4, arg_0xc);
        t8 = xi_modu64(t6, arg_0x4, arg_0xc);
        eax = t7;
        edx = t5;
    }
    if (edi == 1u)
    {
        edx = -edx - (eax != 0u);
        eax = -eax;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
