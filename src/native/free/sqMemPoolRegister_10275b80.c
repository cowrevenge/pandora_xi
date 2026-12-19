/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10275b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqMemPoolRegister_10275b80.h"
#include "fn_10312031_10312031.h"
#include "sq_debug_printf_102858b0.h"

void sqMemPoolRegister(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((arg2 & 0xfu) == 0u) goto L_10275bd7;
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = sq_debug_printf(0x103b2b28u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    ebx = arg2;
    edi = arg3;
L_10275ba0: ;
    if ((ebx + 1u & 0xfu) != 0u)
    {
        ebx = ebx + 1u;
        edi = edi - 1u;
        goto L_10275ba0;
    }
    ebx = ebx + 1u;
    edi = edi - 1u;
    if (edi != 0u) goto L_10275bbc;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    sq_debug_printf(0x103b2b0cu, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_10275bbc: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t4 = sq_debug_printf(0x103b2af4u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    sq_debug_printf(0x103b2adcu, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    edx = t7;
L_10275bdb: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x1099cf4cu + arg1 * 0x60u)) == 0u) goto L_10275c04;
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x1099cf4cu + arg1 * 0x60u));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    sq_debug_printf(0x103b2aa8u, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    return;
L_10275bd7: ;
    edx = in_edx;
    ebx = arg2;
    edi = arg3;
    goto L_10275bdb;
L_10275c04: ;
    t8 = 0x1099cefcu + arg1 * 0x60u;
    xi_st32(XI_PTR(unsigned char *, 0x1099cef8u + arg1 * 0x60u), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    fn_10312031(0u, XI_CAST(unsigned char *, t8), 0x103b2aa0u, arg4, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = xi_ld32(XI_PTR(unsigned char *, 0x1099cef8u + arg1 * 0x60u));
    xi_st32(XI_PTR(unsigned char *, 0x1099cf4cu + arg1 * 0x60u), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, 0x1099cf50u + arg1 * 0x60u), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, 0x1099cf54u + arg1 * 0x60u), (uint32_t)(ebx + t9));
    return;
}
