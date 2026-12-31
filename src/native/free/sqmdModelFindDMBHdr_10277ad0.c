/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10277ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModelFindDMBHdr_10277ad0.h"
#include "SqMem_HexDump_102755e0.h"
#include "SqmdModel_FreeBuffers_10277b90.h"
#include "sqMemFree_10276110.h"
#include "sq_debug_printf_102858b0.h"

void sqmdModelFindDMBHdr(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (SqmdModel_FreeBuffers(0u, XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), in_ebp, in_ebx, in_edi, edx, esi, in_ebp, in_ebx, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (168)) >> 8u & 2u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (168));
        ecx = t1;
        edx = t2;
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_10277b6c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (168));
    ecx = t1;
    edx = t2;
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (-16)) != 0x44u) goto L_10277b4b;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (-15)) != 0x4du) goto L_10277b4b;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (-14)) != 0x42u) goto L_10277b4b;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (-4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        *out_eax = sqMemFree(eax, 0x103b37ecu, 0xa6u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (-4), (uint32_t)(0u));
        ecx = t3;
        edx = t4;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (-8)) == 0u) goto L_10277b7f;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (-8));
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = sqMemFree(eax, 0x103b37ecu, 0xaeu, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(XI_PTR(unsigned char *, esi) + (-8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return;
L_10277b4b: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = sq_debug_printf(0x103b3874u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = (SqMem_HexDump(esi - 0x20u, 0x30u, 0u, in_edi, t7, esi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return;
L_10277b6c: ;
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = sqMemFree(esi, 0x103b37ecu, 0xb5u, 0u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
L_10277b7f: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return;
}
