/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f5cdc.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_latch_quant_tables_102f5cdc.h"

void D3DX_latch_quant_tables(unsigned char *self, uint32_t in_df, uint32_t in_ebx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, in_ebx) + (288)) > 0)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_c = 0u;
        loc_8 = in_ebx + 0x124u;
L_102f5cfa: ;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_8) + (0))) + (76)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, loc_8) + (0));
            loc_10 = xi_ld32(XI_PTR(unsigned char *, loc_8) + (0));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (16)) < 0)
            {
                esi = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
                goto L_102f5d1e;
            }
            esi = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
            if ((int32_t)esi >= 4) goto L_102f5d1e;
            if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + in_ebx + 0x90u)) != 0u) goto L_102f5d32;
L_102f5d1e: ;
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_ebx) + (0))) + (20), (uint32_t)(0x33u));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_ebx) + (0))) + (24), (uint32_t)(esi));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-28)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_ebx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
            t1 = (*out_edx);
            ecx = in_ebx;
            edx = t1;
L_102f5d32: ;
            *out_eax = xi_ld32(XI_PTR(unsigned char *, in_ebx) + (4));
            *out_edx = edx;
            t2 = xi_ld32(XI_PTR(unsigned char *, in_ebx) + (4));
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
            t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
            t4 = (*out_edx);
            t5 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + in_ebx + 0x90u));
            esi = t5;
            edi = t3;
            ecx = 0x20u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u);
            xi_st32(XI_PTR(unsigned char *, loc_10) + (76), (uint32_t)(t3));
            ecx = loc_10;
            edx = t4;
        }
        if ((int32_t)(loc_c + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, in_ebx) + (288)))
        {
            loc_c = loc_c + 1u;
            loc_8 = loc_8 + 4u;
            goto L_102f5cfa;
        }
    }
    return;
}
