/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f6f2c */
#define XI_TYPED
#include "D3DX_jpeg_new_colormap_102f6f2c.h"

uintptr_t D3DX_jpeg_new_colormap(void *self, struct o_102f6f2c_1 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    struct o_100057d0_v234 *t3;
    uintptr_t t4;
    uint32_t t5;
    struct o_102ed1f4_t3 *t6;
    uintptr_t t7;
    uint32_t t8;
    if (arg1->f_10 == 0xcfu)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        edi = (uintptr_t)arg1->f_17c;
    }
    else
    {
        edi = (uintptr_t)arg1->f_17c;
        arg1->f_0->f_14 = 0x12u;
        t1 = arg1->f_10;
        arg1->f_0->f_18 = t1;
        *out_edx = in_edx;
        XI_CALL_AT(0, (uintptr_t)arg1->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)arg1);
        t2 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)arg1;
        edx = t2;
    }
    if (arg1->f_4a == 0u)
    {
        goto L_102f6f7d;
    }
    if (arg1->f_59 == 0u)
    {
        goto L_102f6f7d;
    }
    if (arg1->f_74 == 0u)
    {
        goto L_102f6f7d;
    }
    t3 = ((struct o_102f6f2c_v18 *)edi)->f_18;
    arg1->f_1a4 = (uintptr_t)t3;
    *out_eax = (uintptr_t)t3;
    *out_edx = edx;
    t4 = XI_CALL_AT(-8, (uintptr_t)t3->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)arg1);
    t5 = (uint32_t)(*out_edx);
    ((struct o_102f6f2c_v18 *)edi)->f_8 = (uint8_t)0u;
    eax = t4;
    edx = t5;
L_102f6f8b:;
    *out_edx = edx;
    return eax;
L_102f6f7d:;
    arg1->f_0->f_14 = 0x2du;
    *out_eax = (uintptr_t)arg1->f_0;
    *out_edx = edx;
    t6 = arg1->f_0;
    t7 = XI_CALL_AT(-8, (uintptr_t)t6->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)arg1);
    t8 = (uint32_t)(*out_edx);
    eax = t7;
    edx = t8;
    goto L_102f6f8b;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_new_colormap(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) D3DX_jpeg_new_colormap((void *)(uintptr_t)(a0), (struct o_102f6f2c_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
