/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018e800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsBufferedLog_load_page_from_file_1018e800.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsLogPage_InitPage_1018e0a0.h"

uint32_t FsBufferedLog_load_page_from_file(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[352];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 312;
uint32_t eax;
    uint32_t edx;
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
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTRP(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 4u)) != 0u) goto L_1018e87e;
    t1 = xi_divu(arg1 + xi_ld32(self + (88)), 0x14u);
    t2 = xi_modu(arg1 + xi_ld32(self + (88)), 0x14u);
    xi_st32(pnx_sp0 + (-268), (uint32_t)(t2));
    t3 = xi_ld32(self + (92));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ecx = 0x14u;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (-284), xi_ld32(pnx_sp0 + (-264)));
    pnx_gcall(0x1018e170u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2));
    t4 = in_ecx;
    t5 = in_edx;
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0xe0u));
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-268)));
    t6 = Allocator_Generic(0xe0u, in_eax, t5, &pnx_callee_edx);
    t7 = in_edx;
    if (t6 == 0u)
    {
        eax = 0u;
    }
    else
    {
        eax = t6;
        edx = t7;
        t8 = xi_ld32(self + (92));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(t8));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-264)));
        t9 = (FsLogPage_InitPage(XI_CAST(uint32_t *, eax), t8), 0u);
        eax = t9;
    }
    xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(XI_PTRP(unsigned char *, arg1 * 4u + (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(eax));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-264)));
    t10 = pnx_gcall(0x1018e1d0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    t11 = in_edx;
    t12 = ((int32_t)t10 >= 0) * 2u - 1u;
    *out_esi = xi_ld32(pnx_sp0 + (-260));
    *out_edi = xi_ld32(pnx_sp0 + (-264));
    *out_edx = t11;
    return t12;
L_1018e87e: ;
    return 1u;
    return eax;
}
