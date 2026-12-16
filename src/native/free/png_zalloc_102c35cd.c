/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c35cd.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_zalloc_102c35cd.h"
#include "fn_10316dd0_10316dd0.h"
#include "png_malloc_102c43fc.h"

uint32_t png_zalloc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x102c35ffu: eax = in_eax; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c35ff;
    case 0x102c3603u: eax = in_eax; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c3603;
    case 0x102c360cu: eax = in_eax; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c360c;
    case 0x102c362fu: eax = in_eax; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c362f;
    case 0x102c363au: eax = in_eax; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c363a;
    case 0x102c363du: eax = in_eax; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c363d;
    default: break;
    }
E_102c35cd:
    t1 = arg_0x8 * (uint32_t)(uintptr_t)(arg3);
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (108));
    xi_st32(XI_PTR(unsigned char *, arg1) + (108), (uint32_t)(t2 | 0x100000u));
    *out_eax = t2 | 0x100000u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t3 = (uint32_t)(uintptr_t)(png_malloc((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, arg1), t1, in_edi, in_eax, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, in_edx, esi, 0u, in_edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t4 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (108), (uint32_t)(t2));
    arg_0x8 = (uint32_t)(t3);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        esi = t1;
E_102c3603:
        if (esi <= 0x8000u)
        {
E_102c362f:
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
            fn_10316dd0(eax, 0u, esi, 0u, &pnx_callee_edx);
        }
        else
        {
E_102c360c:
            *out_ecx = 0x8000u;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
            fn_10316dd0(eax, 0u, 0x8000u, 0u, &pnx_callee_edx);
            t5 = in_ecx;
            t6 = machine_edx;
            t7 = arg_0x8 + 0x8000u;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
            fn_10316dd0(t7, 0u, esi - 0x8000u, 0u, &pnx_callee_edx);
        }
E_102c363a:
        eax = arg_0x8;
    }
    else
    {
E_102c35ff:
        eax = 0u;
    }
E_102c363d:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
    return eax;
}
