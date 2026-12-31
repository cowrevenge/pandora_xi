/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ed496 */
#define XI_TYPED
#include "D3DX_jpeg_has_multiple_scans_102ed496.h"

uint32_t D3DX_jpeg_has_multiple_scans(struct o_102ed496_0 *arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (((int32_t)arg1->f_10) < 202)
    {
        goto L_102ed4ac;
    }
    eax = arg1->f_10;
    if (((int32_t)eax) <= 210)
    {
        edx = in_edx;
        goto L_102ed4c3;
    }
L_102ed4ac:;
    arg1->f_0->f_14 = 0x12u;
    t1 = arg1->f_10;
    arg1->f_0->f_18 = t1;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)arg1->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)arg1);
    t2 = (uint32_t)(*out_edx);
    edx = t2;
L_102ed4c3:;
    *out_edx = edx;
    return ((uint32_t)arg1->f_18c & 0xffffff00u) | ((struct o_10119110_v166 *)arg1->f_18c)->f_10;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_has_multiple_scans(a0, a1, a2, a3) (XI_SP(a2) D3DX_jpeg_has_multiple_scans((struct o_102ed496_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
