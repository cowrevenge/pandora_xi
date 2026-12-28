/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f2089.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_zalloc_102f2089.h"
#include "D3DX_png_malloc_102f7637.h"

uint32_t D3DX_png_zalloc(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = (*out_edx);
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x102f20a7u: ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f20a7;
    case 0x102f20b2u: ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f20b2;
    case 0x102f20c7u: ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f20c7;
    case 0x102f20c9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f20c9;
    case 0x102f20dau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f20da;
    default: break;
    }
E_102f2089:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = D3DX_png_malloc(arg1, arg2 * (uint32_t)(uintptr_t)(arg3), eax, edx, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    if (t1 == 0u)
    {
        eax = 0u;
        edx = t1;
    }
    else
    {
        edx = t1;
E_102f20a7:
        if (arg2 * arg3 <= 0x8000u)
        {
            edi = edx;
E_102f20c7:
            eax = 0u;
            ecx = arg2 * (uint32_t)(uintptr_t)(arg3);
        }
        else
        {
            edi = edx;
E_102f20b2:
            eax = 0u;
            ecx = 0x2000u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = arg2 * (uint32_t)(uintptr_t)(arg3) - 0x8000u;
            edi = edx + 0x8000u;
        }
E_102f20c9:
        ecx = ecx >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = ecx & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        eax = edx;
    }
E_102f20da:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
    return eax;
}
