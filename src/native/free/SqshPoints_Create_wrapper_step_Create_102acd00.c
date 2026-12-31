/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102acd00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshPoints_Create_wrapper_step_Create_102acd00.h"
#include "SqBounds_ComputeBounds_1028da40.h"
#include "SqVtx_Create_102a9540.h"
#include "sqVtxCheckFieldSize_102a9910.h"

void SqshPoints_Create_wrapper_step_Create(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = (*out_edx);
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x102acd0du: eax = (*out_eax); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102acd0d;
    case 0x102acd15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102acd15;
    case 0x102acd3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102acd3b;
    case 0x102acd4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102acd4c;
    default: break;
    }
E_102acd00:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
E_102acd0d:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t1 = (SqVtx_Create((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t1));
    }
E_102acd15:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    xi_st32(XI_PTR(unsigned char *, t2) + (20), (uint32_t)(arg2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    *out_ecx = arg3;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x8u;
    (sqVtxCheckFieldSize(XI_CAST(unsigned char *, (*out_ecx)), 3u, t3, 0u, arg3, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        ecx = t4;
        edx = t5;
        goto L_102acd4c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    ecx = t4;
    edx = t5;
E_102acd3b:
    pnx_esp = pnx_sp0_src - 0x8u;
    (SqBounds_ComputeBounds(arg1 + 0x14u, eax, arg2, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102acd4c: ;
E_102acd4c:
    t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
    pnx_esp = pnx_sp0_src - 0x8u;
    (SqBounds_ComputeBounds(arg1 + 0x14u, t6, arg2, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
