/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10306377 */
#define XI_TYPED
#include "D3DX_jinit_color_deconverter_10306377.h"
#include "D3DX_jdcolor_build_ycc_rgb_table_10305b42.h"

void D3DX_jinit_color_deconverter_10306377(uint32_t self, uint32_t in_edx, struct o_10306377_2 *arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t sf;
    struct o_100013c0_t3 *t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    struct o_10306377_v8 *t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    *out_eax = (uintptr_t)arg_0x4->f_4;
    *out_edx = in_edx;
    t1 = arg_0x4->f_4;
    t2 = (struct o_10306377_v8 *)XI_CALL_AT(-12, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)arg_0x4, (uintptr_t)1u, (uintptr_t)0x18u);
    t3 = (uint32_t)(*out_edx);
    arg_0x4->f_1a0 = (uintptr_t)t2;
    t2->f_0 = 0x10305db2u;
    if (arg_0x4->f_24 == 1u)
    {
        edx = t3;
        edi = (uintptr_t)t2;
        goto L_103063c3;
    }
    eax = arg_0x4->f_24;
    edx = t3;
    edi = (uintptr_t)t2;
    zf = arg_0x4->f_24 == 1u;
    sf = ((int32_t)(arg_0x4->f_24 - 1u)) < 0;
    of = ((arg_0x4->f_24 ^ 1u) & (arg_0x4->f_24 ^ (arg_0x4->f_24 - 1u))) >> 0x1fu;
    if (zf || (sf != of))
    {
        goto L_103063bc;
    }
    if (((int32_t)eax) <= 3)
    {
        goto L_103063b7;
    }
    if (((int32_t)eax) > 5)
    {
        goto L_103063bc;
    }
    zf = arg_0x4->f_20 == 4u;
L_103063c6:;
    if (zf)
    {
        goto L_103063d7;
    }
L_103063c8:;
    arg_0x4->f_0->f_14 = 8u;
    *out_edx = (uint32_t)edx;
    XI_CALL_AT(-12, (uintptr_t)arg_0x4->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)0u, 1u, (uintptr_t)arg_0x4);
    t4 = (uint32_t)(*out_edx);
    edx = t4;
L_103063d7:;
    t5 = arg_0x4->f_28;
    if (t5 == 1u)
    {
        goto L_10306449;
    }
    eax = t5;
    ecx = t5 - 1u;
    if (((uint32_t)ecx) == 1u)
    {
        ecx = ((uint32_t)ecx) - 1u;
        goto L_10306421;
    }
    ecx = ((uint32_t)ecx) - 1u;
    if (((uint32_t)ecx) == 2u)
    {
        ecx = ((uint32_t)ecx) - 2u;
        goto L_10306404;
    }
    ecx = ((uint32_t)ecx) - 2u;
    if (eax != arg_0x4->f_24)
    {
        goto L_103063f3;
    }
    t6 = arg_0x4->f_20;
    arg_0x4->f_64 = t6;
L_10306440:;
    ((struct o_1002c7e0_v5 *)edi)->f_4 = (uintptr_t)c_10305bf2;
L_1030647f:;
    if (arg_0x4->f_4a == 0u)
    {
        t13 = arg_0x4->f_64;
        arg_0x4->f_68 = t13;
    }
    else
    {
        arg_0x4->f_68 = 1u;
    }
    *out_edx = edx;
    return;
L_103063b7:;
    zf = arg_0x4->f_20 == 3u;
    goto L_103063c6;
L_103063bc:;
    if (((int32_t)arg_0x4->f_20) >= 1)
    {
        goto L_103063d7;
    }
    goto L_103063c8;
L_103063c3:;
    zf = arg_0x4->f_20 == 1u;
    goto L_103063c6;
L_103063f3:;
    arg_0x4->f_0->f_14 = 0x19u;
    *out_edx = (uint32_t)edx;
    XI_CALL_AT(-12, (uintptr_t)arg_0x4->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)arg_0x4);
    t11 = (uint32_t)(*out_edx);
    edx = t11;
    goto L_1030647f;
L_10306404:;
    t7 = arg_0x4->f_24;
    arg_0x4->f_64 = 4u;
    if (t7 != 5u)
    {
        eax = t7;
        goto L_1030641c;
    }
    ((struct o_1002c7e0_v5 *)edi)->f_4 = (uintptr_t)c_10305c80;
L_10306432:;
    ((XI_AT(-16) D3DX_jdcolor_build_ycc_rgb_table(0u, ((void *)ecx), 0u, 0u, 0u, (uintptr_t)arg_0x4, (struct o_10305b42_6 *)reg_edi, (uint32_t)edx, (struct o_10305b42_8 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t9 = (uint32_t)(*out_edx);
    edx = t9;
    goto L_1030647f;
L_1030641c:;
    zf = eax == 4u;
L_1030643e:;
    if (!zf)
    {
        goto L_103063f3;
    }
    goto L_10306440;
L_10306421:;
    t8 = arg_0x4->f_24;
    arg_0x4->f_64 = 3u;
    if (t8 != 3u)
    {
        eax = t8;
        goto L_1030643b;
    }
    ((struct o_1002c7e0_v5 *)edi)->f_4 = (uintptr_t)c_10306159;
    goto L_10306432;
L_1030643b:;
    zf = eax == 2u;
    goto L_1030643e;
L_10306449:;
    t10 = arg_0x4->f_24;
    arg_0x4->f_64 = 1u;
    if (t10 == 1u)
    {
        goto L_1030645a;
    }
    eax = t10;
    if (eax != 3u)
    {
        ecx = 1u;
        goto L_103063f3;
    }
L_1030645a:;
    ((struct o_1002c7e0_v5 *)edi)->f_4 = (uintptr_t)c_10305c5d;
    if (((int32_t)arg_0x4->f_20) > 1)
    {
        eax = 1u;
        ecx = 0x54u;
    L_1030646b:;
        t12 = arg_0x4->f_c4;
        *(uint8_t *)(ecx + t12 + 48) = (uint8_t)0u;
        if (((int32_t)(eax + 1u)) < ((int32_t)arg_0x4->f_20))
        {
            eax = eax + 1u;
            ecx = (uint32_t)ecx + 0x54u;
            goto L_1030646b;
        }
        edx = t12;
    }
    goto L_1030647f;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jinit_color_deconverter_10306377(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) D3DX_jinit_color_deconverter_10306377((a0), (a1), (struct o_10306377_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
