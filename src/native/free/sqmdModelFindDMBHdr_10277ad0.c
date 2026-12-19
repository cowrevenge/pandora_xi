/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10277ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModelFindDMBHdr_10277ad0.h"
#include "SqMem_HexDump_102755e0.h"
#include "sqMemFree_10276110.h"
#include "sq_debug_printf_102858b0.h"

void sqmdModelFindDMBHdr(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    pnx_gcall(0x10277b90u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t1 = in_ecx;
    t2 = machine_edx;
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
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        sqMemFree(eax, 0x103b37ecu, 0xa6u, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t3 = in_ecx;
        t4 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (-4), (uint32_t)(0u));
        ecx = t3;
        edx = t4;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (-8)) == 0u) goto L_10277b7f;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (-8));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    sqMemFree(eax, 0x103b37ecu, 0xaeu, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (-8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return;
L_10277b4b: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t5 = sq_debug_printf(0x103b3874u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t6 = in_ecx;
    t7 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    (SqMem_HexDump(esi - 0x20u, 0x30u, in_eax, 0u, in_ecx, 0u, t7, esi, t7, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx), 0u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return;
L_10277b6c: ;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    sqMemFree(esi, 0x103b37ecu, 0xb5u, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
L_10277b7f: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return;
}
