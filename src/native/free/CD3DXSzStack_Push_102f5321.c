/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f5321.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXSzStack_Push_102f5321.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXSzStack_Push(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    if (xi_ld32(self + (4)) != xi_ld32(self + (8)))
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_102f536d;
    }
    eax = xi_ld32(self + (8));
    t1 = eax * 4u + 0x40u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = Allocator_Generic(t1, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if (t2 == 0u) goto L_102f5392;
    ecx = t1;
    edx = t3;
    ebp = t2;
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
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = operator_delete(t5, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
        t6 = (*out_edx);
        ecx = t5;
        edx = t6;
    }
    xi_st32(self + (8), (uint32_t)(xi_ld32(self + (8)) + 0x10u));
    xi_st32(self + (0), (uint32_t)(ebp));
L_102f536d: ;
    if (arg1 == 0u) goto L_102f53bf;
    ebp = arg1;
L_102f537a: ;
    if (xi_ld8(XI_PTR(unsigned char *, ebp) + (0)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
        ebp = ebp + 1u;
        goto L_102f537a;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (0));
    ebp = ebp + 1u;
    t7 = ebp - (arg1 + 1u) + 1u;
    pnx_esp = pnx_sp0_src - 0x10u;
    t8 = Allocator_Generic(t7, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    if (t8 != 0u)
    {
        eax = t8;
        ebp = ebp - (arg1 + 1u);
        goto L_102f539c;
    }
L_102f5392: ;
    xi_st32(self + (12), (uint32_t)(0x8007000eu));
    eax = 0x8007000eu;
L_102f53cd: ;
    return eax;
L_102f539c: ;
    esi = arg1;
    edi = eax;
    ecx = ebp >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ebp & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, eax + ebp), (uint8_t)(0u));
    t9 = xi_ld32(self + (4));
    t10 = xi_ld32(self + (0));
    xi_st32(self + (16), (uint32_t)(ebp + xi_ld32(self + (16))));
    xi_st32(XI_PTR(unsigned char *, t10 + t9 * 4u), (uint32_t)(eax));
L_102f53c8: ;
    xi_st32(self + (4), (uint32_t)(xi_ld32(self + (4)) + 1u));
    eax = 0u;
    goto L_102f53cd;
L_102f53bf: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (0)) + xi_ld32(self + (4)) * 4u), (uint32_t)(0u));
    goto L_102f53c8;
    return eax;
}
