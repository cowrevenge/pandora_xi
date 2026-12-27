/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bd4d1 */
#define XI_TYPED
#include "png_read_update_info_102bd4d1.h"
#include "png_warning_102bca0a.h"

/* not converted yet: png_read_transform_info */
#ifdef XI_JUDGE32
#include "png_read_transform_info_102bf550.h"
#define png_read_transform_info(a0, a1, a2, a3) (png_read_transform_info)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3))
#else
extern void png_read_transform_info(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
/* not converted yet: png_read_start_row */
#ifdef XI_JUDGE32
#include "png_read_start_row_102c6d9f.h"
#define png_read_start_row(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17) (png_read_start_row)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
extern void png_read_start_row(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void png_read_update_info(void *self, struct o_102bd4d1_1 *arg1, struct o_102bd4d1_2 *arg2, uintptr_t in_eax, uintptr_t in_ebx, void **in_edi, uintptr_t in_edx, struct o_102bd4d1_7 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_8;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if ((arg1->f_6c & 0x40u) != 0u)
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        t3 = (png_warning(0u, (uintptr_t)arg1, (uint8_t *)(&g_103c7e90), eax, (uintptr_t)in_esi, (uintptr_t)in_esi, out_ecx, out_edx, &pnx_callee_esi), 0u);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
        loc_8 = (uintptr_t)(&g_103c7e90);
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = (uint32_t)((uint32_t)(png_read_start_row(0x0u, (uintptr_t)self, (uintptr_t)arg1, in_ebx, (uintptr_t)in_edi, (uintptr_t)in_esi, in_ebx, (uintptr_t)in_edi, (uintptr_t)in_esi, (uintptr_t)arg1, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        loc_8 = (uintptr_t)arg1;
    }
    (png_read_transform_info((uintptr_t)arg1, (uintptr_t)arg2, 0u, edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_read_update_info(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) png_read_update_info((void *)(uintptr_t)(a0), (struct o_102bd4d1_1 *)(uintptr_t)(a1), (struct o_102bd4d1_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (void **)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_102bd4d1_7 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))
