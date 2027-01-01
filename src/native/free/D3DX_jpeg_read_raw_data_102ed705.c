/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ed705 */
#define XI_TYPED
#include "D3DX_jpeg_read_raw_data_102ed705.h"

uintptr_t D3DX_jpeg_read_raw_data(void *self, struct o_102ed705_1 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    struct o_100057d0_v234 *t7;
    uintptr_t t8;
    uint32_t t9;
    if (arg1->f_10 == 0xceu)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        arg1->f_0->f_14 = 0x12u;
        t1 = arg1->f_10;
        arg1->f_0->f_18 = t1;
        *out_edx = in_edx;
        XI_CALL_AT(0, (uintptr_t)arg1->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)arg1);
        t2 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)arg1;
        edx = t2;
    }
    if (arg1->f_78 < arg1->f_60)
    {
        eax = arg1->f_78;
        goto L_102ed749;
    }
    arg1->f_0->f_14 = 0x77u;
    *out_edx = edx;
    XI_CALL_AT(-4, (uintptr_t)arg1->f_0->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)arg1, (uintptr_t)0xffffffffu);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    return 0u;
L_102ed749:;
    if (arg1->f_8 == 0)
    {
        ecx = (uintptr_t)arg1->f_8;
    }
    else
    {
        ecx = (uintptr_t)arg1->f_8;
        ((struct o_1000d950_0 *)ecx)->f_4 = (uint32_t)eax;
        t4 = arg1->f_60;
        arg1->f_8->f_8 = t4;
        *out_edx = edx;
        XI_CALL_AT(-4, (uintptr_t)arg1->f_8->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)arg1);
        t5 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)arg1;
        edx = t5;
    }
    if (arg3 >= (arg1->f_114 * arg1->f_110))
    {
        edi = arg1->f_114 * arg1->f_110;
    }
    else
    {
        edi = arg1->f_114 * arg1->f_110;
        arg1->f_0->f_14 = 0x15u;
        *out_edx = edx;
        XI_CALL_AT(-4, (uintptr_t)arg1->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)arg1);
        t6 = (uint32_t)(*out_edx);
        ecx = (uintptr_t)arg1;
        edx = t6;
    }
    *out_eax = (uintptr_t)arg1->f_184;
    *out_edx = edx;
    t7 = arg1->f_184;
    t8 = XI_CALL_AT(-8, (uintptr_t)t7->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)arg1, (uintptr_t)arg2);
    t9 = (uint32_t)(*out_edx);
    if (t8 == 0)
    {
        eax = t8;
        edx = t9;
    }
    else
    {
        edx = t9;
        arg1->f_78 = (uint32_t)(edi + arg1->f_78);
        eax = edi;
    }
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_read_raw_data(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) D3DX_jpeg_read_raw_data((void *)(uintptr_t)(a0), (struct o_102ed705_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
