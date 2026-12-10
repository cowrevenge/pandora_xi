/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103168f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_aullrem_103168f0_103168f0.h"

uint32_t free_aullrem_103168f0(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    unsigned of;
    int64_t q7;
    int64_t q8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    if (arg4 != 0u)
    {
        eax = arg1;
        ecx = arg4;
        edx = arg2;
        ebx = arg3;
L_1031691f: ;
        cf = ecx & 1u;
        of = ecx >> 0x1fu;
        { /* rcr ebx, 1 */ { unsigned c = ((unsigned)(0x1u) & 31u) % 33u; uint32_t r = ebx; unsigned i; for (i = 0; i < c; i++) { unsigned o = r & 1u; r = (uint32_t)((r >> 1) | ((uint32_t)cf << 31)); cf = o; } if (c) { of = ((r >> 31) ^ (r >> 30)) & 1u; } ebx = (uint32_t)(r); } }
        cf = edx & 1u;
        of = edx >> 0x1fu;
        { /* rcr eax, 1 */ { unsigned c = ((unsigned)(0x1u) & 31u) % 33u; uint32_t r = eax; unsigned i; for (i = 0; i < c; i++) { unsigned o = r & 1u; r = (uint32_t)((r >> 1) | ((uint32_t)cf << 31)); cf = o; } if (c) { of = ((r >> 31) ^ (r >> 30)) & 1u; } eax = (uint32_t)(r); } }
        if (ecx >> 1u != 0u)
        {
            ecx = ecx >> 1u;
            edx = edx >> 1u;
            goto L_1031691f;
        }
        edx = edx >> 1u;
        t5 = xi_divu64(edx, eax, ebx);
        t6 = xi_modu64(edx, eax, ebx);
        q7 = (uint64_t)cow_mulu(t5, arg4);
        q8 = (uint64_t)cow_mulu(t5, arg3);
        if ((uint32_t)(q7) + cow_qhi(q8) < cow_qhi(q8))
        {
            eax = (uint32_t)(q8);
            edx = (uint32_t)(q7) + cow_qhi(q8);
            goto L_1031694a;
        }
        eax = (uint32_t)(q8);
        edx = (uint32_t)(q7) + cow_qhi(q8);
        if (edx > arg2) goto L_1031694a;
        cf = edx < arg2;
        if (cf) goto L_10316952;
        if (eax <= arg1) goto L_10316952;
L_1031694a: ;
        edx = edx - arg4 - (eax < arg3);
        eax = eax - arg3;
L_10316952: ;
        edx = -(edx - arg2 - (eax < arg1)) - (eax != arg1);
        eax = -(eax - arg1);
    }
    else
    {
        t1 = xi_divu(arg2, arg3);
        t2 = xi_modu(arg2, arg3);
        t3 = xi_divu64(t2, arg1, arg3);
        t4 = xi_modu64(t2, arg1, arg3);
        eax = t4;
        edx = 0u;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
