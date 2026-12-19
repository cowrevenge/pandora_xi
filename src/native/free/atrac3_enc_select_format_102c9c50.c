/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c9c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_select_format_102c9c50.h"
#include "atrac3_enc_state_alloc_init_102ca3b0.h"

uint32_t atrac3_enc_select_format(uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    eax = 0u;
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) + 0x1003u & 0xfffff000u;
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
L_102c9c71: ;
    if (edi != xi_ld32(XI_PTR(unsigned char *, 0x103436d0u + eax * 4u))) goto L_102c9c86;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) == xi_ld32(XI_PTR(unsigned char *, 0x10343690u + eax * 4u))) goto L_102c9c8c;
L_102c9c86: ;
    if ((int32_t)(eax + 1u) < 16)
    {
        eax = eax + 1u;
        goto L_102c9c71;
    }
    eax = eax + 1u;
L_102c9c8c: ;
    if (eax != 0x10u) goto L_102c9c9c;
    return 0xffffffffu;
L_102c9c9c: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edx));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10343690u + eax * 4u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x103436d0u + eax * 4u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t2));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0x1000u));
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x10343710u + eax * 4u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(0x1000u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t3));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x10343750u + eax * 4u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x10343790u + eax * 4u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, 0x10343810u + eax * 4u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xac44u));
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x10343650u + eax * 4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(2u));
    t8 = xi_ld32(XI_PTR(unsigned char *, 0x103437d0u + eax * 4u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-32)));
    t9 = atrac3_enc_state_alloc_init(0u, 2u, t7, 0xac44u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), edx, in_ebp, ebx, edi, esi, in_ebp, ebx, edi, esi, edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi);
    if (t9 != 0u)
    {
        ebx = 0u;
    }
    else
    {
        ebx = 0x80000005u;
    }
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    return ebx;
    return eax;
}
