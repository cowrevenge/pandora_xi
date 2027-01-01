/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ef5e7 */
#define XI_TYPED
#include "D3DX_png_read_update_info_102ef5e7.h"
#include "D3DX_png_read_transform_info_102f0829.h"

/* not converted yet: D3DX_png_read_start_row */
#ifdef XI_JUDGE32
#include "D3DX_png_read_start_row_102f7e44.h"
#ifdef XI_STACK
#define D3DX_png_read_start_row(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21) (D3DX_png_read_start_row)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#else
#define D3DX_png_read_start_row(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19, a20, a21) (D3DX_png_read_start_row)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21))
#endif
#else
extern void D3DX_png_read_start_row(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define D3DX_png_read_start_row(sp, ...) (D3DX_png_read_start_row)(__VA_ARGS__)
#endif
void D3DX_png_read_update_info(uint32_t pnx_entry, void *self, struct o_102ef5e7_2 *arg1, struct o_1005e040_6 *arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            in_eax = machine_eax;
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ef5f2;
        case 2:
            eax = machine_eax;
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102ef5f9;
        default:
            break;
    }
E_102ef5e7:;
    if ((arg1->f_5c & 0x40u) != 0u)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
    E_102ef5f2:;
        *out_edx = in_edx;
        t1 = (D3DX_png_read_start_row(-12, 0x0u, (uintptr_t)self, (uintptr_t)arg1, in_eax, in_ebx, in_edi, (uint32_t)(*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        ecx = (uintptr_t)arg1;
        edx = t2;
    }
E_102ef5f9:;
    (D3DX_png_read_transform_info((uintptr_t)arg1, (struct o_102f0829_1 *)arg2, (*out_ecx), edx, out_edx), 0u);
    t3 = (uint32_t)(*out_edx);
    *out_esi = in_esi;
    *out_edx = t3;
    return;
}

#undef D3DX_png_read_start_row
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_read_update_info(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a15) D3DX_png_read_update_info(((a0) == 0x102ef5f2u ? 1u : (a0) == 0x102ef5f9u ? 2u : 0u), (void *)(uintptr_t)(a1), (struct o_102ef5e7_2 *)(uintptr_t)(a2), (struct o_1005e040_6 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
