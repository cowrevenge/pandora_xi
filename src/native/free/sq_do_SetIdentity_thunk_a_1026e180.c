/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026e180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sq_do_SetIdentity_thunk_a_1026e180.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "sq_do_SetIdentity_thunk_shared_step_1027eeb0.h"

uint32_t sq_do_SetIdentity_thunk_a(uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x80u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x84u);
    t1 = (SqMatrixConnect_SetIdentity((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg1 + 0x68u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-100))));
    pnx_esp = pnx_sp0_src - 0x64u;
    pnx_gcall_at(pnx_esp, 0x1027a9f0u, 0x0u, 0u, 0u, 0u, 12u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-100))), (uint32_t)(uintptr_t)(arg1 + 0x68u), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-100))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-96))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-92))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-84))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_edi));
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-100));
    edx = 3u;
L_1026e1b2: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t3));
    if (edx != 1u)
    {
        eax = eax + 0x10u;
        ecx = ecx + 0xcu;
        edx = edx - 1u;
        goto L_1026e1b2;
    }
    xi_st32(pnx_sp0 + (-116), (uint32_t)(arg2 + 8u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg2 + 4u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_edx = arg2 + 4u;
    pnx_esp = pnx_sp0_src - 0x40u;
    t4 = (sq_do_SetIdentity_thunk_shared_step(XI_CAST(unsigned char *, arg2 + 8u), arg2 + 8u, arg2, arg2 + 4u, arg2 + 8u, (pnx_sp0_src - 0x84u), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
}
