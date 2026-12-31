/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "text_do__expand_10109fe0.h"
#include "GNString__expand_101091d0.h"

void text_do__expand(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(GNString__expand(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, in_af, in_cf, in_df, in_eax, in_ebp, in_ebx, edi, esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    if (t1 != 0u)
    {
        ecx = t1;
        xi_st8(XI_PTR(unsigned char *, arg2 + ecx), (uint8_t)(0u));
        if ((int32_t)((uint8_t)arg3 != 0u) >= (int32_t)arg2)
        {
            ecx = arg2 + ecx - 1u;
        }
        else
        {
            ecx = arg2 + ecx - 1u;
            esi = arg1;
            edi = arg2 - ((uint8_t)arg3 != 0u);
L_1010a00e: ;
            t2 = xi_divu(esi, 0xau);
            t3 = xi_modu(esi, 0xau);
            xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)((uint8_t)t3 + 0x30u)));
            if (edi != 1u)
            {
                ecx = ecx - 1u;
                esi = t2;
                edi = edi - 1u;
                goto L_1010a00e;
            }
            ecx = ecx - 1u;
        }
        if ((uint8_t)arg3 != 0u)
        {
            xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)arg3));
        }
    }
    return;
}
