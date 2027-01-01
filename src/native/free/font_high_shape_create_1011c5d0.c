/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011c5d0 */
#define XI_TYPED
#include "font_high_shape_create_1011c5d0.h"
#include "Allocator_Generic_10311bfb.h"

/* not converted yet: TexBase_CopyName16 */
#ifdef XI_JUDGE32
#include "TexBase_CopyName16_100397a0.h"
#define TexBase_CopyName16(a0, a1, a2, a3, a4) (TexBase_CopyName16)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void TexBase_CopyName16(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t font_high_shape_create(struct o_10002780_0 *arg0, uintptr_t arg1, uintptr_t arg2, uintptr_t ebp0, uintptr_t ebx0, uintptr_t edi0, uintptr_t esi0, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t product = (uint32_t)(((int32_t)arg1) * ((int32_t)arg2));
    uintptr_t size = (uint32_t)((product * 4u) + 0x3du);
    *out_eax = product;
    *out_ebp = arg1;
    *out_edi = size;
    struct o_1011c5d0_v11 *ptr = ((struct o_1011c5d0_v11 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(size), out_eax, &pnx_callee_ecx, out_edx)));
    *out_ebx = ebx0;
    *out_ebp = ebp0;
    *out_esi = esi0;
    *out_edi = edi0;
    if (ptr == 0)
    {
        arg0->f_0 = 0u;
        *out_edx = (uintptr_t)arg0;
        return 0u;
    }
    uintptr_t p = (uintptr_t)ptr;
    uint32_t n = (uint32_t)size >> 2;
    while (n != 0u)
    {
        ((struct o_100013c0_t3 *)p)->f_0 = 0u;
        p = (uint32_t)p + (4u);
        --n;
    }
    n = (uint32_t)size & 3u;
    while (n != 0u)
    {
        *((uint8_t *)p) = (uint8_t)0u;
        ++p;
        --n;
    }
    ptr->f_0 = (uint8_t)0x30u;
    *out_eax = 0u;
    *out_ecx = (uintptr_t)(&ptr->p_1);
    *out_edx = size;
    *out_edi = p;
    (TexBase_CopyName16((uintptr_t)(&ptr->p_1), (uintptr_t)(&g_1036c3f4), 0u, 0u, out_edx), 0u);
    *out_ebx = ebx0;
    *out_ebp = ebp0;
    *out_esi = esi0;
    *out_edi = edi0;
    ptr->f_19 = arg2;
    ptr->f_11 = 0u;
    ptr->f_15 = arg1;
    ptr->f_1d = (uint16_t)0u;
    ptr->f_1f = (uint16_t)0x20u;
    ptr->f_21 = 0u;
    ptr->f_25 = 0u;
    ptr->f_29 = 0u;
    ptr->f_2d = 0u;
    ptr->f_31 = 0x100u;
    ptr->f_35 = 0x20u;
    ptr->f_39 = (uint8_t)1u;
    arg0->f_0 = (uintptr_t)ptr;
    return 0x20u;
    return 0u;
}

#undef TexBase_CopyName16

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_high_shape_create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) font_high_shape_create((struct o_10002780_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
