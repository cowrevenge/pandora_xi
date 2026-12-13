/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c886d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_tIME_102c886d.h"
#include "fn_103169e0_103169e0.h"

void png_set_tIME(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_df = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x102c8877u: in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c8877;
    case 0x102c887fu: in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c887f;
    case 0x102c8889u: in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c8889;
    case 0x102c8898u: in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c8898;
    case 0x102c889eu: in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102c889e;
    default: break;
    }
E_102c886d:
    if (arg1 != 0u)
    {
E_102c8877:
        if (arg2 != 0u)
        {
E_102c887f:
            t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
            if ((t1 & 0x200u) == 0u)
            {
E_102c8889:
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));

                fn_103169e0(0u, arg2 + 0x3cu, arg3, 8u, in_df, in_eax, in_ecx, in_edi, in_edx, in_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
E_102c8898:
                t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
                xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(t2 | 0x200u));
            }
        }
    }
E_102c889e:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
