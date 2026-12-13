/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102897e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqopSystemPreallocate_102897e0.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_debug_printf_102858b0.h"

void sqopSystemPreallocate(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((int32_t)arg_0x8 <= 0) goto L_1028983f;
    edi = arg_0x8;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (36)) == 0u)
    {
        esi = arg_0x4;
        goto L_10289818;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (36));
    esi = arg_0x4;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (sq_debug_printf(0x103b9550u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
    arg_0x8 = (uint32_t)(t3);
    arg_0x4 = (uint32_t)(0x103b952cu);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t2;
    sq_debug_printf(t1, t1, t2, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_10289818: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t4 = sqMemPoolAlloc(0u, 1u, edi << 4u, 0x103b9520u, 0xd8u, in_df, eax, in_ebp, in_ebx, in_ecx, edi, in_edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
L_1028983f: ;
    return;
}
