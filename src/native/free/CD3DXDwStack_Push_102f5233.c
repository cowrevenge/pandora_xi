/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f5233.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXDwStack_Push_102f5233.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXDwStack_Push(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(self + (4)) != xi_ld32(self + (8))) goto L_102f528b;
    eax = xi_ld32(self + (8));
    t1 = eax * 4u + 0x40u;
    *out_eax = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = Allocator_Generic(t1, in_eax, in_edx, &pnx_callee_edx);
    t3 = machine_edx;
    if (t2 != 0u)
    {
        edx = t3;
        ebp = t2;
        goto L_102f525d;
    }
    xi_st32(self + (12), (uint32_t)(0x8007000eu));
    eax = 0x8007000eu;
L_102f529c: ;
    return eax;
L_102f525d: ;
    if (xi_ld32(self + (0)) != 0u)
    {
        esi = xi_ld32(self + (0));
        t4 = xi_ld32(self + (4)) << 2u;
        edi = ebp;
        ecx = t4 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = t4 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        t5 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        operator_delete(t5, in_eax);
    }
    xi_st32(self + (8), (uint32_t)(xi_ld32(self + (8)) + 0x10u));
    xi_st32(self + (0), (uint32_t)(ebp));
L_102f528b: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (0)) + xi_ld32(self + (4)) * 4u), (uint32_t)(arg1));
    xi_st32(self + (4), (uint32_t)(xi_ld32(self + (4)) + 1u));
    eax = 0u;
    goto L_102f529c;
    return eax;
}
