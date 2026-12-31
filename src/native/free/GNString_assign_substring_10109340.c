/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString_assign_substring_10109340.h"
#include "GNString__copyData_101092c0.h"
#include "GNString__expand_101091d0.h"

uint32_t GNString_assign_substring(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (4)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (4));
        if (xi_ld16(XI_PTR(unsigned char *, eax) + (2)) <= 1u)
        {
            edx = in_edx;
        }
        else
        {
            t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            GNString__copyData((unsigned char *)(uintptr_t)(uintptr_t)(self), t1, in_df, t1, in_ebx, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
            t2 = (*out_edx);
            edx = t2;
        }
    }
    if (arg1 != 0u)
    {
        if ((uint16_t)arg2 != 0u)
        {
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
    t3 = (uint32_t)(uintptr_t)(GNString__expand(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, in_af, in_cf, in_df, eax, in_ebp, in_ebx, edi, esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
            t4 = (*out_edx);
            if (t3 == 0u)
            {
                edx = t4;
            }
            else
            {
                eax = t3;
                esi = arg1;
                edi = eax;
                ecx = (uint16_t)arg2 >> 2u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                ecx = arg2 & 3u;
                while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                xi_st8(XI_PTR(unsigned char *, eax + (uint16_t)arg2), (uint8_t)(0u));
                edx = (uint16_t)arg2;
            }
        }
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
