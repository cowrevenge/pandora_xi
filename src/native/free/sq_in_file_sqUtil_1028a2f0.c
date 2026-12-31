/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028a2f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sq_in_file_sqUtil_1028a2f0.h"
#include "fn_10311ef0_10311ef0.h"
#include "pathSuffix_1028a600.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"

uint32_t sq_in_file_sqUtil(uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = (*out_edx);
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    unsigned zf;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + ~ecx - 2u)) != 0x2fu)
    {
        ecx = ~ecx - 1u;
        goto L_1028a30c;
    }
    *out_edx = arg1;
    return 0u;
L_1028a30c: ;
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pathSuffix(ecx, arg1, af, cf, in_df, in_ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebx, edi, esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t3;
        edi = 0u;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = t1;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t4 = fn_10311ef0(0u, ebx, 0x10354054u, eax, edi, edx, esi, eax, (pnx_sp0_src - 0x18u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 == ebx)
        {
            ecx = t5;
            edx = t6;
            edi = 0u;
        }
        else
        {
            ecx = t5;
            edx = t6;
            esi = t4;
            edi = esi;
            eax = 0u;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
            *out_ecx = ~ecx;
            pnx_esp = pnx_sp0_src - 0xcu;
            t7 = sqMemPoolAlloc(0u, 0xd2u, 1u, ~ecx, 0x103b979cu, in_df, in_ebp, ebx, edi, esi, edi, esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t8 = (*out_ecx);
            eax = esi;
            ecx = t8;
            edx = t7 - esi;
            edi = t7;
L_1028a35b: ;
            t9 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t9));
            if ((uint8_t)t9 != 0u)
            {
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t9;
                goto L_1028a35b;
            }
            ecx = (ecx & 0xffffff00u) | t9;
        }
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        sqMemFree(ebx, 0x103b979cu, 0xd6u, in_df, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_edx);
        edx = t10;
    }
    *out_edx = edx;
    return edi;
    return eax;
}
