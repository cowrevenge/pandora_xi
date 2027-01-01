/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10277ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModelFindDMBHdr_10277ad0.h"
#include "SqMem_HexDump_102755e0.h"
#include "SqmdModel_FreeBuffers_10277b90.h"
#include "sqMemFree_10276110.h"
#include "sq_debug_printf_102858b0.h"

void sqmdModelFindDMBHdr(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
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
    { pnx_callee_eax = (*out_eax); (SqmdModel_FreeBuffers(0u, XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, arg1)), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0xa8u)) >> 8u & 2u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0xa8u));
        ecx = t1;
        edx = t2;
        esi = xi_ld32(XI_PTR(unsigned char *, arg1));
        goto L_10277b6c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0xa8u));
    ecx = t1;
    edx = t2;
    esi = xi_ld32(XI_PTR(unsigned char *, arg1));
    if (xi_ld8(XI_PTR(unsigned char *, esi - 0x10u)) != 0x44u) goto L_10277b4b;
    if (xi_ld8(XI_PTR(unsigned char *, esi - 0xfu)) != 0x4du) goto L_10277b4b;
    if (xi_ld8(XI_PTR(unsigned char *, esi - 0xeu)) != 0x42u) goto L_10277b4b;
    if (xi_ld32(XI_PTR(unsigned char *, esi - 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi - 4u));
        *out_ecx = ecx;
        *out_edx = edx;
        sqMemFree(eax, 0x103b37ecu, 0xa6u, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi - 4u), (uint32_t)(0u));
        ecx = t3;
        edx = t4;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi - 8u)) == 0u) goto L_10277b7f;
    eax = xi_ld32(XI_PTR(unsigned char *, esi - 8u));
    sqMemFree(eax, 0x103b37ecu, 0xaeu, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx);
    xi_st32(XI_PTR(unsigned char *, esi - 8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(0u));
    return;
L_10277b4b: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi)); t5 = sq_debug_printf(0x103b3874u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    (SqMem_HexDump(esi - 0x20u, 0x30u, reg_ebx, reg_edi, t7, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax);
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(0u));
    return;
L_10277b6c: ;
    sqMemFree(esi, 0x103b37ecu, 0xb5u, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx);
L_10277b7f: ;
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(0u));
    return;
}
